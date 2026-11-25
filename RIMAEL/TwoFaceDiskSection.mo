within RIMAEL;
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
