within RIMAEL;
model Reactor
  inner parameter Real Gr_fuel = 1.009;
  inner parameter Real Gr_shield = 0.0;
  inner parameter Real Gr_tpv = 0.156;
  // Angular circuit fractions (full circle = 1). Defaults match the old N=12 layout (2/2/6/2).
  // Evaluate=false so -override from the app updates nested overlap arcs.
  inner parameter Real fuel_arc_frac(min = 1e-6, max = 1) = 2/12 "Fuel arc / 2π" annotation(Evaluate = false);
  inner parameter Real tpv_arc_frac(min = 1e-6, max = 1) = 6/12 "TPV arc / 2π" annotation(Evaluate = false);
  inner parameter Real shield1_arc_frac(min = 0, max = 1) = 2/12 "Shield-1 arc / 2π" annotation(Evaluate = false);
  inner parameter Real shield2_arc_frac(min = 0, max = 1) = 2/12 "Shield-2 arc / 2π" annotation(Evaluate = false);
  inner parameter Real P0 = 383771 "Stationary fuel heating power (W); overridden from app Thermal" annotation(Evaluate = false);
  inner parameter Real tShutdown = 240 "s";
  inner parameter Real eps = 1e-6 "Avoid singularity at tau=0 (hours)";
  inner parameter Real rpsDisk = 0.2 "Rotation per second disks";
  replaceable package Medium = Modelica.Media.Air.DryAirNasa;
  inner Real rotRPS_common "rev/s";
  Modelica.Thermal.HeatTransfer.Components.HeatCapacitor FuelPlate(C = 35534, T(start = 1523.15)) annotation(
    Placement(transformation(origin = {0, 46}, extent = {{-14, -14}, {14, 14}})));
  Modelica.Thermal.HeatTransfer.Sources.FixedTemperature coolWaterTemp(T = 333.15) annotation(
    Placement(transformation(origin = {2, -40}, extent = {{-10, -10}, {10, 10}})));
  Disk disk(tSwitch = tShutdown, heat_capacity_section = 23569, T_start = 1373.15) annotation(
    Placement(transformation(origin = {52, -10}, extent = {{-10, -10}, {10, 10}})));
  Modelica.Thermal.HeatTransfer.Sources.PrescribedHeatFlow prescribedHeatFlow annotation(
    Placement(transformation(origin = {-64, 32}, extent = {{-10, -10}, {10, 10}})));
  Modelica.Blocks.Sources.RealExpression Qexpr(y = if time < tShutdown then P0 else 0.0128*P0*(max((time - tShutdown)/3600, eps)^(-0.2) - (7200 + max((time - tShutdown)/3600, eps))^(-0.2))) annotation(
    Placement(transformation(origin = {-102, 32}, extent = {{-10, -10}, {10, 10}})));
  Modelica.Blocks.Sources.RealExpression rotationSpeed(y = if time < tShutdown then rpsDisk else 0) annotation(
    Placement(transformation(origin = {-102, 8}, extent = {{-10, -10}, {10, 10}})));
  GapAtmosphere AtmosphereFuelDisk(tSwitch = tShutdown) annotation(
    Placement(transformation(origin = {54, 56}, extent = {{10, -10}, {-10, 10}}, rotation = -0)));
  RIMAEL.GapAtmosphere AtmosphereFuelDisk1(tSwitch = tShutdown) annotation(
    Placement(transformation(origin = {54, 32}, extent = {{10, -10}, {-10, 10}})));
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
connect(disk.shield1_port1, coolWaterTemp.port) annotation(
    Line(points = {{42, -2}, {30, -2}, {30, -40}, {12, -40}}, color = {191, 0, 0}));
connect(disk.TPV_port1, coolWaterTemp.port) annotation(
    Line(points = {{42, -6}, {30, -6}, {30, -40}, {12, -40}}, color = {191, 0, 0}));
connect(disk.shield2_port1, coolWaterTemp.port) annotation(
    Line(points = {{42, -8}, {30, -8}, {30, -40}, {12, -40}}, color = {191, 0, 0}));
connect(disk.shield2_port_cond, coolWaterTemp.port) annotation(
    Line(points = {{42, -20}, {30, -20}, {30, -40}, {12, -40}}, color = {191, 0, 0}));
connect(disk.TPV_port_cond, coolWaterTemp.port) annotation(
    Line(points = {{42, -16}, {30, -16}, {30, -40}, {12, -40}}, color = {191, 0, 0}));
connect(disk.shield1_port_cond, coolWaterTemp.port) annotation(
    Line(points = {{42, -14}, {30, -14}, {30, -40}, {12, -40}}, color = {191, 0, 0}));
connect(disk.shield1_port2, coolWaterTemp.port) annotation(
    Line(points = {{62, -2}, {72, -2}, {72, -40}, {12, -40}}, color = {191, 0, 0}));
connect(disk.TPV_port2, coolWaterTemp.port) annotation(
    Line(points = {{62, -6}, {72, -6}, {72, -40}, {12, -40}}, color = {191, 0, 0}));
connect(disk.shield2_port2, coolWaterTemp.port) annotation(
    Line(points = {{62, -8}, {72, -8}, {72, -40}, {12, -40}}, color = {191, 0, 0}));
connect(disk.fuel_port_cond, AtmosphereFuelDisk1.port_a) annotation(
    Line(points = {{42, -12}, {22, -12}, {22, 16}, {70, 16}, {70, 32}, {64, 32}}, color = {191, 0, 0}));
connect(disk.fuel_port2_cond, AtmosphereFuelDisk.port_a) annotation(
    Line(points = {{62, -12}, {84, -12}, {84, 56}, {64, 56}}, color = {191, 0, 0}));
connect(AtmosphereFuelDisk.port_b, FuelPlate.port) annotation(
    Line(points = {{44, 56}, {28, 56}, {28, 32}, {0, 32}}, color = {191, 0, 0}));
connect(AtmosphereFuelDisk1.port_b, FuelPlate.port) annotation(
    Line(points = {{44, 32}, {0, 32}}, color = {191, 0, 0}));
connect(disk.shield1_port2_cond, coolWaterTemp.port) annotation(
    Line(points = {{62, -14}, {72, -14}, {72, -40}, {12, -40}}, color = {191, 0, 0}));
connect(disk.TPV_port2_cond, coolWaterTemp.port) annotation(
    Line(points = {{62, -16}, {72, -16}, {72, -40}, {12, -40}}, color = {191, 0, 0}));
connect(disk.shield2_port2_cond, coolWaterTemp.port) annotation(
    Line(points = {{62, -20}, {72, -20}, {72, -40}, {12, -40}}, color = {191, 0, 0}));
  annotation(
    Diagram(coordinateSystem(extent = {{-120, 100}, {180, -60}})),
    experiment(StartTime = 0, StopTime = 700, Tolerance = 1e-06, Interval = 0.2));
end Reactor;
