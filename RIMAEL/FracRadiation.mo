within RIMAEL;
model FracRadiation
  import Modelica.Units.SI;
  extends Modelica.Thermal.HeatTransfer.Interfaces.Element1D;
  parameter Real Gr_base(min = 0) = 1 "Radiation factor (e.g., ε*A or A/(1/ε1+1/ε2-1))";
  Modelica.Blocks.Interfaces.RealInput f "Visible/view fraction 0..1" annotation(
    Placement(transformation(extent = {{-10, 90}, {10, 110}}), iconTransformation(extent = {{-10, 90}, {10, 110}})));
protected
  Real fclamped;
equation
  fclamped = max(0, min(1, f));
  Q_flow = fclamped*Gr_base*Modelica.Constants.sigma*(port_a.T^4 - port_b.T^4);
  annotation(
    Icon(coordinateSystem(extent = {{-100, -100}, {100, 100}})),
    Diagram(coordinateSystem(extent = {{-100, -100}, {100, 100}})),
    experiment(StartTime = 0, StopTime = 1, Tolerance = 1e-06, Interval = 0.002));
end FracRadiation;
