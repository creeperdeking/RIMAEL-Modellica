within RIMAEL;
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
