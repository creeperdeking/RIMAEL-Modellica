within RIMAEL;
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
