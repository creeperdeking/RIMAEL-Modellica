package RIMAEL

  function mod360
    input Real x_deg;
    output Real y_deg;
  protected
    constant Real CIRCLE = 360;
  algorithm
    y_deg := x_deg - CIRCLE*floor(x_deg/CIRCLE);
  end mod360;

  function mod2pi
    input Real x;
    output Real y;
  protected
    Real twoPi = 2*Modelica.Constants.pi;
  algorithm
    y := x - twoPi*floor(x/twoPi);
  end mod2pi;

  function overlapInterval
    input Real a;
    input Real b;
    input Real c;
    input Real d;
    output Real L;
  algorithm
    L := max(0.0, min(b, d) - max(a, c));
  end overlapInterval;

  function overlapArcLenDeg
    input Real a1_deg;
    input Real b1_deg;
    input Real a2_deg;
    input Real b2_deg;
    output Real L_deg;
  protected
    constant Real CIRCLE = 360;
    // normalized copies
    Real a1n;
    Real b1n;
    Real a2n;
    Real b2n;
    Real L1;
    // length of arc 1 in [0,360)
    Real A2;
    Real B2;
    // arc 2 expressed in frame where arc1 starts at 0
  algorithm
  // Normalize all bounds to [0, 360)
    a1n := mod360(a1_deg);
    b1n := mod360(b1_deg);
    a2n := mod360(a2_deg);
    b2n := mod360(b2_deg);
  // Length of arc 1 and rotate frame so arc1 starts at 0
    L1 := mod360(b1n - a1n);
  // in [0, 360)
    A2 := mod360(a2n - a1n);
    B2 := mod360(b2n - a1n);
  // Now arc1 is [0, L1]; arc2 may wrap. Sum overlaps with non-wrapping parts.
    if B2 >= A2 then
      L_deg := overlapInterval(0.0, L1, A2, B2);
    else
  // arc2 wraps across 360 → split into [A2, 360) and [0, B2]
      L_deg := overlapInterval(0.0, L1, A2, CIRCLE) + overlapInterval(0.0, L1, 0.0, B2);
    end if;
  // If arc1 has zero length, force no overlap
    if L1 <= 0 then
      L_deg := 0;
    end if;
  end overlapArcLenDeg;

  block CircularSegmentOverlapDeg
    // Parameters (all in degrees)
    parameter Real ss1a_deg = 0 "Static segment start (deg)";
    parameter Real ss1b_deg = 90 "Static segment end   (deg)";
    parameter Real ms1a_deg = 30 "Mobile segment start (deg)";
    parameter Real ms1b_deg = 150 "Mobile segment end   (deg)";
    // Mobile rotation speed (rotations per second; can be negative)
    input Real rotRPS = 0.1 "Mobile rotation speed (rev/s)";
    // Outputs
    Modelica.Blocks.Interfaces.RealOutput frac "Overlap as a fraction of the MOBILE segment length (0..1)" annotation(
      Placement(transformation(extent = {{90, -10}, {110, 10}}), iconTransformation(extent = {{90, -10}, {110, 10}})));
  protected
    constant Real CIRCLE = 360;
    Real theta_deg;
    // accumulated rotation (deg)
    Real msLen_deg;
    // mobile arc length (deg)
    Real msA_deg;
    Real msB_deg;
    // mobile arc bounds at time t
    Real Lovl_deg;
    // overlap length (deg)
  equation
  // Time-varying rotation (deg)
    theta_deg = CIRCLE*rotRPS*time;
  // Mobile arc at time t
    msA_deg = ms1a_deg + theta_deg;
    msB_deg = ms1b_deg + theta_deg;
  // Mobile arc length (constant)
    msLen_deg = mod360(ms1b_deg - ms1a_deg);
  // Overlap length and fraction (guard against zero-length mobile arc)
    Lovl_deg = overlapArcLenDeg(ss1a_deg, ss1b_deg, msA_deg, msB_deg);
    frac = if msLen_deg > 0 then max(0, min(1, Lovl_deg/msLen_deg)) else 0;
    annotation(
      Icon(coordinateSystem(extent = {{-100, -100}, {100, 100}}), graphics = {Rectangle(extent = {{-80, 40}, {80, -40}}, lineColor = {0, 0, 0}), Text(extent = {{-78, 60}, {78, 90}}, textString = "Arc Overlap (deg)"), Ellipse(extent = {{-40, 20}, {40, -20}}), Line(points = {{-80, 0}, {80, 0}}), Line(points = {{0, -40}, {0, 40}})}));
  end CircularSegmentOverlapDeg;

  block CircularSegmentOverlapBySections
    // --- Parameters (discrete section interface) ---
    parameter Integer N(min = 1) = 8 "Total number of equal sections on the disc";
    parameter Integer sS1(min = 1) = 1 "Static segment start section index (1..N)";
    parameter Integer Ls1(min = 1) = 2 "Static segment length in sections (0..N)";
    parameter Integer sM(min = 1) = 2 "Mobile segment start section index (1..N)";
    parameter Integer Lm(min = 1) = 3 "Mobile segment length in sections (0..N)";
    input Real rotRPS = 0.10 "Mobile rotation speed (rev/s; can be negative)";
    // --- Outputs ---
    Modelica.Blocks.Interfaces.RealOutput frac "Overlap as a fraction of the MOBILE segment length (0..1)" annotation(
      Placement(transformation(extent = {{90, -10}, {110, 10}}), iconTransformation(extent = {{90, -10}, {110, 10}})));
    // --- Internal parameterization in degrees ---
  protected
    parameter Real delta = 360.0/N "Section width (deg)";
    // Map section indices/lengths to arc bounds in degrees
    parameter Real ss1a_deg = (sS1 - 1)*delta;
    parameter Real ss1b_deg = ss1a_deg + Ls1*delta;
    // Note: If Lm == N (full disk), CircularSegmentOverlapDeg would see a
    // 0-length arc via mod360. We subtract a tiny epsilon to avoid degeneracy.
    parameter Real eps = 1e-9;
    parameter Real ms1a_deg = (sM - 1)*delta;
    parameter Real ms1b_deg = ms1a_deg + (if Lm == N then (Lm*delta - eps) else Lm*delta);
    // Encapsulated degree-based overlap block
    CircularSegmentOverlapDeg ovl(ss1a_deg = ss1a_deg, ss1b_deg = ss1b_deg, ms1a_deg = ms1a_deg, ms1b_deg = ms1b_deg, rotRPS = rotRPS) annotation(
      Placement(transformation(origin = {-16, -8}, extent = {{-36, -18}, {36, 18}})));
  equation
    connect(ovl.frac, frac);
  // Basic range checks (evaluated at runtime)
    assert(sS1 >= 1 and sS1 <= N, "sS1 out of range 1..N");
    assert(sM >= 1 and sM <= N, "sM out of range 1..N");
    assert(Ls1 >= 1 and Ls1 <= N, "Ls1 must be 0..N");
    assert(Lm >= 1 and Lm <= N, "Lm must be 0..N");
    annotation(
      Icon(coordinateSystem(extent = {{-100, -100}, {100, 100}}), graphics = {Rectangle(extent = {{-80, 40}, {80, -40}}, lineColor = {0, 0, 0}), Text(extent = {{-78, 60}, {78, 90}}, textString = "Arc Overlap (sections)"), Ellipse(extent = {{-40, 20}, {40, -20}}), Line(points = {{-80, 0}, {80, 0}}), Line(points = {{0, -40}, {0, 40}})}),
      Diagram(coordinateSystem(extent = {{-100, -100}, {100, 100}}), graphics = {Text(extent = {{-98, 84}, {98, 98}}, textString = "Overlap of rotating vs static arc from section indices")}));
  end CircularSegmentOverlapBySections;

  model FracRadiation
    import Modelica.Units.SI;
    extends Modelica.Thermal.HeatTransfer.Interfaces.Element1D;
    parameter Real Gr_base(min = 0) = 1 "Radiation factor (e.g., ε*A or A/(1/ε1+1/ε2-1))";
    Modelica.Blocks.Interfaces.RealInput f "Visible/view fraction 0..1" annotation(
      Placement(transformation(extent = {{-10, 90}, {10, 110}}), iconTransformation(extent = {{-10, 90}, {10, 110}})));
  protected
    Real fclamped;
  equation
    fclamped = max(0, min(1, f));
    Q_flow = fclamped*Gr_base*Modelica.Constants.sigma*(port_a.T^4 - port_b.T^4);
    annotation(
      Icon(coordinateSystem(extent = {{-100, -100}, {100, 100}})),
      Diagram(coordinateSystem(extent = {{-100, -100}, {100, 100}})),
      experiment(StartTime = 0, StopTime = 1, Tolerance = 1e-06, Interval = 0.002));
  end FracRadiation;

  model SwitchedThermalConductor "Lumped thermal element transporting heat without storing it"
    extends Modelica.Thermal.HeatTransfer.Interfaces.Element1D;
    parameter Real tSwitch;
    parameter Real Gon = 5 "W/K";
    parameter Real Goff = 0 "W/K";
    Modelica.Blocks.Interfaces.RealInput f "Visible/view fraction 0..1" annotation(
      Placement(transformation(extent = {{-10, 90}, {10, 110}}), iconTransformation(extent = {{-10, 90}, {10, 110}})));
  protected
    Real G "W/K";
    Real fclamped;
  equation
    fclamped = max(0, min(1, f));
  // switch conductance at tSwitch
    G = if time < tSwitch then Goff else Gon;
    Q_flow = fclamped*G*dT;
    annotation(
      Icon(coordinateSystem(preserveAspectRatio = true, extent = {{-100, -100}, {100, 100}}), graphics = {Rectangle(extent = {{-90, 70}, {90, -70}}, pattern = LinePattern.None, fillColor = {192, 192, 192}, fillPattern = FillPattern.Backward), Line(points = {{-90, 70}, {-90, -70}}, thickness = 0.5), Line(points = {{90, 70}, {90, -70}}, thickness = 0.5), Text(extent = {{-150, 120}, {150, 80}}, textString = "%name", textColor = {0, 0, 255}), Text(extent = {{-150, -80}, {150, -110}}, textString = "G=%G")}),
      Documentation(info = "<html>
  <p>
  This is a model for transport of heat without storing it; see also:
  <a href=\"modelica://Modelica.Thermal.HeatTransfer.Components.ThermalResistor\">ThermalResistor</a>.
  It may be used for complicated geometries where
  the thermal conductance G (= inverse of thermal resistance)
  is determined by measurements and is assumed to be constant
  over the range of operations. If the component consists mainly of
  one type of material and a regular geometry, it may be calculated,
  e.g., with one of the following equations:
  </p>
  <ul>
  <li><p>
      Conductance for a <strong>box</strong> geometry under the assumption
      that heat flows along the box length:</p>
      <blockquote><pre>
  G = k*A/L
  k: Thermal conductivity (material constant)
  A: Area of box
  L: Length of box
      </pre></blockquote>
      </li>
  <li><p>
      Conductance for a <strong>cylindrical</strong> geometry under the assumption
      that heat flows from the inside to the outside radius
      of the cylinder:</p>
      <blockquote><pre>
  G = 2*pi*k*L/log(r_out/r_in)
  pi   : Modelica.Constants.pi
  k    : Thermal conductivity (material constant)
  L    : Length of cylinder
  log  : Modelica.Math.log;
  r_out: Outer radius of cylinder
  r_in : Inner radius of cylinder
      </pre></blockquote>
      </li>
  </ul>
  <blockquote><pre>
  Typical values for k at 20 degC in W/(m.K):
    aluminium   220
    concrete      1
    copper      384
    iron         74
    silver      407
    steel        45 .. 15 (V2A)
    wood         0.1 ... 0.2
  </pre></blockquote>
  </html>"));
  end SwitchedThermalConductor;

  function sectorPhi
    "Circle fraction of one disk piece: 1 fuel, 2 shield 1, 3 TPV, 4 shield 2."
    input Integer section_num;
    input Real fuel_arc_frac;
    input Real shield1_arc_frac;
    input Real tpv_arc_frac;
    input Real shield2_arc_frac;
    output Real phi "Fraction of the full circle";
  algorithm
    phi := max(1e-9, if section_num == 1 then fuel_arc_frac elseif section_num == 2 then shield1_arc_frac elseif section_num == 3 then tpv_arc_frac else shield2_arc_frac);
  end sectorPhi;

  model DiskSection
    import Modelica.Units.SI;
    parameter Real tSwitch;
    // Parameters
    parameter SI.HeatCapacity C = 6758 "Heat capacity of this face (J/K)";
    parameter SI.Temperature T_start = 293.15 "Start temperature";
    parameter Integer section_num = 1 "1 = fuel, 2 = shield 1, 3 = TPV, 4 = shield 2";
    outer Real rotRPS_common;
    outer parameter Real Gr_fuel;
    outer parameter Real Gr_shield;
    outer parameter Real Gr_tpv;
    outer parameter Real G_fuel_gap "Helium conductance of one face per unit circle fraction on the fuel arc [W/K]";
    outer parameter Real G_disk_shell "Helium conductance of one face per unit circle fraction on the TPV arc [W/K]";
    outer parameter Real G_shield "Helium conductance of one face per unit circle fraction on the shield arcs [W/K]";
    outer parameter Real C_shield1 "Heat capacity of this face's shield-1 graphite [J/K]";
    outer parameter Real C_shield2 "Heat capacity of this face's shield-2 graphite [J/K]";
    // Circuit fractions of the full disk (sum ≈ 1); set from the app geometry.
    outer parameter Real fuel_arc_frac;
    outer parameter Real tpv_arc_frac;
    outer parameter Real shield1_arc_frac;
    outer parameter Real shield2_arc_frac;
    // Width of this piece, taken from the geometry arc fractions.
    parameter Real phi = sectorPhi(section_num, fuel_arc_frac, shield1_arc_frac, tpv_arc_frac, shield2_arc_frac) "Fraction of the circle";
    // External port (environment side) + fraction input
    // Internals
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_a capacitor_port annotation(
      Placement(transformation(origin = {126, 152}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {80, -62}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_a fuel_port annotation(
      Placement(transformation(origin = {-120, 106}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {-100, 56}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_a TPV_port annotation(
      Placement(transformation(origin = {-120, -30}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {-100, -4}, extent = {{-10, -10}, {10, 10}})));
    // Gr_* and G_* are per unit of circle fraction. This piece carries phi of that.
    FracRadiation fracRad_fuel(Gr_base = Gr_fuel * phi) annotation(
      Placement(transformation(origin = {-3, 107}, extent = {{-15, -15}, {15, 15}})));
    FracRadiation fracRad_shield1(Gr_base = Gr_shield * phi) annotation(
      Placement(transformation(origin = {-2, 44}, extent = {{-16, -16}, {16, 16}})));
    FracRadiation fracRad_shield2(Gr_base = Gr_shield * phi) annotation(
      Placement(transformation(origin = {-2, -102}, extent = {{-16, -16}, {16, 16}})));
    FracRadiation fracRad_TPV(Gr_base = Gr_tpv * phi) annotation(
      Placement(transformation(origin = {-2, -30}, extent = {{-16, -16}, {16, 16}})));
  protected
    parameter Real eps_arc = 1e-6 "Avoid zero-length mobile/static arcs";
    // Static arcs laid out CCW: fuel → shield1 → TPV → shield2.
    parameter Real fuel_len = max(eps_arc, fuel_arc_frac*360);
    parameter Real sh1_len = max(eps_arc, shield1_arc_frac*360);
    parameter Real tpv_len = max(eps_arc, tpv_arc_frac*360);
    parameter Real sh2_len = max(eps_arc, shield2_arc_frac*360);
    parameter Real fuel_a = 0;
    parameter Real fuel_b = fuel_a + fuel_len;
    parameter Real sh1_a = fuel_b;
    parameter Real sh1_b = sh1_a + sh1_len;
    parameter Real tpv_a = sh1_b;
    parameter Real tpv_b = tpv_a + tpv_len;
    parameter Real sh2_a = tpv_b;
    parameter Real sh2_b = sh2_a + sh2_len;
    // This piece is the zone itself: fuel, shield 1, TPV, then shield 2.
    parameter Real ms_a = if section_num == 1 then fuel_a elseif section_num == 2 then sh1_a elseif section_num == 3 then tpv_a else sh2_a;
    parameter Real ms_b = if section_num == 1 then fuel_b elseif section_num == 2 then sh1_b elseif section_num == 3 then tpv_b else sh2_b;
  public
    CircularSegmentOverlapDeg ovl_shield2(ss1a_deg = sh2_a, ss1b_deg = sh2_b, ms1a_deg = ms_a, ms1b_deg = ms_b, rotRPS = rotRPS_common) annotation(
      Placement(transformation(origin = {-63, -77}, extent = {{-15, -15}, {15, 15}})));
    CircularSegmentOverlapDeg ovl_TPV(ss1a_deg = tpv_a, ss1b_deg = tpv_b, ms1a_deg = ms_a, ms1b_deg = ms_b, rotRPS = rotRPS_common) annotation(
      Placement(transformation(origin = {-63, -5}, extent = {{-15, -15}, {15, 15}})));
    CircularSegmentOverlapDeg ovl_fuel(ss1a_deg = fuel_a, ss1b_deg = fuel_b, ms1a_deg = ms_a, ms1b_deg = ms_b, rotRPS = rotRPS_common) annotation(
      Placement(transformation(origin = {-63, 127}, extent = {{-15, -15}, {15, 15}})));
    CircularSegmentOverlapDeg ovl_shield1(ss1a_deg = sh1_a, ss1b_deg = sh1_b, ms1a_deg = ms_a, ms1b_deg = ms_b, rotRPS = rotRPS_common) annotation(
      Placement(transformation(origin = {-63, 65}, extent = {{-15, -15}, {15, 15}})));
    Modelica.Thermal.HeatTransfer.Components.HeatCapacitor disk_section_heatCapacitor(C = C, T(start = T_start)) annotation(
      Placement(transformation(origin = {85, 171}, extent = {{-19, -19}, {19, 19}})));
    SwitchedThermalConductor conduction_fuel(tSwitch = tSwitch, Goff = G_fuel_gap * phi, Gon = G_fuel_gap * phi) annotation(
      Placement(transformation(origin = {52, 108}, extent = {{10, -10}, {-10, 10}}, rotation = -0)));
    SwitchedThermalConductor conduction_shield(tSwitch = tSwitch, Goff = G_shield * phi, Gon = G_shield * phi) annotation(
      Placement(transformation(origin = {52, 44}, extent = {{10, -10}, {-10, 10}}, rotation = -0)));
    SwitchedThermalConductor conduction_TPV(tSwitch = tSwitch, Goff = G_disk_shell * phi, Gon = G_disk_shell * phi) annotation(
      Placement(transformation(origin = {52, -30}, extent = {{10, -10}, {-10, 10}}, rotation = -0)));
    SwitchedThermalConductor conduction_shield2(tSwitch = tSwitch, Goff = G_shield * phi, Gon = G_shield * phi) annotation(
      Placement(transformation(origin = {52, -102}, extent = {{10, -10}, {-10, 10}}, rotation = -0)));
    Modelica.Thermal.HeatTransfer.Components.HeatCapacitor shield1Mass(C = C_shield1 * phi, T(start = T_start)) annotation(
      Placement(transformation(origin = {90, 44}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Components.HeatCapacitor shield2Mass(C = C_shield2 * phi, T(start = T_start)) annotation(
      Placement(transformation(origin = {90, -102}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_a fuel_port_cond annotation(
      Placement(transformation(origin = {126, 108}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {100, 56}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_a TPV_port_cond annotation(
      Placement(transformation(origin = {122, -30}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {100, -4}, extent = {{-10, -10}, {10, 10}})));
  equation
  // Shield graphite is local to this face and scaled by this piece's fraction.
  // EXACTLY ONE thermal path: p --(port_a)-> rad --(port_b)-> cap
    connect(ovl_shield2.frac, fracRad_shield2.f) annotation(
      Line(points = {{-48, -77}, {-3, -77}, {-3, -87}, {-2, -87}}, color = {0, 0, 127}));
    connect(ovl_TPV.frac, fracRad_TPV.f) annotation(
      Line(points = {{-48, -4}, {-2, -4}, {-2, -14}, {-2, -14}}, color = {0, 0, 127}));
    connect(ovl_shield1.frac, fracRad_shield1.f) annotation(
      Line(points = {{-48, 65}, {-2, 65}, {-2, 59}}, color = {0, 0, 127}));
    connect(ovl_fuel.frac, fracRad_fuel.f) annotation(
      Line(points = {{-48, 127}, {-3, 127}, {-3, 122}}, color = {0, 0, 127}));
    connect(fuel_port, fracRad_fuel.port_a) annotation(
      Line(points = {{-120, 106}, {-79, 106}, {-79, 107}, {-18, 107}}, color = {191, 0, 0}));
    connect(shield1Mass.port, fracRad_shield1.port_a) annotation(
      Line(points = {{90, 44}, {-18, 44}}, color = {191, 0, 0}));
    connect(TPV_port, fracRad_TPV.port_a) annotation(
      Line(points = {{-120, -30}, {-18, -30}}, color = {191, 0, 0}));
    connect(shield2Mass.port, fracRad_shield2.port_a) annotation(
      Line(points = {{90, -102}, {-18, -102}}, color = {191, 0, 0}));
    connect(fracRad_fuel.port_b, disk_section_heatCapacitor.port) annotation(
      Line(points = {{12, 107}, {22, 107}, {22, 152}, {85, 152}}, color = {191, 0, 0}));
    connect(fracRad_TPV.port_b, disk_section_heatCapacitor.port) annotation(
      Line(points = {{14, -30}, {22, -30}, {22, 152}, {85, 152}}, color = {191, 0, 0}));
    connect(fracRad_shield2.port_b, disk_section_heatCapacitor.port) annotation(
      Line(points = {{14, -102}, {22, -102}, {22, 152}, {85, 152}}, color = {191, 0, 0}));
    connect(disk_section_heatCapacitor.port, capacitor_port) annotation(
      Line(points = {{85, 152}, {126, 152}}, color = {191, 0, 0}));
    connect(ovl_fuel.frac, conduction_fuel.f) annotation(
      Line(points = {{-48, 128}, {52, 128}, {52, 118}}, color = {0, 0, 127}));
    connect(disk_section_heatCapacitor.port, conduction_shield.port_b) annotation(
      Line(points = {{85, 152}, {22, 152}, {22, 44}, {42, 44}}, color = {191, 0, 0}));
    connect(disk_section_heatCapacitor.port, conduction_TPV.port_b) annotation(
      Line(points = {{85, 152}, {22, 152}, {22, -30}, {42, -30}}, color = {191, 0, 0}));
    connect(ovl_TPV.frac, conduction_TPV.f) annotation(
      Line(points = {{-48, -4}, {52, -4}, {52, -20}}, color = {0, 0, 127}));
    connect(disk_section_heatCapacitor.port, conduction_shield2.port_b) annotation(
      Line(points = {{85, 152}, {22, 152}, {22, -102}, {42, -102}}, color = {191, 0, 0}));
    connect(ovl_shield2.frac, conduction_shield2.f) annotation(
      Line(points = {{-48, -76}, {52, -76}, {52, -92}}, color = {0, 0, 127}));
    connect(disk_section_heatCapacitor.port, fracRad_shield1.port_b) annotation(
      Line(points = {{86, 152}, {22, 152}, {22, 44}, {14, 44}}, color = {191, 0, 0}));
    connect(disk_section_heatCapacitor.port, conduction_fuel.port_b) annotation(
      Line(points = {{86, 152}, {22, 152}, {22, 108}, {42, 108}}, color = {191, 0, 0}));
    connect(ovl_shield1.frac, conduction_shield.f) annotation(
      Line(points = {{-48, 66}, {52, 66}, {52, 54}}, color = {0, 0, 127}));
    connect(conduction_shield2.port_a, shield2Mass.port) annotation(
      Line(points = {{62, -102}, {90, -102}}, color = {191, 0, 0}));
    connect(TPV_port_cond, conduction_TPV.port_a) annotation(
      Line(points = {{122, -30}, {62, -30}}, color = {191, 0, 0}));
    connect(conduction_fuel.port_a, fuel_port_cond) annotation(
      Line(points = {{62, 108}, {126, 108}}, color = {191, 0, 0}));
    connect(conduction_shield.port_a, shield1Mass.port) annotation(
      Line(points = {{62, 44}, {90, 44}}, color = {191, 0, 0}));
    annotation(
      Icon(coordinateSystem(extent = {{-100, -100}, {100, 100}}), graphics = {Rectangle(extent = {{-80, 40}, {80, -40}}), Line(points = {{-80, 0}, {-40, 0}}, thickness = 1), Line(points = {{40, 0}, {80, 0}}, thickness = 1), Line(points = {{0, 20}, {0, -20}}, thickness = 2), Text(extent = {{-70, 70}, {70, 90}}, textString = "DiskSection")}),
      Diagram(coordinateSystem(extent = {{-140, 160}, {140, -140}}), graphics = {Text(origin = {2, 122}, extent = {{-98, 84}, {98, 98}}, textString = "Disc section
  Radiation and conduction simulated depending on disc section position", textStyle = {TextStyle.Bold})}));
  end DiskSection;

  model TwoFaceDiskSection
    import Modelica.Units.SI;
    parameter Real tSwitch;
    // Parameters
    parameter SI.HeatCapacity C = 282828 "Heat capacity of the whole disk (J/K)";
    parameter Real G_full = 217788 "Through-thickness conductance of the whole disk (W/K)";
    parameter SI.Temperature T_start = 293.15 "Start temperature";
    parameter Integer section_num = 1 "1 = fuel, 2 = shield 1, 3 = TPV, 4 = shield 2";
    outer Real rotRPS_common;
    outer parameter Real Gr_fuel;
    outer parameter Real Gr_shield;
    outer parameter Real Gr_tpv;
    outer parameter Real fuel_arc_frac;
    outer parameter Real tpv_arc_frac;
    outer parameter Real shield1_arc_frac;
    outer parameter Real shield2_arc_frac;
    // This piece's share of the disk. Each face holds half of that share.
    parameter Real phi = sectorPhi(section_num, fuel_arc_frac, shield1_arc_frac, tpv_arc_frac, shield2_arc_frac) "Fraction of the circle";
    final parameter SI.HeatCapacity C_each = C*phi/2;
    // External port (environment side) + fraction input
    // Internals
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_a fuel_port1 annotation(
      Placement(transformation(origin = {-120, 118}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {-102, 98}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_a TPV_port1 annotation(
      Placement(transformation(origin = {-120, 82}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {-102, 42}, extent = {{-10, -10}, {10, 10}})));
    DiskSection diskSection1(tSwitch = tSwitch, C = C_each, T_start = T_start, section_num = section_num) annotation(
      Placement(transformation(origin = {-51, 107}, extent = {{-19, -19}, {19, 19}})));
    DiskSection diskSection2(tSwitch = tSwitch, C = C_each, T_start = T_start, section_num = section_num) annotation(
      Placement(transformation(origin = {-51, -9}, extent = {{-19, -19}, {19, 19}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_b fuel_port2 annotation(
      Placement(transformation(origin = {-120, 2}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {100, 98}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_b TPV_port2 annotation(
      Placement(transformation(origin = {-120, -34}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {100, 42}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Components.ThermalConductor thermalConductor(G = G_full*phi) annotation(
      Placement(transformation(origin = {-12, 52}, extent = {{-22, -22}, {22, 22}}, rotation = -90)));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_b section_temperature_port annotation(
      Placement(transformation(origin = {118, 44}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {42, -60}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_b fuel_port_cond2 annotation(
      Placement(transformation(origin = {122, 2}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {100, -14}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_b TPV_port_cond2 annotation(
      Placement(transformation(origin = {122, -40}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {100, -70}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_a fuel_port_cond annotation(
      Placement(transformation(origin = {120, 138}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {-102, -14}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_a TPV_port_cond annotation(
      Placement(transformation(origin = {120, 98}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {-102, -70}, extent = {{-10, -10}, {10, 10}})));
  equation
  // EXACTLY ONE thermal path: p --(port_a)-> rad --(port_b)-> cap
    connect(fuel_port1, diskSection1.fuel_port) annotation(
      Line(points = {{-120, 118}, {-70, 118}}, color = {191, 0, 0}));
    connect(fuel_port2, diskSection2.fuel_port) annotation(
      Line(points = {{-120, 2}, {-70, 2}}, color = {191, 0, 0}));
    connect(thermalConductor.port_a, section_temperature_port) annotation(
      Line(points = {{-12, 74}, {44, 74}, {44, 44}, {118, 44}}, color = {191, 0, 0}));
    connect(TPV_port1, diskSection1.TPV_port) annotation(
      Line(points = {{-120, 82}, {-92, 82}, {-92, 106}, {-70, 106}}, color = {191, 0, 0}));
    connect(TPV_port2, diskSection2.TPV_port) annotation(
      Line(points = {{-120, -34}, {-102, -34}, {-102, -10}, {-70, -10}}, color = {191, 0, 0}));
    connect(diskSection2.fuel_port_cond, fuel_port_cond2) annotation(
      Line(points = {{-32, 2}, {122, 2}}, color = {191, 0, 0}));
    connect(diskSection2.TPV_port_cond, TPV_port_cond2) annotation(
      Line(points = {{-32, -10}, {70, -10}, {70, -40}, {122, -40}}, color = {191, 0, 0}));
    connect(diskSection1.fuel_port_cond, fuel_port_cond) annotation(
      Line(points = {{-32, 118}, {62, 118}, {62, 138}, {120, 138}}, color = {191, 0, 0}));
    connect(diskSection1.TPV_port_cond, TPV_port_cond) annotation(
      Line(points = {{-32, 106}, {70, 106}, {70, 98}, {120, 98}}, color = {191, 0, 0}));
    connect(diskSection2.capacitor_port, thermalConductor.port_b) annotation(
      Line(points = {{-36, -20}, {-36, -50}, {-12, -50}, {-12, 30}}, color = {191, 0, 0}));
    connect(diskSection1.capacitor_port, thermalConductor.port_a) annotation(
      Line(points = {{-36, 96}, {-12, 96}, {-12, 74}}, color = {191, 0, 0}));
    annotation(
      Icon(coordinateSystem(extent = {{-100, -100}, {100, 100}}), graphics = {Rectangle(extent = {{-80, 40}, {80, -40}}), Line(points = {{-80, 0}, {-40, 0}}, thickness = 1), Line(points = {{40, 0}, {80, 0}}, thickness = 1), Line(points = {{0, 20}, {0, -20}}, thickness = 2), Text(origin = {0, -20}, extent = {{-70, 70}, {70, 90}}, textString = "TwoSidedDiskSection"), Line(origin = {-7, 0}, points = {{-139, 0}, {-77, 0}, {139, 0}}), Text(origin = {0, -75}, extent = {{-28, 15}, {28, -15}}, textString = "conduction"), Text(origin = {2, 85}, extent = {{-28, 15}, {28, -15}}, textString = "radiation")}),
      Diagram(coordinateSystem(extent = {{-120, 160}, {120, -100}}), graphics = {Text(origin = {4, 56}, extent = {{-98, 84}, {98, 98}}, textString = "Two sided disk section")}));
  end TwoFaceDiskSection;

  model Disk
    import Modelica.Units.SI;
    parameter Real tSwitch;
    // Whole-disk values. Each piece takes its geometry fraction.
    parameter SI.HeatCapacity heat_capacity = 282828 "Heat capacity of the whole disk (J/K)";
    parameter Real through_thickness_G = 217788 "Through-thickness conductance of the whole disk (W/K)";
    parameter SI.Temperature T_start = 293.15 "Start temperature";
    Real T_mean "Fraction-weighted mean of the four piece temperatures [K]";
    Real T_section0 "Temperature of the fuel piece, whose window starts at 0 deg [K]";
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_a fuel_port1 annotation(
      Placement(transformation(origin = {-130, 284}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {-100, 98}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_a TPV_port1 annotation(
      Placement(transformation(origin = {-130, 248}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {-100, 42}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_b fuel_port2 annotation(
      Placement(transformation(origin = {116, 274}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {100, 98}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_b TPV_port2 annotation(
      Placement(transformation(origin = {116, 238}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {100, 42}, extent = {{-10, -10}, {10, 10}})));
    TwoFaceDiskSection twoFaceDiskSection1(tSwitch = tSwitch, C = heat_capacity, G_full = through_thickness_G, T_start = T_start, section_num = 1) annotation(
      Placement(transformation(origin = {-16, 196}, extent = {{-24, -24}, {24, 24}})));
    TwoFaceDiskSection twoFaceDiskSection2(tSwitch = tSwitch, C = heat_capacity, G_full = through_thickness_G, T_start = T_start, section_num = 2) annotation(
      Placement(transformation(origin = {-16, 88}, extent = {{-24, -24}, {24, 24}})));
    TwoFaceDiskSection twoFaceDiskSection3(tSwitch = tSwitch, C = heat_capacity, G_full = through_thickness_G, T_start = T_start, section_num = 3) annotation(
      Placement(transformation(origin = {-16, -20}, extent = {{-24, -24}, {24, 24}})));
    TwoFaceDiskSection twoFaceDiskSection4(tSwitch = tSwitch, C = heat_capacity, G_full = through_thickness_G, T_start = T_start, section_num = 4) annotation(
      Placement(transformation(origin = {-16, -128}, extent = {{-24, -24}, {24, 24}})));
    Modelica.Thermal.HeatTransfer.Sensors.TemperatureSensor tSens1 annotation(
      Placement(transformation(origin = {92, 182}, extent = {{-14, -14}, {14, 14}})));
    Modelica.Thermal.HeatTransfer.Sensors.TemperatureSensor tSens2 annotation(
      Placement(transformation(origin = {92, 74}, extent = {{-14, -14}, {14, 14}})));
    Modelica.Thermal.HeatTransfer.Sensors.TemperatureSensor tSens3 annotation(
      Placement(transformation(origin = {92, -34}, extent = {{-14, -14}, {14, 14}})));
    Modelica.Thermal.HeatTransfer.Sensors.TemperatureSensor tSens4 annotation(
      Placement(transformation(origin = {92, -142}, extent = {{-14, -14}, {14, 14}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_a fuel_port_cond annotation(
      Placement(transformation(origin = {-130, 130}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {-100, -14}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_a TPV_port_cond annotation(
      Placement(transformation(origin = {-130, 94}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {-100, -70}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_b fuel_port2_cond annotation(
      Placement(transformation(origin = {120, 134}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {100, -14}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_b TPV_port2_cond annotation(
      Placement(transformation(origin = {120, 98}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {100, -70}, extent = {{-10, -10}, {10, 10}})));
  equation
    T_mean = (twoFaceDiskSection1.phi*tSens1.T + twoFaceDiskSection2.phi*tSens2.T + twoFaceDiskSection3.phi*tSens3.T + twoFaceDiskSection4.phi*tSens4.T)/(twoFaceDiskSection1.phi + twoFaceDiskSection2.phi + twoFaceDiskSection3.phi + twoFaceDiskSection4.phi);
    // section_num 1 is the fuel piece and starts at 0 deg.
    T_section0 = tSens1.T;
    connect(fuel_port1, twoFaceDiskSection1.fuel_port1) annotation(
      Line(points = {{-130, 284}, {-40, 220}}, color = {191, 0, 0}));
    connect(fuel_port1, twoFaceDiskSection2.fuel_port1) annotation(
      Line(points = {{-130, 284}, {-40, 112}}, color = {191, 0, 0}));
    connect(fuel_port1, twoFaceDiskSection3.fuel_port1) annotation(
      Line(points = {{-130, 284}, {-40, 4}}, color = {191, 0, 0}));
    connect(fuel_port1, twoFaceDiskSection4.fuel_port1) annotation(
      Line(points = {{-130, 284}, {-40, -104}}, color = {191, 0, 0}));
    connect(TPV_port1, twoFaceDiskSection1.TPV_port1) annotation(
      Line(points = {{-130, 248}, {-40, 206}}, color = {191, 0, 0}));
    connect(TPV_port1, twoFaceDiskSection2.TPV_port1) annotation(
      Line(points = {{-130, 248}, {-40, 98}}, color = {191, 0, 0}));
    connect(TPV_port1, twoFaceDiskSection3.TPV_port1) annotation(
      Line(points = {{-130, 248}, {-40, -10}}, color = {191, 0, 0}));
    connect(TPV_port1, twoFaceDiskSection4.TPV_port1) annotation(
      Line(points = {{-130, 248}, {-40, -118}}, color = {191, 0, 0}));
    connect(fuel_port2, twoFaceDiskSection1.fuel_port2) annotation(
      Line(points = {{116, 274}, {8, 220}}, color = {191, 0, 0}));
    connect(fuel_port2, twoFaceDiskSection2.fuel_port2) annotation(
      Line(points = {{116, 274}, {8, 112}}, color = {191, 0, 0}));
    connect(fuel_port2, twoFaceDiskSection3.fuel_port2) annotation(
      Line(points = {{116, 274}, {8, 4}}, color = {191, 0, 0}));
    connect(fuel_port2, twoFaceDiskSection4.fuel_port2) annotation(
      Line(points = {{116, 274}, {8, -104}}, color = {191, 0, 0}));
    connect(TPV_port2, twoFaceDiskSection1.TPV_port2) annotation(
      Line(points = {{116, 238}, {8, 206}}, color = {191, 0, 0}));
    connect(TPV_port2, twoFaceDiskSection2.TPV_port2) annotation(
      Line(points = {{116, 238}, {8, 98}}, color = {191, 0, 0}));
    connect(TPV_port2, twoFaceDiskSection3.TPV_port2) annotation(
      Line(points = {{116, 238}, {8, -10}}, color = {191, 0, 0}));
    connect(TPV_port2, twoFaceDiskSection4.TPV_port2) annotation(
      Line(points = {{116, 238}, {8, -118}}, color = {191, 0, 0}));
    connect(twoFaceDiskSection1.section_temperature_port, tSens1.port) annotation(
      Line(points = {{-6, 182}, {78, 182}}, color = {191, 0, 0}));
    connect(twoFaceDiskSection2.section_temperature_port, tSens2.port) annotation(
      Line(points = {{-6, 74}, {78, 74}}, color = {191, 0, 0}));
    connect(twoFaceDiskSection3.section_temperature_port, tSens3.port) annotation(
      Line(points = {{-6, -34}, {78, -34}}, color = {191, 0, 0}));
    connect(twoFaceDiskSection4.section_temperature_port, tSens4.port) annotation(
      Line(points = {{-6, -142}, {78, -142}}, color = {191, 0, 0}));
    connect(fuel_port_cond, twoFaceDiskSection1.fuel_port_cond) annotation(
      Line(points = {{-130, 130}, {-40, 192}}, color = {191, 0, 0}));
    connect(fuel_port_cond, twoFaceDiskSection2.fuel_port_cond) annotation(
      Line(points = {{-130, 130}, {-40, 84}}, color = {191, 0, 0}));
    connect(fuel_port_cond, twoFaceDiskSection3.fuel_port_cond) annotation(
      Line(points = {{-130, 130}, {-40, -24}}, color = {191, 0, 0}));
    connect(fuel_port_cond, twoFaceDiskSection4.fuel_port_cond) annotation(
      Line(points = {{-130, 130}, {-40, -132}}, color = {191, 0, 0}));
    connect(TPV_port_cond, twoFaceDiskSection1.TPV_port_cond) annotation(
      Line(points = {{-130, 94}, {-40, 180}}, color = {191, 0, 0}));
    connect(TPV_port_cond, twoFaceDiskSection2.TPV_port_cond) annotation(
      Line(points = {{-130, 94}, {-40, 72}}, color = {191, 0, 0}));
    connect(TPV_port_cond, twoFaceDiskSection3.TPV_port_cond) annotation(
      Line(points = {{-130, 94}, {-40, -36}}, color = {191, 0, 0}));
    connect(TPV_port_cond, twoFaceDiskSection4.TPV_port_cond) annotation(
      Line(points = {{-130, 94}, {-40, -144}}, color = {191, 0, 0}));
    connect(fuel_port2_cond, twoFaceDiskSection1.fuel_port_cond2) annotation(
      Line(points = {{120, 134}, {8, 192}}, color = {191, 0, 0}));
    connect(fuel_port2_cond, twoFaceDiskSection2.fuel_port_cond2) annotation(
      Line(points = {{120, 134}, {8, 84}}, color = {191, 0, 0}));
    connect(fuel_port2_cond, twoFaceDiskSection3.fuel_port_cond2) annotation(
      Line(points = {{120, 134}, {8, -24}}, color = {191, 0, 0}));
    connect(fuel_port2_cond, twoFaceDiskSection4.fuel_port_cond2) annotation(
      Line(points = {{120, 134}, {8, -132}}, color = {191, 0, 0}));
    connect(TPV_port2_cond, twoFaceDiskSection1.TPV_port_cond2) annotation(
      Line(points = {{120, 98}, {8, 180}}, color = {191, 0, 0}));
    connect(TPV_port2_cond, twoFaceDiskSection2.TPV_port_cond2) annotation(
      Line(points = {{120, 98}, {8, 72}}, color = {191, 0, 0}));
    connect(TPV_port2_cond, twoFaceDiskSection3.TPV_port_cond2) annotation(
      Line(points = {{120, 98}, {8, -36}}, color = {191, 0, 0}));
    connect(TPV_port2_cond, twoFaceDiskSection4.TPV_port_cond2) annotation(
      Line(points = {{120, 98}, {8, -144}}, color = {191, 0, 0}));
    annotation(
      Icon(coordinateSystem(extent = {{-100, -100}, {100, 100}}), graphics = {Rectangle(extent = {{-80, 40}, {80, -40}}), Text(extent = {{-70, 70}, {70, 90}}, textString = "Disk")}),
      Diagram(coordinateSystem(extent = {{-140, 300}, {140, -180}})));
  end Disk;

  model GapAtmosphere
    "Simple fuel-disk gap after shutdown (no Buildings; for app runner)."
    parameter Real tSwitch;
    RIMAEL.SwitchedThermalConductor FuelGapConductor(Goff = 0, Gon = 61.6, tSwitch = tSwitch) annotation(
      Placement(transformation(origin = {0, 0}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_a port_a annotation(
      Placement(transformation(extent = {{-110, -10}, {-90, 10}}), iconTransformation(extent = {{-110, -10}, {-90, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_b port_b annotation(
      Placement(transformation(extent = {{90, -10}, {110, 10}}), iconTransformation(extent = {{90, -10}, {110, 10}})));
    Modelica.Blocks.Sources.RealExpression fractionalConductance(y = 1) annotation(
      Placement(transformation(extent = {{-40, 20}, {-20, 40}})));
  equation
    connect(fractionalConductance.y, FuelGapConductor.f);
    connect(FuelGapConductor.port_a, port_b);
    connect(FuelGapConductor.port_b, port_a);
    annotation(
      Icon(coordinateSystem(preserveAspectRatio = false, extent = {{-100, -100}, {100, 100}}), graphics = {
        Ellipse(extent = {{-100, 100}, {100, -100}}, lineColor = {0, 0, 0}, fillColor = {170, 213, 255}, fillPattern = FillPattern.Solid),
        Text(extent = {{-80, 20}, {80, -20}}, textString = "Gap")}));
  end GapAtmosphere;

  model AirbridgeAbsorption
    "Heat flow from the vacuum shell into the air-bridge cells.
     The table is absorbed flux versus shell temperature, from the same spectral integral as the thermodynamics tab."
    extends Modelica.Thermal.HeatTransfer.Interfaces.Element1D;
    parameter Real area_cm2 = 1 "Both cell faces [cm2]" annotation(Evaluate = false);
    parameter String fileName = "tpv_absorbed.txt" "Columns: shell temperature [C], absorbed flux [W/cm2]";
    Modelica.Blocks.Sources.RealExpression shellDegC(y = port_a.T - 273.15);
    Modelica.Blocks.Tables.CombiTable1Ds absorbed(
      tableOnFile = true,
      fileName = fileName,
      tableName = "qabs",
      columns = {2},
      smoothness = Modelica.Blocks.Types.Smoothness.LinearSegments,
      extrapolation = Modelica.Blocks.Types.Extrapolation.HoldLastPoint,
      verboseRead = false);
  equation
    connect(shellDegC.y, absorbed.u);
    Q_flow = area_cm2*absorbed.y[1];
  end AirbridgeAbsorption;

  model Reactor
    inner parameter Real Gr_fuel = 1.009 "Fuel-disk radiation factor of one face, per unit circle fraction" annotation(Evaluate = false);
    inner parameter Real Gr_shield = 0.0;
    inner parameter Real Gr_tpv = 0.156 "Disk-shell radiation factor of one face, per unit circle fraction" annotation(Evaluate = false);
    inner parameter Real G_fuel_gap = 61.6 "Helium conductance of one face per unit circle fraction on the fuel arc [W/K]" annotation(Evaluate = false);
    inner parameter Real G_disk_shell = 61.6 "Helium conductance of one face per unit circle fraction on the TPV arc [W/K]" annotation(Evaluate = false);
    inner parameter Real G_shield = 61.6 "Helium conductance of one face per unit circle fraction on the shield arcs [W/K]" annotation(Evaluate = false);
    inner parameter Real T_cell = 298.15 "Cell coolant temperature [K]" annotation(Evaluate = false);
    // Angular circuit fractions (full circle = 1). Defaults match the old N=12 layout (2/2/6/2).
    // Evaluate=false so -override from the app updates nested overlap arcs.
    inner parameter Real fuel_arc_frac(min = 1e-6, max = 1) = 2/12 "Fuel arc / 2π" annotation(Evaluate = false);
    inner parameter Real tpv_arc_frac(min = 1e-6, max = 1) = 6/12 "TPV arc / 2π" annotation(Evaluate = false);
    inner parameter Real shield1_arc_frac(min = 0, max = 1) = 2/12 "Shield-1 arc / 2π" annotation(Evaluate = false);
    inner parameter Real shield2_arc_frac(min = 0, max = 1) = 2/12 "Shield-2 arc / 2π" annotation(Evaluate = false);
    inner parameter Real P0 = 383771 "Stationary fuel heating power (W); overridden from app Thermal" annotation(Evaluate = false);
    inner parameter Real tShutdown = 240 "s";
    inner parameter Real eps = 1e-6 "Avoid singularity at tau=0 (hours)";
    inner parameter Real rpsDisk = 0.2 "Disk rotation before shutdown [rev/s]" annotation(Evaluate = false);
    inner parameter Real C_shield1 = 1000 "Heat capacity of one face of shield 1; each disk piece takes its fraction [J/K]" annotation(Evaluate = false);
    inner parameter Real C_shield2 = 1000 "Heat capacity of one face of shield 2; each disk piece takes its fraction [J/K]" annotation(Evaluate = false);
    inner Real rotRPS_common "rev/s";
    Modelica.Thermal.HeatTransfer.Components.HeatCapacitor FuelPlate(C = 35534, T(start = 1523.15)) annotation(
      Placement(transformation(origin = {0, 46}, extent = {{-14, -14}, {14, 14}})));
    Modelica.Thermal.HeatTransfer.Components.HeatCapacitor VacuumShell(C = 100, T(start = 1400)) annotation(
      Placement(transformation(origin = {90, -40}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Sources.FixedTemperature cellTemp(T = T_cell) annotation(
      Placement(transformation(origin = {130, -40}, extent = {{-10, -10}, {10, 10}})));
    AirbridgeAbsorption cellHeat annotation(
      Placement(transformation(origin = {110, -40}, extent = {{-10, -10}, {10, 10}})));
    Disk disk(tSwitch = tShutdown, heat_capacity = 282828, through_thickness_G = 217788, T_start = 1373.15) annotation(
      Placement(transformation(origin = {52, -10}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Sources.PrescribedHeatFlow prescribedHeatFlow annotation(
      Placement(transformation(origin = {-64, 32}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Blocks.Sources.RealExpression Qexpr(y = if time < tShutdown then P0 else 0.0128*P0*(max((time - tShutdown)/3600, eps)^(-0.2) - (7200 + max((time - tShutdown)/3600, eps))^(-0.2))) annotation(
      Placement(transformation(origin = {-102, 32}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Blocks.Sources.RealExpression rotationSpeed(y = if time < tShutdown then rpsDisk else 0) annotation(
      Placement(transformation(origin = {-102, 8}, extent = {{-10, -10}, {10, 10}})));
  equation
    rotRPS_common = rotationSpeed.y;
    connect(prescribedHeatFlow.port, FuelPlate.port) annotation(
      Line(points = {{-54, 32}, {0, 32}}, color = {191, 0, 0}));
    connect(Qexpr.y, prescribedHeatFlow.Q_flow) annotation(
      Line(points = {{-91, 32}, {-74, 32}}, color = {0, 0, 127}));
  connect(disk.fuel_port1, FuelPlate.port) annotation(
      Line(points = {{42, 0}, {0, 0}, {0, 32}}, color = {191, 0, 0}));
  connect(disk.fuel_port2, FuelPlate.port) annotation(
      Line(points = {{62, 0}, {72, 0}, {72, 8}, {0, 8}, {0, 32}}, color = {191, 0, 0}));
  connect(disk.TPV_port1, VacuumShell.port) annotation(
      Line(points = {{42, -6}, {30, -6}, {30, -40}, {90, -40}}, color = {191, 0, 0}));
  connect(disk.TPV_port_cond, VacuumShell.port) annotation(
      Line(points = {{42, -16}, {30, -16}, {30, -40}, {90, -40}}, color = {191, 0, 0}));
  connect(disk.TPV_port2, VacuumShell.port) annotation(
      Line(points = {{62, -6}, {72, -6}, {72, -40}, {90, -40}}, color = {191, 0, 0}));
  connect(disk.fuel_port_cond, FuelPlate.port) annotation(
      Line(points = {{42, -12}, {22, -12}, {22, 32}, {0, 32}}, color = {191, 0, 0}));
  connect(disk.fuel_port2_cond, FuelPlate.port) annotation(
      Line(points = {{62, -12}, {84, -12}, {84, 32}, {0, 32}}, color = {191, 0, 0}));
  connect(disk.TPV_port2_cond, VacuumShell.port) annotation(
      Line(points = {{62, -16}, {72, -16}, {72, -40}, {90, -40}}, color = {191, 0, 0}));
  connect(VacuumShell.port, cellHeat.port_a) annotation(
      Line(points = {{90, -40}, {100, -40}}, color = {191, 0, 0}));
  connect(cellHeat.port_b, cellTemp.port) annotation(
      Line(points = {{120, -40}, {140, -40}}, color = {191, 0, 0}));
    annotation(
      Diagram(coordinateSystem(extent = {{-120, 100}, {180, -60}})),
      experiment(StartTime = 0, StopTime = 700, Tolerance = 1e-06, Interval = 0.2));
  end Reactor;

  annotation(
    uses(Modelica(version = "4.0.0")));
end RIMAEL;
