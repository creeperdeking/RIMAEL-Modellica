within RIMAEL;
model SwitchedThermalConductor "Lumped thermal element transporting heat without storing it"
  extends Modelica.Thermal.HeatTransfer.Interfaces.Element1D;
  parameter Real tSwitch;
  parameter Real Gon = 5 "W/K";
  parameter Real Goff = 0 "W/K";
  parameter Boolean intoPortA = false "If true, heat may enter port_a and cannot leave it";
  Modelica.Blocks.Interfaces.RealInput f "View fraction. Above 1 is a full-view duty-cycle gain" annotation(
    Placement(transformation(extent = {{-10, 90}, {10, 110}}), iconTransformation(extent = {{-10, 90}, {10, 110}})));
protected
  Real G "W/K";
  Real fclamped;
  Real Q_raw;
equation
  fclamped = max(0, f);
// switch conductance at tSwitch
  G = if time < tSwitch then Goff else Gon;
  Q_raw = fclamped*G*dT;
  // Q_flow is heat from port_a to port_b. A negative value enters port_a.
  Q_flow = if intoPortA then min(Q_raw, 0) else Q_raw;
  annotation(
    Icon(coordinateSystem(preserveAspectRatio = true, extent = {{-100, -100}, {100, 100}}), graphics = {Rectangle(extent = {{-90, 70}, {90, -70}}, pattern = LinePattern.None, fillColor = {192, 192, 192}, fillPattern = FillPattern.Backward), Line(points = {{-90, 70}, {-90, -70}}, thickness = 0.5), Line(points = {{90, 70}, {90, -70}}, thickness = 0.5), Text(extent = {{-150, 120}, {150, 80}}, textString = "%name", textColor = {0, 0, 255}), Text(extent = {{-150, -80}, {150, -110}}, textString = "G=%G")}),
    Documentation(info = "<html>
<p>
This is a model for transport of heat without storing it; see also:
<a href=\"modelica://Modelica.Thermal.HeatTransfer.Components.ThermalResistor\">ThermalResistor</a>.
It may be used for complicated geometries where
the thermal conductance G (= inverse of thermal resistance)
is determined by measurements and is assumed to be constant
over the range of operations. If the component consists mainly of
one type of material and a regular geometry, it may be calculated,
e.g., with one of the following equations:
</p>
<ul>
<li><p>
    Conductance for a <strong>box</strong> geometry under the assumption
    that heat flows along the box length:</p>
    <blockquote><pre>
G = k*A/L
k: Thermal conductivity (material constant)
A: Area of box
L: Length of box
    </pre></blockquote>
    </li>
<li><p>
    Conductance for a <strong>cylindrical</strong> geometry under the assumption
    that heat flows from the inside to the outside radius
    of the cylinder:</p>
    <blockquote><pre>
G = 2*pi*k*L/log(r_out/r_in)
pi   : Modelica.Constants.pi
k    : Thermal conductivity (material constant)
L    : Length of cylinder
log  : Modelica.Math.log;
r_out: Outer radius of cylinder
r_in : Inner radius of cylinder
    </pre></blockquote>
    </li>
</ul>
<blockquote><pre>
Typical values for k at 20 degC in W/(m.K):
  aluminium   220
  concrete      1
  copper      384
  iron         74
  silver      407
  steel        45 .. 15 (V2A)
  wood         0.1 ... 0.2
</pre></blockquote>
</html>"));
end SwitchedThermalConductor;
