within RIMAEL;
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
