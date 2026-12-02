within RIMAEL;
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
  parameter Real P_cmd0 = 0 "Live power command at t = 0 [W]. Zero means a shutdown at t = 0" annotation(Evaluate = false);
  discrete Real P_live(start = P_cmd0, fixed = true);
  discrete Real tOff(start = 0, fixed = true) "Time the live command became zero [s]";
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
  Disk disk(heat_capacity_section = 23569, T_start = 1373.15) annotation(
    Placement(transformation(origin = {52, -10}, extent = {{-10, -10}, {10, 10}})));
  Modelica.Thermal.HeatTransfer.Sources.PrescribedHeatFlow prescribedHeatFlow annotation(
    Placement(transformation(origin = {-64, 32}, extent = {{-10, -10}, {10, 10}})));
  Modelica.Blocks.Sources.RealExpression Qexpr(y = if not liveControl then (if time < tShutdown then P0 else decayPower(P0, tShutdown, time, eps)) elseif P_live > 0 then P_live else decayPower(P0, tOff, time, eps)) annotation(
    Placement(transformation(origin = {-102, 32}, extent = {{-10, -10}, {10, 10}})));
  Modelica.Blocks.Sources.RealExpression rotationSpeed(y = if liveControl then rps_live elseif time < tShutdown then rpsDisk else 0) annotation(
    Placement(transformation(origin = {-102, 8}, extent = {{-10, -10}, {10, 10}})));
equation
  rotRPS_common = rotationSpeed.y;
  diskAngle_deg = mod360(360 * rotRPS_common * time);
  when sample(0, liveStepS) then
    (P_live, rps_live, stop_live, tOff) = liveStep("live_control.txt", "live_state.txt", time, P0, rpsDisk, if liveControl then 1 else 0, FuelPlate.T, VacuumShell.T, Shield.T, disk.T_section[1], disk.T_section[2], disk.T_section[3], disk.T_section[4], disk.T_section[5], disk.T_section[6], disk.T_section[7], disk.T_section[8], disk.T_section[9], disk.T_section[10], disk.T_section[11], disk.T_section[12], pre(tOff), pre(P_live), eps);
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
