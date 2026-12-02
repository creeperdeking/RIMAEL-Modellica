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
    parameter Boolean fullViewGate = false "0 unless the mobile arc is fully inside the static arc, then the duty-cycle gain";
    // Outputs
    Modelica.Blocks.Interfaces.RealOutput frac "Partial overlap 0..1, or full-view duty-cycle gain" annotation(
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
    Real staticLen_deg;
    Real partial;
    Real slack;
  equation
  // Time-varying rotation (deg)
    theta_deg = CIRCLE*rotRPS*time;
  // Mobile arc at time t
    msA_deg = ms1a_deg + theta_deg;
    msB_deg = ms1b_deg + theta_deg;
  // Mobile arc length (constant)
    msLen_deg = mod360(ms1b_deg - ms1a_deg);
    staticLen_deg = mod360(ss1b_deg - ss1a_deg);
  // Overlap length and fraction (guard against zero-length mobile arc)
    Lovl_deg = overlapArcLenDeg(ss1a_deg, ss1b_deg, msA_deg, msB_deg);
    partial = if msLen_deg > 0 then max(0, min(1, Lovl_deg/msLen_deg)) else 0;
  // Full view exists only while the static arc is wider than the mobile arc.
  // Gain = arc / (arc − section) so the time average equals the partial-overlap average.
    slack = staticLen_deg - msLen_deg;
    frac = if not fullViewGate then partial elseif slack > 1e-3 then (if Lovl_deg >= msLen_deg - 1e-6 then staticLen_deg/slack else 0) else partial;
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
    parameter Boolean intoPortA = false "If true, heat may enter port_a and cannot leave it";
    Modelica.Blocks.Interfaces.RealInput f "View fraction. Above 1 is a full-view duty-cycle gain" annotation(
      Placement(transformation(extent = {{-10, 90}, {10, 110}}), iconTransformation(extent = {{-10, 90}, {10, 110}})));
  protected
    Real fclamped;
    Real Q_raw;
  equation
    fclamped = max(0, f);
    Q_raw = fclamped*Gr_base*Modelica.Constants.sigma*(port_a.T^4 - port_b.T^4);
    // Q_flow is heat from port_a to port_b. A negative value enters port_a.
    Q_flow = if intoPortA then min(Q_raw, 0) else Q_raw;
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
    parameter Boolean intoPortA = false "If true, heat may enter port_a and cannot leave it";
    Modelica.Blocks.Interfaces.RealInput f "View fraction. Above 1 is a full-view duty-cycle gain" annotation(
      Placement(transformation(extent = {{-10, 90}, {10, 110}}), iconTransformation(extent = {{-10, 90}, {10, 110}})));
  protected
    Real G "W/K";
    Real fclamped;
    Real Q_raw;
  equation
    fclamped = max(0, f);
  // switch conductance at tSwitch
    G = if time < tSwitch then Goff else Gon;
    Q_raw = fclamped*G*dT;
    // Q_flow is heat from port_a to port_b. A negative value enters port_a.
    Q_flow = if intoPortA then min(Q_raw, 0) else Q_raw;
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

  model DiskSection
    import Modelica.Units.SI;
    parameter Real tSwitch;
    // Parameters
    parameter SI.HeatCapacity C = 6758 "Heat capacity (J/K)";
    parameter SI.Temperature T_start = 293.15 "Start temperature";
    parameter Integer section_num = 2 "Assigned disk section";
    parameter Integer N = 12 "Number of disk angular sectors";
    parameter Integer Lm = 2 "Mobile arc width in sectors (overlap window)";
    outer Real rotRPS_common;
    outer parameter Real Gr_fuel;
    outer parameter Real Gr_shield;
    outer parameter Real Gr_tpv;
    outer parameter Real G_fuel_gap "Helium conductance of one face fully on the fuel arc [W/K]";
    outer parameter Real G_disk_shell "Helium conductance of one face fully on the TPV arc [W/K]";
    outer parameter Real G_shield "Helium conductance of one face fully on a shield arc [W/K]";
    // Circuit fractions of the full disk (sum ≈ 1); set from the app geometry.
    outer parameter Real fuel_arc_frac;
    outer parameter Real tpv_arc_frac;
    outer parameter Real shield1_arc_frac;
    outer parameter Real shield2_arc_frac;
    // External port (environment side) + fraction input
    // Internals
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_a capacitor_port annotation(
      Placement(transformation(origin = {126, 152}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {80, -62}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_a fuel_port annotation(
      Placement(transformation(origin = {-120, 106}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {-100, 56}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_a shield1_port annotation(
      Placement(transformation(origin = {-120, 44}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {-100, 26}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_a TPV_port annotation(
      Placement(transformation(origin = {-120, -30}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {-100, -4}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_a shield2_port annotation(
      Placement(transformation(origin = {-120, -102}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {-100, -34}, extent = {{-10, -10}, {10, 10}})));
    FracRadiation fracRad_fuel(Gr_base = Gr_fuel) annotation(
      Placement(transformation(origin = {-3, 107}, extent = {{-15, -15}, {15, 15}})));
    FracRadiation fracRad_shield1(Gr_base = Gr_shield, intoPortA = true) annotation(
      Placement(transformation(origin = {-2, 44}, extent = {{-16, -16}, {16, 16}})));
    FracRadiation fracRad_shield2(Gr_base = Gr_shield, intoPortA = true) annotation(
      Placement(transformation(origin = {-2, -102}, extent = {{-16, -16}, {16, 16}})));
    FracRadiation fracRad_TPV(Gr_base = Gr_tpv) annotation(
      Placement(transformation(origin = {-2, -30}, extent = {{-16, -16}, {16, 16}})));
  protected
    parameter Real delta = 360.0/N "Sector width (deg)";
    parameter Real eps_arc = 1e-6 "Avoid zero-length mobile/static arcs";
    // Static arcs laid out CCW: fuel → shield1 → TPV → shield2 (same order as before).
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
    // Mobile window for fuel and TPV (Lm sectors wide), matching the previous Lm=2 setup.
    parameter Real ms_a = (section_num - 1)*delta;
    parameter Real ms_b = ms_a + (if Lm >= N then Lm*delta - eps_arc else Lm*delta);
    // Shield exchange uses the section itself, one sector wide.
    parameter Real sec_a = (section_num - 1)*delta;
    parameter Real sec_b = sec_a + delta;
  public
    CircularSegmentOverlapDeg ovl_shield2(ss1a_deg = sh2_a, ss1b_deg = sh2_b, ms1a_deg = sec_a, ms1b_deg = sec_b, rotRPS = rotRPS_common, fullViewGate = true) annotation(
      Placement(transformation(origin = {-63, -77}, extent = {{-15, -15}, {15, 15}})));
    CircularSegmentOverlapDeg ovl_TPV(ss1a_deg = tpv_a, ss1b_deg = tpv_b, ms1a_deg = ms_a, ms1b_deg = ms_b, rotRPS = rotRPS_common) annotation(
      Placement(transformation(origin = {-63, -5}, extent = {{-15, -15}, {15, 15}})));
    CircularSegmentOverlapDeg ovl_fuel(ss1a_deg = fuel_a, ss1b_deg = fuel_b, ms1a_deg = ms_a, ms1b_deg = ms_b, rotRPS = rotRPS_common) annotation(
      Placement(transformation(origin = {-63, 127}, extent = {{-15, -15}, {15, 15}})));
    CircularSegmentOverlapDeg ovl_shield1(ss1a_deg = sh1_a, ss1b_deg = sh1_b, ms1a_deg = sec_a, ms1b_deg = sec_b, rotRPS = rotRPS_common, fullViewGate = true) annotation(
      Placement(transformation(origin = {-63, 65}, extent = {{-15, -15}, {15, 15}})));
    Modelica.Thermal.HeatTransfer.Components.HeatCapacitor disk_section_heatCapacitor(C = C, T(start = T_start)) annotation(
      Placement(transformation(origin = {85, 171}, extent = {{-19, -19}, {19, 19}})));
    SwitchedThermalConductor conduction_fuel(tSwitch = tSwitch, Goff = G_fuel_gap, Gon = G_fuel_gap) annotation(
      Placement(transformation(origin = {52, 108}, extent = {{10, -10}, {-10, 10}}, rotation = -0)));
    SwitchedThermalConductor conduction_shield(tSwitch = tSwitch, Goff = G_shield, Gon = G_shield, intoPortA = true) annotation(
      Placement(transformation(origin = {52, 44}, extent = {{10, -10}, {-10, 10}}, rotation = -0)));
    SwitchedThermalConductor conduction_TPV(tSwitch = tSwitch, Goff = G_disk_shell, Gon = G_disk_shell) annotation(
      Placement(transformation(origin = {52, -30}, extent = {{10, -10}, {-10, 10}}, rotation = -0)));
    SwitchedThermalConductor conduction_shield2(tSwitch = tSwitch, Goff = G_shield, Gon = G_shield, intoPortA = true) annotation(
      Placement(transformation(origin = {52, -102}, extent = {{10, -10}, {-10, 10}}, rotation = -0)));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_a fuel_port_cond annotation(
      Placement(transformation(origin = {126, 108}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {100, 56}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_a shield1_port_cond annotation(
      Placement(transformation(origin = {124, 44}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {100, 26}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_a TPV_port_cond annotation(
      Placement(transformation(origin = {122, -30}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {100, -4}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_a shield2_port_cond annotation(
      Placement(transformation(origin = {120, -102}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {100, -34}, extent = {{-10, -10}, {10, 10}})));
  equation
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
    connect(shield1_port, fracRad_shield1.port_a) annotation(
      Line(points = {{-120, 44}, {-18, 44}}, color = {191, 0, 0}));
    connect(TPV_port, fracRad_TPV.port_a) annotation(
      Line(points = {{-120, -30}, {-18, -30}}, color = {191, 0, 0}));
    connect(shield2_port, fracRad_shield2.port_a) annotation(
      Line(points = {{-120, -102}, {-18, -102}}, color = {191, 0, 0}));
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
    connect(conduction_shield2.port_a, shield2_port_cond) annotation(
      Line(points = {{62, -102}, {120, -102}}, color = {191, 0, 0}));
    connect(TPV_port_cond, conduction_TPV.port_a) annotation(
      Line(points = {{122, -30}, {62, -30}}, color = {191, 0, 0}));
    connect(conduction_fuel.port_a, fuel_port_cond) annotation(
      Line(points = {{62, 108}, {126, 108}}, color = {191, 0, 0}));
    connect(conduction_shield.port_a, shield1_port_cond) annotation(
      Line(points = {{62, 44}, {124, 44}}, color = {191, 0, 0}));
    annotation(
      Icon(coordinateSystem(extent = {{-100, -100}, {100, 100}}), graphics = {Rectangle(extent = {{-80, 40}, {80, -40}}), Line(points = {{-80, 0}, {-40, 0}}, thickness = 1), Line(points = {{40, 0}, {80, 0}}, thickness = 1), Line(points = {{0, 20}, {0, -20}}, thickness = 2), Text(extent = {{-70, 70}, {70, 90}}, textString = "DiskSection")}),
      Diagram(coordinateSystem(extent = {{-140, 160}, {140, -140}}), graphics = {Text(origin = {2, 122}, extent = {{-98, 84}, {98, 98}}, textString = "Disc section
  Radiation and conduction simulated depending on disc section position", textStyle = {TextStyle.Bold})}));
  end DiskSection;

  model TwoFaceDiskSection
    import Modelica.Units.SI;
    parameter Real tSwitch;
    // Parameters
    parameter SI.HeatCapacity C = 6758 "Heat capacity (J/K)";
    parameter SI.Temperature T_start = 293.15 "Start temperature";
    parameter Integer section_num = 2 "Assigned disk section";
    outer Real rotRPS_common;
    outer parameter Real Gr_fuel;
    outer parameter Real Gr_shield;
    outer parameter Real Gr_tpv;
    // Half-capacity for each face
    final parameter SI.HeatCapacity C_each = C/2;
    // External port (environment side) + fraction input
    // Internals
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_a fuel_port1 annotation(
      Placement(transformation(origin = {-120, 118}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {-102, 98}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_a shield1_port1 annotation(
      Placement(transformation(origin = {-120, 100}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {-102, 70}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_a TPV_port1 annotation(
      Placement(transformation(origin = {-120, 82}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {-102, 42}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_a shield2_port1 annotation(
      Placement(transformation(origin = {-120, 64}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {-102, 14}, extent = {{-10, -10}, {10, 10}})));
    DiskSection diskSection1(tSwitch = tSwitch, C = C_each, T_start = T_start, section_num = section_num) annotation(
      Placement(transformation(origin = {-51, 107}, extent = {{-19, -19}, {19, 19}})));
    DiskSection diskSection2(tSwitch = tSwitch, C = C_each, T_start = T_start, section_num = section_num) annotation(
      Placement(transformation(origin = {-51, -9}, extent = {{-19, -19}, {19, 19}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_b fuel_port2 annotation(
      Placement(transformation(origin = {-120, 2}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {100, 98}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_b shield1_port2 annotation(
      Placement(transformation(origin = {-120, -16}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {100, 70}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_b TPV_port2 annotation(
      Placement(transformation(origin = {-120, -34}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {100, 42}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_b shield2_port2 annotation(
      Placement(transformation(origin = {-120, -52}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {100, 14}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Components.ThermalConductor thermalConductor(G = 18149) annotation(
      Placement(transformation(origin = {-12, 52}, extent = {{-22, -22}, {22, 22}}, rotation = -90)));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_b section_temperature_port annotation(
      Placement(transformation(origin = {118, 44}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {42, -60}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_b fuel_port_cond2 annotation(
      Placement(transformation(origin = {122, 2}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {100, -14}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_b shield1_port_cond2 annotation(
      Placement(transformation(origin = {122, -20}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {100, -42}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_b TPV_port_cond2 annotation(
      Placement(transformation(origin = {122, -40}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {100, -70}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_a fuel_port_cond annotation(
      Placement(transformation(origin = {120, 138}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {-102, -14}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_a TPV_port_cond annotation(
      Placement(transformation(origin = {120, 98}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {-102, -70}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_a shield1_port_cond annotation(
      Placement(transformation(origin = {120, 118}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {-102, -42}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_a shield2_port_cond annotation(
      Placement(transformation(origin = {120, 78}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {-102, -98}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_b shield2_port_cond2 annotation(
      Placement(transformation(origin = {122, -60}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {100, -98}, extent = {{-10, -10}, {10, 10}})));
  equation
  // EXACTLY ONE thermal path: p --(port_a)-> rad --(port_b)-> cap
    connect(fuel_port1, diskSection1.fuel_port) annotation(
      Line(points = {{-120, 118}, {-70, 118}}, color = {191, 0, 0}));
    connect(fuel_port2, diskSection2.fuel_port) annotation(
      Line(points = {{-120, 2}, {-70, 2}}, color = {191, 0, 0}));
    connect(thermalConductor.port_a, section_temperature_port) annotation(
      Line(points = {{-12, 74}, {44, 74}, {44, 44}, {118, 44}}, color = {191, 0, 0}));
    connect(shield2_port1, diskSection1.shield2_port) annotation(
      Line(points = {{-120, 64}, {-88, 64}, {-88, 100}, {-70, 100}}, color = {191, 0, 0}));
    connect(TPV_port1, diskSection1.TPV_port) annotation(
      Line(points = {{-120, 82}, {-92, 82}, {-92, 106}, {-70, 106}}, color = {191, 0, 0}));
    connect(shield1_port1, diskSection1.shield1_port) annotation(
      Line(points = {{-120, 100}, {-96, 100}, {-96, 112}, {-70, 112}}, color = {191, 0, 0}));
    connect(shield1_port2, diskSection2.shield1_port) annotation(
      Line(points = {{-120, -16}, {-108, -16}, {-108, -4}, {-70, -4}}, color = {191, 0, 0}));
    connect(TPV_port2, diskSection2.TPV_port) annotation(
      Line(points = {{-120, -34}, {-102, -34}, {-102, -10}, {-70, -10}}, color = {191, 0, 0}));
    connect(shield2_port2, diskSection2.shield2_port) annotation(
      Line(points = {{-120, -52}, {-98, -52}, {-98, -16}, {-70, -16}}, color = {191, 0, 0}));
    connect(diskSection2.fuel_port_cond, fuel_port_cond2) annotation(
      Line(points = {{-32, 2}, {122, 2}}, color = {191, 0, 0}));
    connect(diskSection2.shield1_port_cond, shield1_port_cond2) annotation(
      Line(points = {{-32, -4}, {76, -4}, {76, -20}, {122, -20}}, color = {191, 0, 0}));
    connect(diskSection2.TPV_port_cond, TPV_port_cond2) annotation(
      Line(points = {{-32, -10}, {70, -10}, {70, -40}, {122, -40}}, color = {191, 0, 0}));
    connect(diskSection1.fuel_port_cond, fuel_port_cond) annotation(
      Line(points = {{-32, 118}, {62, 118}, {62, 138}, {120, 138}}, color = {191, 0, 0}));
    connect(diskSection1.shield1_port_cond, shield1_port_cond) annotation(
      Line(points = {{-32, 112}, {70, 112}, {70, 118}, {120, 118}}, color = {191, 0, 0}));
    connect(diskSection1.TPV_port_cond, TPV_port_cond) annotation(
      Line(points = {{-32, 106}, {70, 106}, {70, 98}, {120, 98}}, color = {191, 0, 0}));
    connect(diskSection1.shield2_port_cond, shield2_port_cond) annotation(
      Line(points = {{-32, 100}, {62, 100}, {62, 78}, {120, 78}}, color = {191, 0, 0}));
    connect(diskSection2.capacitor_port, thermalConductor.port_b) annotation(
      Line(points = {{-36, -20}, {-36, -50}, {-12, -50}, {-12, 30}}, color = {191, 0, 0}));
    connect(diskSection1.capacitor_port, thermalConductor.port_a) annotation(
      Line(points = {{-36, 96}, {-12, 96}, {-12, 74}}, color = {191, 0, 0}));
    connect(diskSection2.shield2_port_cond, shield2_port_cond2) annotation(
      Line(points = {{-32, -16}, {50, -16}, {50, -60}, {122, -60}}, color = {191, 0, 0}));
    annotation(
      Icon(coordinateSystem(extent = {{-100, -100}, {100, 100}}), graphics = {Rectangle(extent = {{-80, 40}, {80, -40}}), Line(points = {{-80, 0}, {-40, 0}}, thickness = 1), Line(points = {{40, 0}, {80, 0}}, thickness = 1), Line(points = {{0, 20}, {0, -20}}, thickness = 2), Text(origin = {0, -20}, extent = {{-70, 70}, {70, 90}}, textString = "TwoSidedDiskSection"), Line(origin = {-7, 0}, points = {{-139, 0}, {-77, 0}, {139, 0}}), Text(origin = {0, -75}, extent = {{-28, 15}, {28, -15}}, textString = "conduction"), Text(origin = {2, 85}, extent = {{-28, 15}, {28, -15}}, textString = "radiation")}),
      Diagram(coordinateSystem(extent = {{-120, 160}, {120, -100}}), graphics = {Text(origin = {4, 56}, extent = {{-98, 84}, {98, 98}}, textString = "Two sided disk section")}));
  end TwoFaceDiskSection;

  model Disk
    import Modelica.Units.SI;
    parameter Real tSwitch;
    // Parameters
    parameter SI.HeatCapacity heat_capacity_section = 6758 "Heat capacity (J/K)";
    parameter SI.Temperature T_start = 293.15 "Start temperature";
    Real T_mean "Mean of the twelve sector temperatures [K]";
    Real T_section[12] "Section temperature. T_section[1] is the window that starts at 0 deg [K]";
    Real T_section0 "Temperature of the sector whose window starts at 0 deg [K]";
    // External port (environment side) + fraction input
    // Internals
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_a fuel_port1 annotation(
      Placement(transformation(origin = {-130, 284}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {-100, 98}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_a shield1_port1 annotation(
      Placement(transformation(origin = {-130, 266}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {-100, 70}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_a TPV_port1 annotation(
      Placement(transformation(origin = {-130, 248}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {-100, 42}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_a shield2_port1 annotation(
      Placement(transformation(origin = {-130, 230}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {-100, 14}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_b fuel_port2 annotation(
      Placement(transformation(origin = {116, 274}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {100, 98}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_b shield1_port2 annotation(
      Placement(transformation(origin = {116, 256}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {100, 70}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_b TPV_port2 annotation(
      Placement(transformation(origin = {116, 238}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {100, 42}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_b shield2_port2 annotation(
      Placement(transformation(origin = {116, 220}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {100, 14}, extent = {{-10, -10}, {10, 10}})));
    TwoFaceDiskSection twoFaceDiskSection1(tSwitch = tSwitch, C = heat_capacity_section, T_start = T_start, section_num = 1) annotation(
      Placement(transformation(origin = {-16, 196}, extent = {{-24, -24}, {24, 24}})));
    TwoFaceDiskSection twoFaceDiskSection2(tSwitch = tSwitch, C = heat_capacity_section, T_start = T_start, section_num = 2) annotation(
      Placement(transformation(origin = {-16, 142}, extent = {{-24, -24}, {24, 24}})));
    TwoFaceDiskSection twoFaceDiskSection3(tSwitch = tSwitch, C = heat_capacity_section, T_start = T_start, section_num = 3) annotation(
      Placement(transformation(origin = {-16, 88}, extent = {{-24, -24}, {24, 24}})));
    TwoFaceDiskSection twoFaceDiskSection4(tSwitch = tSwitch, C = heat_capacity_section, T_start = T_start, section_num = 4) annotation(
      Placement(transformation(origin = {-16, 34}, extent = {{-24, -24}, {24, 24}})));
    TwoFaceDiskSection twoFaceDiskSection5(tSwitch = tSwitch, C = heat_capacity_section, T_start = T_start, section_num = 5) annotation(
      Placement(transformation(origin = {-16, -20}, extent = {{-24, -24}, {24, 24}})));
    TwoFaceDiskSection twoFaceDiskSection6(tSwitch = tSwitch, C = heat_capacity_section, T_start = T_start, section_num = 6) annotation(
      Placement(transformation(origin = {-16, -74}, extent = {{-24, -24}, {24, 24}})));
    TwoFaceDiskSection twoFaceDiskSection7(tSwitch = tSwitch, C = heat_capacity_section, T_start = T_start, section_num = 7) annotation(
      Placement(transformation(origin = {-16, -128}, extent = {{-24, -24}, {24, 24}})));
    TwoFaceDiskSection twoFaceDiskSection8(tSwitch = tSwitch, C = heat_capacity_section, T_start = T_start, section_num = 8) annotation(
      Placement(transformation(origin = {-16, -182}, extent = {{-24, -24}, {24, 24}})));
    TwoFaceDiskSection twoFaceDiskSection9(tSwitch = tSwitch, C = heat_capacity_section, T_start = T_start, section_num = 9) annotation(
      Placement(transformation(origin = {-16, -236}, extent = {{-24, -24}, {24, 24}})));
    TwoFaceDiskSection twoFaceDiskSection10(tSwitch = tSwitch, C = heat_capacity_section, T_start = T_start, section_num = 10) annotation(
      Placement(transformation(origin = {-16, -290}, extent = {{-24, -24}, {24, 24}})));
    TwoFaceDiskSection twoFaceDiskSection11(tSwitch = tSwitch, C = heat_capacity_section, T_start = T_start, section_num = 11) annotation(
      Placement(transformation(origin = {-16, -344}, extent = {{-24, -24}, {24, 24}})));
    TwoFaceDiskSection twoFaceDiskSection12(tSwitch = tSwitch, C = heat_capacity_section, T_start = T_start, section_num = 12) annotation(
      Placement(transformation(origin = {-16, -398}, extent = {{-24, -24}, {24, 24}})));
    Modelica.Thermal.HeatTransfer.Sensors.TemperatureSensor tSens1 annotation(
      Placement(transformation(origin = {92, 182}, extent = {{-14, -14}, {14, 14}})));
    Modelica.Thermal.HeatTransfer.Sensors.TemperatureSensor tSens2 annotation(
      Placement(transformation(origin = {92, 128}, extent = {{-14, -14}, {14, 14}})));
    Modelica.Thermal.HeatTransfer.Sensors.TemperatureSensor tSens3 annotation(
      Placement(transformation(origin = {92, 74}, extent = {{-14, -14}, {14, 14}})));
    Modelica.Thermal.HeatTransfer.Sensors.TemperatureSensor tSens4 annotation(
      Placement(transformation(origin = {92, 20}, extent = {{-14, -14}, {14, 14}})));
    Modelica.Thermal.HeatTransfer.Sensors.TemperatureSensor tSens5 annotation(
      Placement(transformation(origin = {92, -34}, extent = {{-14, -14}, {14, 14}})));
    Modelica.Thermal.HeatTransfer.Sensors.TemperatureSensor tSens6 annotation(
      Placement(transformation(origin = {92, -88}, extent = {{-14, -14}, {14, 14}})));
    Modelica.Thermal.HeatTransfer.Sensors.TemperatureSensor tSens7 annotation(
      Placement(transformation(origin = {92, -142}, extent = {{-14, -14}, {14, 14}})));
    Modelica.Thermal.HeatTransfer.Sensors.TemperatureSensor tSens8 annotation(
      Placement(transformation(origin = {92, -196}, extent = {{-14, -14}, {14, 14}})));
    Modelica.Thermal.HeatTransfer.Sensors.TemperatureSensor tSens9 annotation(
      Placement(transformation(origin = {92, -250}, extent = {{-14, -14}, {14, 14}})));
    Modelica.Thermal.HeatTransfer.Sensors.TemperatureSensor tSens10 annotation(
      Placement(transformation(origin = {92, -304}, extent = {{-14, -14}, {14, 14}})));
    Modelica.Thermal.HeatTransfer.Sensors.TemperatureSensor tSens11 annotation(
      Placement(transformation(origin = {92, -358}, extent = {{-14, -14}, {14, 14}})));
    Modelica.Thermal.HeatTransfer.Sensors.TemperatureSensor tSens12 annotation(
      Placement(transformation(origin = {92, -412}, extent = {{-14, -14}, {14, 14}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_a fuel_port_cond annotation(
      Placement(transformation(origin = {-130, 130}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {-100, -14}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_a shield1_port_cond annotation(
      Placement(transformation(origin = {-130, 112}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {-100, -42}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_a TPV_port_cond annotation(
      Placement(transformation(origin = {-130, 94}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {-100, -70}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_a shield2_port_cond annotation(
      Placement(transformation(origin = {-130, 74}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {-100, -98}, extent = {{-10, -10}, {10, 10}})));
  Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_b fuel_port2_cond annotation(
      Placement(transformation(origin = {120, 134}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {100, -14}, extent = {{-10, -10}, {10, 10}})));
  Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_b shield1_port2_cond annotation(
      Placement(transformation(origin = {120, 116}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {100, -42}, extent = {{-10, -10}, {10, 10}})));
  Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_b TPV_port2_cond annotation(
      Placement(transformation(origin = {120, 98}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {100, -70}, extent = {{-10, -10}, {10, 10}})));
  Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_b shield2_port2_cond annotation(
      Placement(transformation(origin = {120, 78}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {100, -98}, extent = {{-10, -10}, {10, 10}})));
  equation
    T_mean = (tSens1.T + tSens2.T + tSens3.T + tSens4.T + tSens5.T + tSens6.T + tSens7.T + tSens8.T + tSens9.T + tSens10.T + tSens11.T + tSens12.T)/12;
    // section_num 1 starts at 0 deg. T_section[1] is disk section 0.
    T_section = {tSens1.T, tSens2.T, tSens3.T, tSens4.T, tSens5.T, tSens6.T, tSens7.T, tSens8.T, tSens9.T, tSens10.T, tSens11.T, tSens12.T};
    T_section0 = T_section[1];
  // EXACTLY ONE thermal path: p --(port_a)-> rad --(port_b)-> cap
    connect(fuel_port1, twoFaceDiskSection1.fuel_port1) annotation(
      Line(points = {{-130, 284}, {-85, 284}, {-85, 220}, {-40, 220}}, color = {191, 0, 0}));
    connect(shield1_port1, twoFaceDiskSection1.shield1_port1) annotation(
      Line(points = {{-130, 266}, {-52, 266}, {-52, 213}, {-40, 213}}, color = {191, 0, 0}));
    connect(TPV_port1, twoFaceDiskSection1.TPV_port1) annotation(
      Line(points = {{-130, 248}, {-85, 248}, {-85, 206}, {-40, 206}}, color = {191, 0, 0}));
    connect(shield2_port1, twoFaceDiskSection1.shield2_port1) annotation(
      Line(points = {{-130, 230}, {-60, 230}, {-60, 199}, {-40, 199}}, color = {191, 0, 0}));
    connect(fuel_port1, twoFaceDiskSection2.fuel_port1) annotation(
      Line(points = {{-130, 284}, {-48, 284}, {-48, 166}, {-40, 166}}, color = {191, 0, 0}));
    connect(shield1_port1, twoFaceDiskSection2.shield1_port1) annotation(
      Line(points = {{-130, 266}, {-52, 266}, {-52, 159}, {-40, 159}}, color = {191, 0, 0}));
    connect(TPV_port1, twoFaceDiskSection2.TPV_port1) annotation(
      Line(points = {{-130, 248}, {-56, 248}, {-56, 152}, {-40, 152}}, color = {191, 0, 0}));
    connect(fuel_port1, twoFaceDiskSection3.fuel_port1) annotation(
      Line(points = {{-130, 284}, {-48, 284}, {-48, 112}, {-40, 112}}, color = {191, 0, 0}));
    connect(shield1_port1, twoFaceDiskSection3.shield1_port1) annotation(
      Line(points = {{-130, 266}, {-52, 266}, {-52, 105}, {-40, 105}}, color = {191, 0, 0}));
    connect(TPV_port1, twoFaceDiskSection3.TPV_port1) annotation(
      Line(points = {{-130, 248}, {-56, 248}, {-56, 98}, {-40, 98}}, color = {191, 0, 0}));
    connect(fuel_port1, twoFaceDiskSection4.fuel_port1) annotation(
      Line(points = {{-130, 284}, {-48, 284}, {-48, 58}, {-40, 58}}, color = {191, 0, 0}));
    connect(shield1_port1, twoFaceDiskSection4.shield1_port1) annotation(
      Line(points = {{-130, 266}, {-52, 266}, {-52, 51}, {-40, 51}}, color = {191, 0, 0}));
    connect(TPV_port1, twoFaceDiskSection4.TPV_port1) annotation(
      Line(points = {{-130, 248}, {-56, 248}, {-56, 44}, {-40, 44}}, color = {191, 0, 0}));
    connect(shield2_port1, twoFaceDiskSection4.shield2_port1) annotation(
      Line(points = {{-130, 230}, {-60, 230}, {-60, 37}, {-40, 37}}, color = {191, 0, 0}));
    connect(fuel_port1, twoFaceDiskSection5.fuel_port1) annotation(
      Line(points = {{-130, 284}, {-48, 284}, {-48, 4}, {-40, 4}}, color = {191, 0, 0}));
    connect(shield1_port1, twoFaceDiskSection5.shield1_port1) annotation(
      Line(points = {{-130, 266}, {-52, 266}, {-52, -3}, {-40, -3}}, color = {191, 0, 0}));
    connect(shield2_port1, twoFaceDiskSection3.shield2_port1) annotation(
      Line(points = {{-130, 230}, {-60, 230}, {-60, 91}, {-40, 91}}, color = {191, 0, 0}));
    connect(shield2_port1, twoFaceDiskSection2.shield2_port1) annotation(
      Line(points = {{-130, 230}, {-60, 230}, {-60, 145}, {-40, 145}}, color = {191, 0, 0}));
    connect(TPV_port1, twoFaceDiskSection5.TPV_port1) annotation(
      Line(points = {{-130, 248}, {-56, 248}, {-56, -10}, {-40, -10}}, color = {191, 0, 0}));
    connect(shield2_port1, twoFaceDiskSection5.shield2_port1) annotation(
      Line(points = {{-130, 230}, {-60, 230}, {-60, -17}, {-40, -17}}, color = {191, 0, 0}));
    connect(fuel_port1, twoFaceDiskSection6.fuel_port1) annotation(
      Line(points = {{-130, 284}, {-48, 284}, {-48, -50}, {-40, -50}}, color = {191, 0, 0}));
    connect(shield1_port1, twoFaceDiskSection6.shield1_port1) annotation(
      Line(points = {{-130, 266}, {-52, 266}, {-52, -57}, {-40, -57}}, color = {191, 0, 0}));
    connect(TPV_port1, twoFaceDiskSection6.TPV_port1) annotation(
      Line(points = {{-130, 248}, {-56, 248}, {-56, -64}, {-40, -64}}, color = {191, 0, 0}));
    connect(shield2_port1, twoFaceDiskSection6.shield2_port1) annotation(
      Line(points = {{-130, 230}, {-60, 230}, {-60, -71}, {-40, -71}}, color = {191, 0, 0}));
    connect(fuel_port1, twoFaceDiskSection7.fuel_port1) annotation(
      Line(points = {{-130, 284}, {-48, 284}, {-48, -104}, {-40, -104}}, color = {191, 0, 0}));
    connect(shield1_port1, twoFaceDiskSection7.shield1_port1) annotation(
      Line(points = {{-130, 266}, {-52, 266}, {-52, -111}, {-40, -111}}, color = {191, 0, 0}));
    connect(TPV_port1, twoFaceDiskSection7.TPV_port1) annotation(
      Line(points = {{-130, 248}, {-56, 248}, {-56, -118}, {-40, -118}}, color = {191, 0, 0}));
    connect(shield2_port1, twoFaceDiskSection7.shield2_port1) annotation(
      Line(points = {{-130, 230}, {-60, 230}, {-60, -125}, {-40, -125}}, color = {191, 0, 0}));
    connect(fuel_port1, twoFaceDiskSection8.fuel_port1) annotation(
      Line(points = {{-130, 284}, {-48, 284}, {-48, -158}, {-40, -158}}, color = {191, 0, 0}));
    connect(shield1_port1, twoFaceDiskSection8.shield1_port1) annotation(
      Line(points = {{-130, 266}, {-52, 266}, {-52, -165}, {-40, -165}}, color = {191, 0, 0}));
    connect(TPV_port1, twoFaceDiskSection8.TPV_port1) annotation(
      Line(points = {{-130, 248}, {-56, 248}, {-56, -172}, {-40, -172}}, color = {191, 0, 0}));
    connect(shield2_port1, twoFaceDiskSection8.shield2_port1) annotation(
      Line(points = {{-130, 230}, {-60, 230}, {-60, -179}, {-40, -179}}, color = {191, 0, 0}));
    connect(fuel_port1, twoFaceDiskSection9.fuel_port1) annotation(
      Line(points = {{-130, 284}, {-48, 284}, {-48, -212}, {-40, -212}}, color = {191, 0, 0}));
    connect(shield1_port1, twoFaceDiskSection9.shield1_port1) annotation(
      Line(points = {{-130, 266}, {-52, 266}, {-52, -219}, {-40, -219}}, color = {191, 0, 0}));
    connect(TPV_port1, twoFaceDiskSection9.TPV_port1) annotation(
      Line(points = {{-130, 248}, {-56, 248}, {-56, -226}, {-40, -226}}, color = {191, 0, 0}));
    connect(shield2_port1, twoFaceDiskSection9.shield2_port1) annotation(
      Line(points = {{-130, 230}, {-60, 230}, {-60, -233}, {-40, -233}}, color = {191, 0, 0}));
    connect(fuel_port1, twoFaceDiskSection10.fuel_port1) annotation(
      Line(points = {{-130, 284}, {-48, 284}, {-48, -266}, {-40, -266}}, color = {191, 0, 0}));
    connect(shield1_port1, twoFaceDiskSection10.shield1_port1) annotation(
      Line(points = {{-130, 266}, {-52, 266}, {-52, -273}, {-40, -273}}, color = {191, 0, 0}));
    connect(TPV_port1, twoFaceDiskSection10.TPV_port1) annotation(
      Line(points = {{-130, 248}, {-56, 248}, {-56, -280}, {-40, -280}}, color = {191, 0, 0}));
    connect(shield2_port1, twoFaceDiskSection10.shield2_port1) annotation(
      Line(points = {{-130, 230}, {-60, 230}, {-60, -287}, {-40, -287}}, color = {191, 0, 0}));
    connect(fuel_port1, twoFaceDiskSection11.fuel_port1) annotation(
      Line(points = {{-130, 284}, {-48, 284}, {-48, -320}, {-40, -320}}, color = {191, 0, 0}));
    connect(shield1_port1, twoFaceDiskSection11.shield1_port1) annotation(
      Line(points = {{-130, 266}, {-52, 266}, {-52, -327}, {-40, -327}}, color = {191, 0, 0}));
    connect(TPV_port1, twoFaceDiskSection11.TPV_port1) annotation(
      Line(points = {{-130, 248}, {-56, 248}, {-56, -334}, {-40, -334}}, color = {191, 0, 0}));
    connect(shield2_port1, twoFaceDiskSection11.shield2_port1) annotation(
      Line(points = {{-130, 230}, {-60, 230}, {-60, -341}, {-40, -341}}, color = {191, 0, 0}));
    connect(fuel_port1, twoFaceDiskSection12.fuel_port1) annotation(
      Line(points = {{-130, 284}, {-48, 284}, {-48, -374}, {-40, -374}}, color = {191, 0, 0}));
    connect(shield1_port1, twoFaceDiskSection12.shield1_port1) annotation(
      Line(points = {{-130, 266}, {-52, 266}, {-52, -381}, {-40, -381}}, color = {191, 0, 0}));
    connect(TPV_port1, twoFaceDiskSection12.TPV_port1) annotation(
      Line(points = {{-130, 248}, {-56, 248}, {-56, -388}, {-40, -388}}, color = {191, 0, 0}));
    connect(shield2_port1, twoFaceDiskSection12.shield2_port1) annotation(
      Line(points = {{-130, 230}, {-60, 230}, {-60, -395}, {-40, -395}}, color = {191, 0, 0}));
    connect(fuel_port2, twoFaceDiskSection2.fuel_port2) annotation(
      Line(points = {{116, 274}, {20, 274}, {20, 166}, {8, 166}}, color = {191, 0, 0}));
    connect(shield1_port2, twoFaceDiskSection1.shield1_port2) annotation(
      Line(points = {{116, 256}, {24, 256}, {24, 213}, {8, 213}}, color = {191, 0, 0}));
    connect(TPV_port2, twoFaceDiskSection1.TPV_port2) annotation(
      Line(points = {{116, 238}, {28, 238}, {28, 206}, {8, 206}}, color = {191, 0, 0}));
    connect(shield2_port2, twoFaceDiskSection1.shield2_port2) annotation(
      Line(points = {{116, 220}, {32, 220}, {32, 199}, {8, 199}}, color = {191, 0, 0}));
    connect(fuel_port2, twoFaceDiskSection3.fuel_port2) annotation(
      Line(points = {{116, 274}, {20, 274}, {20, 112}, {8, 112}}, color = {191, 0, 0}));
    connect(fuel_port2, twoFaceDiskSection4.fuel_port2) annotation(
      Line(points = {{116, 274}, {20, 274}, {20, 58}, {8, 58}}, color = {191, 0, 0}));
    connect(fuel_port2, twoFaceDiskSection5.fuel_port2) annotation(
      Line(points = {{116, 274}, {20, 274}, {20, 4}, {8, 4}}, color = {191, 0, 0}));
    connect(fuel_port2, twoFaceDiskSection6.fuel_port2) annotation(
      Line(points = {{116, 274}, {20, 274}, {20, -50}, {8, -50}}, color = {191, 0, 0}));
    connect(fuel_port2, twoFaceDiskSection7.fuel_port2) annotation(
      Line(points = {{116, 274}, {20, 274}, {20, -104}, {8, -104}}, color = {191, 0, 0}));
    connect(fuel_port2, twoFaceDiskSection8.fuel_port2) annotation(
      Line(points = {{116, 274}, {20, 274}, {20, -158}, {8, -158}}, color = {191, 0, 0}));
    connect(fuel_port2, twoFaceDiskSection9.fuel_port2) annotation(
      Line(points = {{116, 274}, {20, 274}, {20, -212}, {8, -212}}, color = {191, 0, 0}));
    connect(fuel_port2, twoFaceDiskSection10.fuel_port2) annotation(
      Line(points = {{116, 274}, {20, 274}, {20, -266}, {8, -266}}, color = {191, 0, 0}));
    connect(fuel_port2, twoFaceDiskSection11.fuel_port2) annotation(
      Line(points = {{116, 274}, {20, 274}, {20, -320}, {8, -320}}, color = {191, 0, 0}));
    connect(fuel_port2, twoFaceDiskSection12.fuel_port2) annotation(
      Line(points = {{116, 274}, {20, 274}, {20, -374}, {8, -374}}, color = {191, 0, 0}));
    connect(shield1_port2, twoFaceDiskSection2.shield1_port2) annotation(
      Line(points = {{116, 256}, {24, 256}, {24, 159}, {8, 159}}, color = {191, 0, 0}));
    connect(shield1_port2, twoFaceDiskSection3.shield1_port2) annotation(
      Line(points = {{116, 256}, {24, 256}, {24, 105}, {8, 105}}, color = {191, 0, 0}));
    connect(shield1_port2, twoFaceDiskSection4.shield1_port2) annotation(
      Line(points = {{116, 256}, {24, 256}, {24, 51}, {8, 51}}, color = {191, 0, 0}));
    connect(shield1_port2, twoFaceDiskSection5.shield1_port2) annotation(
      Line(points = {{116, 256}, {24, 256}, {24, -3}, {8, -3}}, color = {191, 0, 0}));
    connect(shield1_port2, twoFaceDiskSection6.shield1_port2) annotation(
      Line(points = {{116, 256}, {24, 256}, {24, -57}, {8, -57}}, color = {191, 0, 0}));
    connect(shield1_port2, twoFaceDiskSection7.shield1_port2) annotation(
      Line(points = {{116, 256}, {24, 256}, {24, -111}, {8, -111}}, color = {191, 0, 0}));
    connect(shield1_port2, twoFaceDiskSection8.shield1_port2) annotation(
      Line(points = {{116, 256}, {24, 256}, {24, -165}, {8, -165}}, color = {191, 0, 0}));
    connect(shield1_port2, twoFaceDiskSection10.shield1_port2) annotation(
      Line(points = {{116, 256}, {24, 256}, {24, -273}, {8, -273}}, color = {191, 0, 0}));
    connect(shield1_port2, twoFaceDiskSection9.shield1_port2) annotation(
      Line(points = {{116, 256}, {24, 256}, {24, -219}, {8, -219}}, color = {191, 0, 0}));
    connect(shield1_port2, twoFaceDiskSection11.shield1_port2) annotation(
      Line(points = {{116, 256}, {24, 256}, {24, -327}, {8, -327}}, color = {191, 0, 0}));
    connect(shield1_port2, twoFaceDiskSection12.shield1_port2) annotation(
      Line(points = {{116, 256}, {24, 256}, {24, -381}, {8, -381}}, color = {191, 0, 0}));
    connect(TPV_port2, twoFaceDiskSection2.TPV_port2) annotation(
      Line(points = {{116, 238}, {28, 238}, {28, 152}, {8, 152}}, color = {191, 0, 0}));
    connect(TPV_port2, twoFaceDiskSection3.TPV_port2) annotation(
      Line(points = {{116, 238}, {28, 238}, {28, 98}, {8, 98}}, color = {191, 0, 0}));
    connect(TPV_port2, twoFaceDiskSection4.TPV_port2) annotation(
      Line(points = {{116, 238}, {28, 238}, {28, 44}, {8, 44}}, color = {191, 0, 0}));
    connect(TPV_port2, twoFaceDiskSection5.TPV_port2) annotation(
      Line(points = {{116, 238}, {28, 238}, {28, -10}, {8, -10}}, color = {191, 0, 0}));
    connect(TPV_port2, twoFaceDiskSection6.TPV_port2) annotation(
      Line(points = {{116, 238}, {28, 238}, {28, -64}, {8, -64}}, color = {191, 0, 0}));
    connect(TPV_port2, twoFaceDiskSection7.TPV_port2) annotation(
      Line(points = {{116, 238}, {28, 238}, {28, -118}, {8, -118}}, color = {191, 0, 0}));
    connect(TPV_port2, twoFaceDiskSection8.TPV_port2) annotation(
      Line(points = {{116, 238}, {28, 238}, {28, -172}, {8, -172}}, color = {191, 0, 0}));
    connect(TPV_port2, twoFaceDiskSection9.TPV_port2) annotation(
      Line(points = {{116, 238}, {28, 238}, {28, -226}, {8, -226}}, color = {191, 0, 0}));
    connect(TPV_port2, twoFaceDiskSection10.TPV_port2) annotation(
      Line(points = {{116, 238}, {28, 238}, {28, -280}, {8, -280}}, color = {191, 0, 0}));
    connect(TPV_port2, twoFaceDiskSection11.TPV_port2) annotation(
      Line(points = {{116, 238}, {28, 238}, {28, -334}, {8, -334}}, color = {191, 0, 0}));
    connect(TPV_port2, twoFaceDiskSection12.TPV_port2) annotation(
      Line(points = {{116, 238}, {28, 238}, {28, -388}, {8, -388}}, color = {191, 0, 0}));
    connect(shield2_port2, twoFaceDiskSection2.shield2_port2) annotation(
      Line(points = {{116, 220}, {32, 220}, {32, 145}, {8, 145}}, color = {191, 0, 0}));
    connect(shield2_port2, twoFaceDiskSection3.shield2_port2) annotation(
      Line(points = {{116, 220}, {32, 220}, {32, 91}, {8, 91}}, color = {191, 0, 0}));
    connect(shield2_port2, twoFaceDiskSection4.shield2_port2) annotation(
      Line(points = {{116, 220}, {32, 220}, {32, 37}, {8, 37}}, color = {191, 0, 0}));
    connect(shield2_port2, twoFaceDiskSection5.shield2_port2) annotation(
      Line(points = {{116, 220}, {32, 220}, {32, -17}, {8, -17}}, color = {191, 0, 0}));
    connect(shield2_port2, twoFaceDiskSection6.shield2_port2) annotation(
      Line(points = {{116, 220}, {32, 220}, {32, -71}, {8, -71}}, color = {191, 0, 0}));
    connect(shield2_port2, twoFaceDiskSection7.shield2_port2) annotation(
      Line(points = {{116, 220}, {32, 220}, {32, -125}, {8, -125}}, color = {191, 0, 0}));
    connect(shield2_port2, twoFaceDiskSection8.shield2_port2) annotation(
      Line(points = {{116, 220}, {32, 220}, {32, -179}, {8, -179}}, color = {191, 0, 0}));
    connect(shield2_port2, twoFaceDiskSection9.shield2_port2) annotation(
      Line(points = {{116, 220}, {32, 220}, {32, -233}, {8, -233}}, color = {191, 0, 0}));
    connect(shield2_port2, twoFaceDiskSection10.shield2_port2) annotation(
      Line(points = {{116, 220}, {32, 220}, {32, -287}, {8, -287}}, color = {191, 0, 0}));
    connect(shield2_port2, twoFaceDiskSection11.shield2_port2) annotation(
      Line(points = {{116, 220}, {32, 220}, {32, -341}, {8, -341}}, color = {191, 0, 0}));
    connect(shield2_port2, twoFaceDiskSection12.shield2_port2) annotation(
      Line(points = {{116, 220}, {32, 220}, {32, -395}, {8, -395}}, color = {191, 0, 0}));
    connect(twoFaceDiskSection1.fuel_port2, fuel_port2) annotation(
      Line(points = {{8, 219.52}, {20, 219.52}, {20, 282.56}, {116, 282.56}}, color = {191, 0, 0}));
    connect(twoFaceDiskSection1.section_temperature_port, tSens1.port) annotation(
      Line(points = {{-5.92, 181.6}, {20.16, 181.6}, {20.16, 182}, {78, 182}}, color = {191, 0, 0}));
    connect(twoFaceDiskSection2.section_temperature_port, tSens2.port) annotation(
      Line(points = {{-5.92, 127.6}, {20.16, 127.6}, {20.16, 128}, {78, 128}}, color = {191, 0, 0}));
    connect(twoFaceDiskSection12.section_temperature_port, tSens12.port) annotation(
      Line(points = {{-5.92, -412.4}, {19.58, -412.4}, {19.58, -412}, {78, -412}}, color = {191, 0, 0}));
    connect(twoFaceDiskSection11.section_temperature_port, tSens11.port) annotation(
      Line(points = {{-5.92, -358.4}, {20.16, -358.4}, {20.16, -358}, {78, -358}}, color = {191, 0, 0}));
    connect(twoFaceDiskSection10.section_temperature_port, tSens10.port) annotation(
      Line(points = {{-5.92, -304.4}, {78, -304.4}, {78, -304}}, color = {191, 0, 0}));
    connect(twoFaceDiskSection9.section_temperature_port, tSens9.port) annotation(
      Line(points = {{-5.92, -250.4}, {20.16, -250.4}, {20.16, -250}, {78, -250}}, color = {191, 0, 0}));
    connect(twoFaceDiskSection8.section_temperature_port, tSens8.port) annotation(
      Line(points = {{-5.92, -196.4}, {20.16, -196.4}, {20.16, -196}, {78, -196}}, color = {191, 0, 0}));
    connect(twoFaceDiskSection7.section_temperature_port, tSens7.port) annotation(
      Line(points = {{-5.92, -142.4}, {20.16, -142.4}, {20.16, -142}, {78, -142}}, color = {191, 0, 0}));
    connect(twoFaceDiskSection6.section_temperature_port, tSens6.port) annotation(
      Line(points = {{-5.92, -88.4}, {20.16, -88.4}, {20.16, -88}, {78, -88}}, color = {191, 0, 0}));
    connect(twoFaceDiskSection5.section_temperature_port, tSens5.port) annotation(
      Line(points = {{-5.92, -34.4}, {20.16, -34.4}, {20.16, -34}, {78, -34}}, color = {191, 0, 0}));
    connect(twoFaceDiskSection4.section_temperature_port, tSens4.port) annotation(
      Line(points = {{-5.92, 19.6}, {78, 19.6}, {78, 20}}, color = {191, 0, 0}));
    connect(twoFaceDiskSection3.section_temperature_port, tSens3.port) annotation(
      Line(points = {{-5.92, 73.6}, {20.16, 73.6}, {20.16, 74}, {78, 74}}, color = {191, 0, 0}));
  connect(fuel_port_cond, twoFaceDiskSection1.fuel_port_cond) annotation(
      Line(points = {{-130, 130}, {-72, 130}, {-72, 192}, {-40, 192}}, color = {191, 0, 0}));
  connect(shield1_port_cond, twoFaceDiskSection1.shield1_port_cond) annotation(
      Line(points = {{-130, 112}, {-76, 112}, {-76, 186}, {-40, 186}}, color = {191, 0, 0}));
  connect(TPV_port_cond, twoFaceDiskSection1.TPV_port_cond) annotation(
      Line(points = {{-130, 94}, {-80, 94}, {-80, 180}, {-40, 180}}, color = {191, 0, 0}));
  connect(shield2_port_cond, twoFaceDiskSection1.shield2_port_cond) annotation(
      Line(points = {{-130, 74}, {-84, 74}, {-84, 172}, {-40, 172}}, color = {191, 0, 0}));
  connect(fuel_port_cond, twoFaceDiskSection2.fuel_port_cond) annotation(
      Line(points = {{-130, 130}, {-72, 130}, {-72, 138}, {-40, 138}}, color = {191, 0, 0}));
  connect(shield1_port_cond, twoFaceDiskSection2.shield1_port_cond) annotation(
      Line(points = {{-130, 112}, {-76, 112}, {-76, 132}, {-40, 132}}, color = {191, 0, 0}));
  connect(TPV_port_cond, twoFaceDiskSection2.TPV_port_cond) annotation(
      Line(points = {{-130, 94}, {-80, 94}, {-80, 126}, {-40, 126}}, color = {191, 0, 0}));
  connect(shield2_port_cond, twoFaceDiskSection2.shield2_port_cond) annotation(
      Line(points = {{-130, 74}, {-84, 74}, {-84, 118}, {-40, 118}}, color = {191, 0, 0}));
  connect(fuel_port_cond, twoFaceDiskSection3.fuel_port_cond) annotation(
      Line(points = {{-130, 130}, {-72, 130}, {-72, 84}, {-40, 84}}, color = {191, 0, 0}));
  connect(shield1_port_cond, twoFaceDiskSection3.shield1_port_cond) annotation(
      Line(points = {{-130, 112}, {-76, 112}, {-76, 78}, {-40, 78}}, color = {191, 0, 0}));
  connect(TPV_port_cond, twoFaceDiskSection3.TPV_port_cond) annotation(
      Line(points = {{-130, 94}, {-80, 94}, {-80, 72}, {-40, 72}}, color = {191, 0, 0}));
  connect(shield2_port_cond, twoFaceDiskSection3.shield2_port_cond) annotation(
      Line(points = {{-130, 74}, {-84, 74}, {-84, 64}, {-40, 64}}, color = {191, 0, 0}));
  connect(fuel_port_cond, twoFaceDiskSection4.fuel_port_cond) annotation(
      Line(points = {{-130, 130}, {-72, 130}, {-72, 30}, {-40, 30}}, color = {191, 0, 0}));
  connect(shield1_port_cond, twoFaceDiskSection4.shield1_port_cond) annotation(
      Line(points = {{-130, 112}, {-76, 112}, {-76, 24}, {-40, 24}}, color = {191, 0, 0}));
  connect(TPV_port_cond, twoFaceDiskSection4.TPV_port_cond) annotation(
      Line(points = {{-130, 94}, {-80, 94}, {-80, 18}, {-40, 18}}, color = {191, 0, 0}));
  connect(shield2_port_cond, twoFaceDiskSection4.shield2_port_cond) annotation(
      Line(points = {{-130, 74}, {-84, 74}, {-84, 10}, {-40, 10}}, color = {191, 0, 0}));
  connect(fuel_port_cond, twoFaceDiskSection5.fuel_port_cond) annotation(
      Line(points = {{-130, 130}, {-72, 130}, {-72, -24}, {-40, -24}}, color = {191, 0, 0}));
  connect(shield1_port_cond, twoFaceDiskSection5.shield1_port_cond) annotation(
      Line(points = {{-130, 112}, {-76, 112}, {-76, -30}, {-40, -30}}, color = {191, 0, 0}));
  connect(TPV_port_cond, twoFaceDiskSection5.TPV_port_cond) annotation(
      Line(points = {{-130, 94}, {-80, 94}, {-80, -36}, {-40, -36}}, color = {191, 0, 0}));
  connect(shield2_port_cond, twoFaceDiskSection5.shield2_port_cond) annotation(
      Line(points = {{-130, 74}, {-84, 74}, {-84, -44}, {-40, -44}}, color = {191, 0, 0}));
  connect(fuel_port_cond, twoFaceDiskSection6.fuel_port_cond) annotation(
      Line(points = {{-130, 130}, {-72, 130}, {-72, -78}, {-40, -78}}, color = {191, 0, 0}));
  connect(shield1_port_cond, twoFaceDiskSection6.shield1_port_cond) annotation(
      Line(points = {{-130, 112}, {-76, 112}, {-76, -84}, {-40, -84}}, color = {191, 0, 0}));
  connect(TPV_port_cond, twoFaceDiskSection6.TPV_port_cond) annotation(
      Line(points = {{-130, 94}, {-80, 94}, {-80, -90}, {-40, -90}}, color = {191, 0, 0}));
  connect(shield2_port_cond, twoFaceDiskSection6.shield2_port_cond) annotation(
      Line(points = {{-130, 74}, {-84, 74}, {-84, -98}, {-40, -98}}, color = {191, 0, 0}));
  connect(fuel_port_cond, twoFaceDiskSection7.fuel_port_cond) annotation(
      Line(points = {{-130, 130}, {-72, 130}, {-72, -132}, {-40, -132}}, color = {191, 0, 0}));
  connect(shield1_port_cond, twoFaceDiskSection7.shield1_port_cond) annotation(
      Line(points = {{-130, 112}, {-76, 112}, {-76, -138}, {-40, -138}}, color = {191, 0, 0}));
  connect(TPV_port_cond, twoFaceDiskSection7.TPV_port_cond) annotation(
      Line(points = {{-130, 94}, {-80, 94}, {-80, -144}, {-40, -144}}, color = {191, 0, 0}));
  connect(shield2_port_cond, twoFaceDiskSection7.shield2_port_cond) annotation(
      Line(points = {{-130, 74}, {-84, 74}, {-84, -152}, {-40, -152}}, color = {191, 0, 0}));
  connect(fuel_port_cond, twoFaceDiskSection8.fuel_port_cond) annotation(
      Line(points = {{-130, 130}, {-72, 130}, {-72, -186}, {-40, -186}}, color = {191, 0, 0}));
  connect(shield1_port_cond, twoFaceDiskSection8.shield1_port_cond) annotation(
      Line(points = {{-130, 112}, {-76, 112}, {-76, -192}, {-40, -192}}, color = {191, 0, 0}));
  connect(TPV_port_cond, twoFaceDiskSection8.TPV_port_cond) annotation(
      Line(points = {{-130, 94}, {-80, 94}, {-80, -198}, {-40, -198}}, color = {191, 0, 0}));
  connect(shield2_port_cond, twoFaceDiskSection8.shield2_port_cond) annotation(
      Line(points = {{-130, 74}, {-84, 74}, {-84, -206}, {-40, -206}}, color = {191, 0, 0}));
  connect(fuel_port_cond, twoFaceDiskSection9.fuel_port_cond) annotation(
      Line(points = {{-130, 130}, {-72, 130}, {-72, -240}, {-40, -240}}, color = {191, 0, 0}));
  connect(shield1_port_cond, twoFaceDiskSection9.shield1_port_cond) annotation(
      Line(points = {{-130, 112}, {-76, 112}, {-76, -246}, {-40, -246}}, color = {191, 0, 0}));
  connect(TPV_port_cond, twoFaceDiskSection9.TPV_port_cond) annotation(
      Line(points = {{-130, 94}, {-80, 94}, {-80, -252}, {-40, -252}}, color = {191, 0, 0}));
  connect(shield2_port_cond, twoFaceDiskSection9.shield2_port_cond) annotation(
      Line(points = {{-130, 74}, {-84, 74}, {-84, -260}, {-40, -260}}, color = {191, 0, 0}));
  connect(fuel_port_cond, twoFaceDiskSection10.fuel_port_cond) annotation(
      Line(points = {{-130, 130}, {-72, 130}, {-72, -294}, {-40, -294}}, color = {191, 0, 0}));
  connect(shield1_port_cond, twoFaceDiskSection10.shield1_port_cond) annotation(
      Line(points = {{-130, 112}, {-76, 112}, {-76, -300}, {-40, -300}}, color = {191, 0, 0}));
  connect(TPV_port_cond, twoFaceDiskSection10.TPV_port_cond) annotation(
      Line(points = {{-130, 94}, {-80, 94}, {-80, -306}, {-40, -306}}, color = {191, 0, 0}));
  connect(shield2_port_cond, twoFaceDiskSection10.shield2_port_cond) annotation(
      Line(points = {{-130, 74}, {-84, 74}, {-84, -314}, {-40, -314}}, color = {191, 0, 0}));
  connect(fuel_port_cond, twoFaceDiskSection11.fuel_port_cond) annotation(
      Line(points = {{-130, 130}, {-72, 130}, {-72, -348}, {-40, -348}}, color = {191, 0, 0}));
  connect(shield1_port_cond, twoFaceDiskSection11.shield1_port_cond) annotation(
      Line(points = {{-130, 112}, {-76, 112}, {-76, -354}, {-40, -354}}, color = {191, 0, 0}));
  connect(TPV_port_cond, twoFaceDiskSection11.TPV_port_cond) annotation(
      Line(points = {{-130, 94}, {-80, 94}, {-80, -360}, {-40, -360}}, color = {191, 0, 0}));
  connect(shield2_port_cond, twoFaceDiskSection11.shield2_port_cond) annotation(
      Line(points = {{-130, 74}, {-84, 74}, {-84, -368}, {-40, -368}}, color = {191, 0, 0}));
  connect(fuel_port_cond, twoFaceDiskSection12.fuel_port_cond) annotation(
      Line(points = {{-130, 130}, {-72, 130}, {-72, -402}, {-40, -402}}, color = {191, 0, 0}));
  connect(shield1_port_cond, twoFaceDiskSection12.shield1_port_cond) annotation(
      Line(points = {{-130, 112}, {-76, 112}, {-76, -408}, {-40, -408}}, color = {191, 0, 0}));
  connect(TPV_port_cond, twoFaceDiskSection12.TPV_port_cond) annotation(
      Line(points = {{-130, 94}, {-80, 94}, {-80, -414}, {-40, -414}}, color = {191, 0, 0}));
  connect(shield2_port_cond, twoFaceDiskSection12.shield2_port_cond) annotation(
      Line(points = {{-130, 74}, {-84, 74}, {-84, -422}, {-40, -422}}, color = {191, 0, 0}));
  connect(fuel_port2_cond, twoFaceDiskSection1.fuel_port_cond2) annotation(
      Line(points = {{120, 134}, {44, 134}, {44, 192}, {8, 192}}, color = {191, 0, 0}));
  connect(shield1_port2_cond, twoFaceDiskSection1.shield1_port_cond2) annotation(
      Line(points = {{120, 116}, {48, 116}, {48, 186}, {8, 186}}, color = {191, 0, 0}));
  connect(TPV_port2_cond, twoFaceDiskSection1.TPV_port_cond2) annotation(
      Line(points = {{120, 98}, {52, 98}, {52, 180}, {8, 180}}, color = {191, 0, 0}));
  connect(shield2_port2_cond, twoFaceDiskSection1.shield2_port_cond2) annotation(
      Line(points = {{120, 78}, {56, 78}, {56, 172}, {8, 172}}, color = {191, 0, 0}));
  connect(fuel_port2_cond, twoFaceDiskSection2.fuel_port_cond2) annotation(
      Line(points = {{120, 134}, {44, 134}, {44, 138}, {8, 138}}, color = {191, 0, 0}));
  connect(shield1_port2_cond, twoFaceDiskSection2.shield1_port_cond2) annotation(
      Line(points = {{120, 116}, {48, 116}, {48, 132}, {8, 132}}, color = {191, 0, 0}));
  connect(TPV_port2_cond, twoFaceDiskSection2.TPV_port_cond2) annotation(
      Line(points = {{120, 98}, {52, 98}, {52, 126}, {8, 126}}, color = {191, 0, 0}));
  connect(shield2_port2_cond, twoFaceDiskSection2.shield2_port_cond2) annotation(
      Line(points = {{120, 78}, {56, 78}, {56, 118}, {8, 118}}, color = {191, 0, 0}));
  connect(fuel_port2_cond, twoFaceDiskSection3.fuel_port_cond2) annotation(
      Line(points = {{120, 134}, {44, 134}, {44, 84}, {8, 84}}, color = {191, 0, 0}));
  connect(shield1_port2_cond, twoFaceDiskSection3.shield1_port_cond2) annotation(
      Line(points = {{120, 116}, {48, 116}, {48, 78}, {8, 78}}, color = {191, 0, 0}));
  connect(TPV_port2_cond, twoFaceDiskSection3.TPV_port_cond2) annotation(
      Line(points = {{120, 98}, {52, 98}, {52, 72}, {8, 72}}, color = {191, 0, 0}));
  connect(shield2_port2_cond, twoFaceDiskSection3.shield2_port_cond2) annotation(
      Line(points = {{120, 78}, {56, 78}, {56, 64}, {8, 64}}, color = {191, 0, 0}));
  connect(fuel_port2_cond, twoFaceDiskSection4.fuel_port_cond2) annotation(
      Line(points = {{120, 134}, {44, 134}, {44, 30}, {8, 30}}, color = {191, 0, 0}));
  connect(shield1_port2_cond, twoFaceDiskSection4.shield1_port_cond2) annotation(
      Line(points = {{120, 116}, {48, 116}, {48, 24}, {8, 24}}, color = {191, 0, 0}));
  connect(TPV_port2_cond, twoFaceDiskSection4.TPV_port_cond2) annotation(
      Line(points = {{120, 98}, {52, 98}, {52, 18}, {8, 18}}, color = {191, 0, 0}));
  connect(shield2_port2_cond, twoFaceDiskSection4.shield2_port_cond2) annotation(
      Line(points = {{120, 78}, {56, 78}, {56, 10}, {8, 10}}, color = {191, 0, 0}));
  connect(fuel_port2_cond, twoFaceDiskSection5.fuel_port_cond2) annotation(
      Line(points = {{120, 134}, {44, 134}, {44, -24}, {8, -24}}, color = {191, 0, 0}));
  connect(shield1_port2_cond, twoFaceDiskSection5.shield1_port_cond2) annotation(
      Line(points = {{120, 116}, {48, 116}, {48, -30}, {8, -30}}, color = {191, 0, 0}));
  connect(TPV_port2_cond, twoFaceDiskSection5.TPV_port_cond2) annotation(
      Line(points = {{120, 98}, {52, 98}, {52, -36}, {8, -36}}, color = {191, 0, 0}));
  connect(shield2_port2_cond, twoFaceDiskSection5.shield2_port_cond2) annotation(
      Line(points = {{120, 78}, {56, 78}, {56, -44}, {8, -44}}, color = {191, 0, 0}));
  connect(fuel_port2_cond, twoFaceDiskSection6.fuel_port_cond2) annotation(
      Line(points = {{120, 134}, {44, 134}, {44, -78}, {8, -78}}, color = {191, 0, 0}));
  connect(shield1_port2_cond, twoFaceDiskSection6.shield1_port_cond2) annotation(
      Line(points = {{120, 116}, {48, 116}, {48, -84}, {8, -84}}, color = {191, 0, 0}));
  connect(TPV_port2_cond, twoFaceDiskSection6.TPV_port_cond2) annotation(
      Line(points = {{120, 98}, {52, 98}, {52, -90}, {8, -90}}, color = {191, 0, 0}));
  connect(shield2_port2_cond, twoFaceDiskSection6.shield2_port_cond2) annotation(
      Line(points = {{120, 78}, {56, 78}, {56, -98}, {8, -98}}, color = {191, 0, 0}));
  connect(fuel_port2_cond, twoFaceDiskSection7.fuel_port_cond2) annotation(
      Line(points = {{120, 134}, {44, 134}, {44, -132}, {8, -132}}, color = {191, 0, 0}));
  connect(shield1_port2_cond, twoFaceDiskSection7.shield1_port_cond2) annotation(
      Line(points = {{120, 116}, {48, 116}, {48, -138}, {8, -138}}, color = {191, 0, 0}));
  connect(TPV_port2_cond, twoFaceDiskSection7.TPV_port_cond2) annotation(
      Line(points = {{120, 98}, {52, 98}, {52, -144}, {8, -144}}, color = {191, 0, 0}));
  connect(shield2_port2_cond, twoFaceDiskSection7.shield2_port_cond2) annotation(
      Line(points = {{120, 78}, {56, 78}, {56, -152}, {8, -152}}, color = {191, 0, 0}));
  connect(fuel_port2_cond, twoFaceDiskSection8.fuel_port_cond2) annotation(
      Line(points = {{120, 134}, {44, 134}, {44, -186}, {8, -186}}, color = {191, 0, 0}));
  connect(shield1_port2_cond, twoFaceDiskSection8.shield1_port_cond2) annotation(
      Line(points = {{120, 116}, {48, 116}, {48, -192}, {8, -192}}, color = {191, 0, 0}));
  connect(TPV_port2_cond, twoFaceDiskSection8.TPV_port_cond2) annotation(
      Line(points = {{120, 98}, {52, 98}, {52, -198}, {8, -198}}, color = {191, 0, 0}));
  connect(shield2_port2_cond, twoFaceDiskSection8.shield2_port_cond2) annotation(
      Line(points = {{120, 78}, {56, 78}, {56, -206}, {8, -206}}, color = {191, 0, 0}));
  connect(fuel_port2_cond, twoFaceDiskSection9.fuel_port_cond2) annotation(
      Line(points = {{120, 134}, {44, 134}, {44, -240}, {8, -240}}, color = {191, 0, 0}));
  connect(shield1_port2_cond, twoFaceDiskSection9.shield1_port_cond2) annotation(
      Line(points = {{120, 116}, {48, 116}, {48, -246}, {8, -246}}, color = {191, 0, 0}));
  connect(TPV_port2_cond, twoFaceDiskSection9.TPV_port_cond2) annotation(
      Line(points = {{120, 98}, {52, 98}, {52, -252}, {8, -252}}, color = {191, 0, 0}));
  connect(shield2_port2_cond, twoFaceDiskSection9.shield2_port_cond2) annotation(
      Line(points = {{120, 78}, {56, 78}, {56, -260}, {8, -260}}, color = {191, 0, 0}));
  connect(fuel_port2_cond, twoFaceDiskSection10.fuel_port_cond2) annotation(
      Line(points = {{120, 134}, {44, 134}, {44, -294}, {8, -294}}, color = {191, 0, 0}));
  connect(shield1_port2_cond, twoFaceDiskSection10.shield1_port_cond2) annotation(
      Line(points = {{120, 116}, {48, 116}, {48, -300}, {8, -300}}, color = {191, 0, 0}));
  connect(TPV_port2_cond, twoFaceDiskSection10.TPV_port_cond2) annotation(
      Line(points = {{120, 98}, {52, 98}, {52, -306}, {8, -306}}, color = {191, 0, 0}));
  connect(shield2_port2_cond, twoFaceDiskSection10.shield2_port_cond2) annotation(
      Line(points = {{120, 78}, {56, 78}, {56, -314}, {8, -314}}, color = {191, 0, 0}));
  connect(fuel_port2_cond, twoFaceDiskSection11.fuel_port_cond2) annotation(
      Line(points = {{120, 134}, {44, 134}, {44, -348}, {8, -348}}, color = {191, 0, 0}));
  connect(shield1_port2_cond, twoFaceDiskSection11.shield1_port_cond2) annotation(
      Line(points = {{120, 116}, {48, 116}, {48, -354}, {8, -354}}, color = {191, 0, 0}));
  connect(TPV_port2_cond, twoFaceDiskSection11.TPV_port_cond2) annotation(
      Line(points = {{120, 98}, {52, 98}, {52, -360}, {8, -360}}, color = {191, 0, 0}));
  connect(shield2_port2_cond, twoFaceDiskSection11.shield2_port_cond2) annotation(
      Line(points = {{120, 78}, {56, 78}, {56, -368}, {8, -368}}, color = {191, 0, 0}));
  connect(fuel_port2_cond, twoFaceDiskSection12.fuel_port_cond2) annotation(
      Line(points = {{120, 134}, {44, 134}, {44, -402}, {8, -402}}, color = {191, 0, 0}));
  connect(shield1_port2_cond, twoFaceDiskSection12.shield1_port_cond2) annotation(
      Line(points = {{120, 116}, {48, 116}, {48, -408}, {8, -408}}, color = {191, 0, 0}));
  connect(TPV_port2_cond, twoFaceDiskSection12.TPV_port_cond2) annotation(
      Line(points = {{120, 98}, {52, 98}, {52, -414}, {8, -414}}, color = {191, 0, 0}));
  connect(shield2_port2_cond, twoFaceDiskSection12.shield2_port_cond2) annotation(
      Line(points = {{120, 78}, {56, 78}, {56, -422}, {8, -422}}, color = {191, 0, 0}));
    annotation(
      Icon(coordinateSystem(extent = {{-100, -100}, {100, 100}}), graphics = {Rectangle(extent = {{-80, 40}, {80, -40}}), Line(points = {{-80, 0}, {-40, 0}}, thickness = 1), Line(points = {{40, 0}, {80, 0}}, thickness = 1), Line(points = {{0, 20}, {0, -20}}, thickness = 2), Text(extent = {{-70, 70}, {70, 90}}, textString = "Disk"), Line(origin = {2, 0}, points = {{-112, 0}, {112, 0}, {112, 0}, {112, 0}})}),
      Diagram(coordinateSystem(extent = {{-140, 300}, {140, -420}})));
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

  impure function liveExchange
    "Read reactor power and disk speed, and record temperatures, once per live sample."
    input String controlPath;
    input String statePath;
    input Real simTime;
    input Real fallbackPower;
    input Real fallbackRps;
    input Real enabled;
    input Real fuelK;
    input Real shellK;
    input Real shieldK;
    input Real s0;
    input Real s1;
    input Real s2;
    input Real s3;
    input Real s4;
    input Real s5;
    input Real s6;
    input Real s7;
    input Real s8;
    input Real s9;
    input Real s10;
    input Real s11;
    input Real angleDeg "Simulated disk rotation [deg], the same angle the section windows use";
    output Real powerW;
    output Real rps;
    output Real stopReq;
    external "C" rimael_live_exchange(controlPath, statePath, simTime, fallbackPower, fallbackRps, enabled, fuelK, shellK, shieldK, s0, s1, s2, s3, s4, s5, s6, s7, s8, s9, s10, s11, angleDeg, powerW, rps, stopReq) annotation(
      Include = "#include \"../RIMAEL/rimael_live.c\"");
  end liveExchange;

  model Reactor
    inner parameter Real Gr_fuel = 1.009 "Fuel-disk radiation factor of one face fully on the fuel arc" annotation(Evaluate = false);
    inner parameter Real Gr_shield = 0.0 "Disk-shield radiation factor of one face, shared by both shield arcs" annotation(Evaluate = false);
    inner parameter Real Gr_tpv = 0.156 "Disk-shell radiation factor of one face fully on the TPV arc" annotation(Evaluate = false);
    inner parameter Real G_fuel_gap = 61.6 "Helium conductance of one face fully on the fuel arc [W/K]" annotation(Evaluate = false);
    inner parameter Real G_disk_shell = 61.6 "Helium conductance of one face fully on the TPV arc [W/K]" annotation(Evaluate = false);
    inner parameter Real G_shield = 61.6 "Helium conductance of one face fully on a shield arc [W/K]" annotation(Evaluate = false);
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
    inner parameter Real rpsDisk = 0.2 "Disk speed before shutdown [rev/s]" annotation(Evaluate = false);
    // Batch runs leave liveControl false and liveStepS huge, so the exchange
    // runs once at t = 0 and returns without sleeping. A live session overrides both.
    parameter Boolean liveControl = false "Power and speed come from the live control file" annotation(Evaluate = false);
    parameter Real liveStepS = 1e12 "Live communication step [s]" annotation(Evaluate = false);
    discrete Real P_live(start = P0, fixed = true);
    discrete Real rps_live(start = rpsDisk, fixed = true);
    discrete Real stop_live(start = 0, fixed = true);
    inner Real rotRPS_common "rev/s";
    Real diskAngle_deg "Section-window rotation [deg], same as CircularSegmentOverlapDeg.theta_deg";
    Modelica.Thermal.HeatTransfer.Components.HeatCapacitor FuelPlate(C = 35534, T(start = 1523.15)) annotation(
      Placement(transformation(origin = {0, 46}, extent = {{-14, -14}, {14, 14}})));
    Modelica.Thermal.HeatTransfer.Components.HeatCapacitor Shield(C = 1e5, T(start = 1373.15)) annotation(
      Placement(transformation(origin = {2, -40}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Components.HeatCapacitor VacuumShell(C = 100, T(start = 1400)) annotation(
      Placement(transformation(origin = {90, -40}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Sources.FixedTemperature cellTemp(T = T_cell) annotation(
      Placement(transformation(origin = {130, -40}, extent = {{-10, -10}, {10, 10}})));
    AirbridgeAbsorption cellHeat annotation(
      Placement(transformation(origin = {110, -40}, extent = {{-10, -10}, {10, 10}})));
    Disk disk(tSwitch = tShutdown, heat_capacity_section = 23569, T_start = 1373.15) annotation(
      Placement(transformation(origin = {52, -10}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Thermal.HeatTransfer.Sources.PrescribedHeatFlow prescribedHeatFlow annotation(
      Placement(transformation(origin = {-64, 32}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Blocks.Sources.RealExpression Qexpr(y = if liveControl then P_live elseif time < tShutdown then P0 else 0.0128*P0*(max((time - tShutdown)/3600, eps)^(-0.2) - (7200 + max((time - tShutdown)/3600, eps))^(-0.2))) annotation(
      Placement(transformation(origin = {-102, 32}, extent = {{-10, -10}, {10, 10}})));
    Modelica.Blocks.Sources.RealExpression rotationSpeed(y = if liveControl then rps_live elseif time < tShutdown then rpsDisk else 0) annotation(
      Placement(transformation(origin = {-102, 8}, extent = {{-10, -10}, {10, 10}})));
  equation
    rotRPS_common = rotationSpeed.y;
    diskAngle_deg = mod360(360 * rotRPS_common * time);
    when sample(0, liveStepS) then
      (P_live, rps_live, stop_live) = liveExchange("live_control.txt", "live_state.txt", time, P0, rpsDisk, if liveControl then 1 else 0, FuelPlate.T, VacuumShell.T, Shield.T, disk.T_section[1], disk.T_section[2], disk.T_section[3], disk.T_section[4], disk.T_section[5], disk.T_section[6], disk.T_section[7], disk.T_section[8], disk.T_section[9], disk.T_section[10], disk.T_section[11], disk.T_section[12], diskAngle_deg);
    end when;
    when stop_live > 0.5 then
      terminate("Live control stopped");
    end when;
    connect(prescribedHeatFlow.port, FuelPlate.port) annotation(
      Line(points = {{-54, 32}, {0, 32}}, color = {191, 0, 0}));
    connect(Qexpr.y, prescribedHeatFlow.Q_flow) annotation(
      Line(points = {{-91, 32}, {-74, 32}}, color = {0, 0, 127}));
  connect(disk.fuel_port1, FuelPlate.port) annotation(
      Line(points = {{42, 0}, {0, 0}, {0, 32}}, color = {191, 0, 0}));
  connect(disk.fuel_port2, FuelPlate.port) annotation(
      Line(points = {{62, 0}, {72, 0}, {72, 8}, {0, 8}, {0, 32}}, color = {191, 0, 0}));
  connect(disk.shield1_port1, Shield.port) annotation(
      Line(points = {{42, -2}, {30, -2}, {30, -40}, {12, -40}}, color = {191, 0, 0}));
  connect(disk.TPV_port1, VacuumShell.port) annotation(
      Line(points = {{42, -6}, {30, -6}, {30, -40}, {90, -40}}, color = {191, 0, 0}));
  connect(disk.shield2_port1, Shield.port) annotation(
      Line(points = {{42, -8}, {30, -8}, {30, -40}, {12, -40}}, color = {191, 0, 0}));
  connect(disk.shield2_port_cond, Shield.port) annotation(
      Line(points = {{42, -20}, {30, -20}, {30, -40}, {12, -40}}, color = {191, 0, 0}));
  connect(disk.TPV_port_cond, VacuumShell.port) annotation(
      Line(points = {{42, -16}, {30, -16}, {30, -40}, {90, -40}}, color = {191, 0, 0}));
  connect(disk.shield1_port_cond, Shield.port) annotation(
      Line(points = {{42, -14}, {30, -14}, {30, -40}, {12, -40}}, color = {191, 0, 0}));
  connect(disk.shield1_port2, Shield.port) annotation(
      Line(points = {{62, -2}, {72, -2}, {72, -40}, {12, -40}}, color = {191, 0, 0}));
  connect(disk.TPV_port2, VacuumShell.port) annotation(
      Line(points = {{62, -6}, {72, -6}, {72, -40}, {90, -40}}, color = {191, 0, 0}));
  connect(disk.shield2_port2, Shield.port) annotation(
      Line(points = {{62, -8}, {72, -8}, {72, -40}, {12, -40}}, color = {191, 0, 0}));
  connect(disk.fuel_port_cond, FuelPlate.port) annotation(
      Line(points = {{42, -12}, {22, -12}, {22, 32}, {0, 32}}, color = {191, 0, 0}));
  connect(disk.fuel_port2_cond, FuelPlate.port) annotation(
      Line(points = {{62, -12}, {84, -12}, {84, 32}, {0, 32}}, color = {191, 0, 0}));
  connect(disk.shield1_port2_cond, Shield.port) annotation(
      Line(points = {{62, -14}, {72, -14}, {72, -40}, {12, -40}}, color = {191, 0, 0}));
  connect(disk.TPV_port2_cond, VacuumShell.port) annotation(
      Line(points = {{62, -16}, {72, -16}, {72, -40}, {90, -40}}, color = {191, 0, 0}));
  connect(VacuumShell.port, cellHeat.port_a) annotation(
      Line(points = {{90, -40}, {100, -40}}, color = {191, 0, 0}));
  connect(cellHeat.port_b, cellTemp.port) annotation(
      Line(points = {{120, -40}, {140, -40}}, color = {191, 0, 0}));
  connect(disk.shield2_port2_cond, Shield.port) annotation(
      Line(points = {{62, -20}, {72, -20}, {72, -40}, {12, -40}}, color = {191, 0, 0}));
    annotation(
      Diagram(coordinateSystem(extent = {{-120, 100}, {180, -60}})),
      experiment(StartTime = 0, StopTime = 700, Tolerance = 1e-06, Interval = 0.2));
  end Reactor;

  annotation(
    uses(Modelica(version = "4.0.0")));
end RIMAEL;
