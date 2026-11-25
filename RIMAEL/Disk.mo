within RIMAEL;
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
