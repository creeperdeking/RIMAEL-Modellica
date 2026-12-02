within RIMAEL;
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
