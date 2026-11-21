within RIMAEL;
function mod360
  input Real x_deg;
  output Real y_deg;
protected
  constant Real CIRCLE = 360;
algorithm
  y_deg := x_deg - CIRCLE*floor(x_deg/CIRCLE);
end mod360;
