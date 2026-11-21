within RIMAEL;
model GapAtmosphere
  parameter Real tSwitch;
  RIMAEL.SwitchedThermalConductor FuelGapConductor(Goff = 0, Gon = 61.6, tSwitch = tSwitch) annotation(
    Placement(transformation(origin = {-46, -60}, extent = {{-10, -10}, {10, 10}})));
  Buildings.Fluid.MixingVolumes.MixingVolume Atmosphere(redeclare package Medium = Modelica.Media.Air.DryAirNasa, V = 0.237, m_flow_nominal = 0.01, nPorts = 2) annotation(
    Placement(transformation(origin = {-14, -30}, extent = {{-10, 10}, {10, -10}})));
  Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_a port_a annotation(
    Placement(transformation(origin = {-116, -18}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {-98, 0}, extent = {{-10, -10}, {10, 10}})));
  Modelica.Fluid.Sources.Boundary_pT outerPBoundary(redeclare package Medium = Modelica.Media.Air.DryAirNasa, T = 323.15, nPorts = 2) annotation(
    Placement(transformation(origin = {-80, 74}, extent = {{-10, -10}, {10, 10}})));
  Buildings.Airflow.Multizone.MediumColumn column(h = 10, redeclare package Medium = Modelica.Media.Air.DryAirNasa, densitySelection = Buildings.Airflow.Multizone.Types.densitySelection.actual) annotation(
    Placement(transformation(origin = {86, 56}, extent = {{-10, -10}, {10, 10}})));
  Buildings.Airflow.Multizone.Orifice chimneyOrifice(redeclare package Medium = Modelica.Media.Air.DryAirNasa, m = 0.5, A = 0.283, CD = 1) annotation(
    Placement(transformation(origin = {8, 74}, extent = {{-10, -10}, {10, 10}})));
  Modelica.Fluid.Pipes.StaticPipe dPChimney(redeclare package Medium = Modelica.Media.Air.DryAirNasa, length = 5, diameter = 0.6, roughness = 0.01, height_ab = 5) annotation(
    Placement(transformation(origin = {52, 72}, extent = {{10, -10}, {-10, 10}})));
  Modelica.Fluid.Pipes.StaticPipe dPGap(redeclare package Medium = Modelica.Media.Air.DryAirNasa, isCircular = false, crossArea = 0.002, perimeter = 2.004, length = 1, diameter = 0) annotation(
    Placement(transformation(origin = {22, 38}, extent = {{-10, -10}, {10, 10}})));
  Buildings.Airflow.Multizone.Orifice gapExitOrifice(redeclare package Medium = Modelica.Media.Air.DryAirNasa, A = 0.002) annotation(
    Placement(transformation(origin = {58, 38}, extent = {{-10, -10}, {10, 10}})));
  Buildings.Airflow.Multizone.Orifice gapEntryOrifice(redeclare package Medium = Modelica.Media.Air.DryAirNasa, A = 0.002) annotation(
    Placement(transformation(origin = {-54, 38}, extent = {{-10, -10}, {10, 10}})));
  Modelica.Blocks.Sources.RealExpression fractionalConductance(y = 1) annotation(
    Placement(transformation(origin = {-68, -42}, extent = {{-10, -10}, {10, 10}})));
  Modelica.Thermal.HeatTransfer.Interfaces.HeatPort_b port_b annotation(
    Placement(transformation(origin = {-116, -60}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {100, 0}, extent = {{-10, -10}, {10, 10}})));
equation
  connect(FuelGapConductor.port_b, Atmosphere.heatPort) annotation(
    Line(points = {{-36, -60}, {-35, -60}, {-35, -30}, {-24, -30}}, color = {191, 0, 0}));
  connect(chimneyOrifice.port_a, outerPBoundary.ports[1]) annotation(
    Line(points = {{-2, 74}, {-70, 74}}, color = {0, 127, 255}));
  connect(chimneyOrifice.port_b, dPChimney.port_b) annotation(
    Line(points = {{18, 74}, {32, 74}, {32, 72}, {42, 72}}, color = {0, 127, 255}));
  connect(dPChimney.port_a, column.port_a) annotation(
    Line(points = {{62, 72}, {86, 72}, {86, 66}}, color = {0, 127, 255}));
  connect(dPGap.port_b, gapExitOrifice.port_a) annotation(
    Line(points = {{32, 38}, {48, 38}}, color = {0, 127, 255}));
  connect(gapExitOrifice.port_b, column.port_b) annotation(
    Line(points = {{68, 38}, {86, 38}, {86, 46}}, color = {0, 127, 255}));
  connect(outerPBoundary.ports[2], gapEntryOrifice.port_a) annotation(
    Line(points = {{-70, 74}, {-64, 74}, {-64, 38}}, color = {0, 127, 255}));
  connect(gapEntryOrifice.port_b, Atmosphere.ports[1]) annotation(
    Line(points = {{-44, 38}, {-44, 36}, {-14, 36}, {-14, -20}}, color = {0, 127, 255}));
  connect(Atmosphere.ports[2], dPGap.port_a) annotation(
    Line(points = {{-14, -20}, {-14, 38}, {12, 38}}, color = {0, 127, 255}));
  connect(fractionalConductance.y, FuelGapConductor.f) annotation(
    Line(points = {{-57, -42}, {-47, -42}, {-47, -50}}, color = {0, 0, 127}));
  connect(FuelGapConductor.port_a, port_b) annotation(
    Line(points = {{-56, -60}, {-116, -60}}, color = {191, 0, 0}));
connect(Atmosphere.heatPort, port_a) annotation(
    Line(points = {{-24, -30}, {-34, -30}, {-34, -18}, {-116, -18}}, color = {191, 0, 0}));
  annotation(
    defaultComponentName = "vol",
    Documentation(info = ""),
    Icon(coordinateSystem(preserveAspectRatio = false, extent = {{-100, -100}, {100, 100}}), graphics = {Text(extent = {{-60, -26}, {56, -58}}, textColor = {255, 255, 255}, textString = "V=%V"), Text(extent = {{-152, 100}, {148, 140}}, textString = "%name", textColor = {0, 0, 255}), Ellipse(extent = {{-100, 98}, {100, -102}}, lineColor = {0, 0, 0}, fillPattern = FillPattern.Sphere, fillColor = DynamicSelect({170, 213, 255}, min(1, max(0, (1 - (Atmosphere.T - 273.15)/50)))*{28, 108, 200} + min(1, max(0, (Atmosphere.T - 273.15)/50))*{255, 0, 0})), Text(extent = {{62, 28}, {-58, -22}}, textColor = {255, 255, 255}, textString = DynamicSelect("", String(Atmosphere.T - 273.15, format = ".1f")))}),
    experiment(StartTime = 0, StopTime = 3000, Tolerance = 1e-06, Interval = 6),
    Diagram(coordinateSystem(extent = {{-120, 100}, {100, -80}})));
end GapAtmosphere;
