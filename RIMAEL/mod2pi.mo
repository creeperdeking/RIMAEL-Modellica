within RIMAEL;
function mod2pi
  input Real x;
  output Real y;
protected
  Real twoPi = 2*Modelica.Constants.pi;
algorithm
  y := x - twoPi*floor(x/twoPi);
end mod2pi;
