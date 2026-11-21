within RIMAEL;
block CircularSegmentOverlapDeg
  // Parameters (all in degrees)
  parameter Real ss1a_deg = 0 "Static segment start (deg)";
  parameter Real ss1b_deg = 90 "Static segment end   (deg)";
  parameter Real ms1a_deg = 30 "Mobile segment start (deg)";
  parameter Real ms1b_deg = 150 "Mobile segment end   (deg)";
  // Mobile rotation speed (rotations per second; can be negative)
  input Real rotRPS = 0.1 "Mobile rotation speed (rev/s)";
  // Outputs
  Modelica.Blocks.Interfaces.RealOutput frac "Overlap as a fraction of the MOBILE segment length (0..1)" annotation(
    Placement(transformation(extent = {{90, -10}, {110, 10}}), iconTransformation(extent = {{90, -10}, {110, 10}})));
protected
  constant Real CIRCLE = 360;
  Real theta_deg;
  // accumulated rotation (deg)
  Real msLen_deg;
  // mobile arc length (deg)
  Real msA_deg;
  Real msB_deg;
  // mobile arc bounds at time t
  Real Lovl_deg;
  // overlap length (deg)
equation
// Time-varying rotation (deg)
  theta_deg = CIRCLE*rotRPS*time;
// Mobile arc at time t
  msA_deg = ms1a_deg + theta_deg;
  msB_deg = ms1b_deg + theta_deg;
// Mobile arc length (constant)
  msLen_deg = mod360(ms1b_deg - ms1a_deg);
// Overlap length and fraction (guard against zero-length mobile arc)
  Lovl_deg = overlapArcLenDeg(ss1a_deg, ss1b_deg, msA_deg, msB_deg);
  frac = if msLen_deg > 0 then max(0, min(1, Lovl_deg/msLen_deg)) else 0;
  annotation(
    Icon(coordinateSystem(extent = {{-100, -100}, {100, 100}}), graphics = {Rectangle(extent = {{-80, 40}, {80, -40}}, lineColor = {0, 0, 0}), Text(extent = {{-78, 60}, {78, 90}}, textString = "Arc Overlap (deg)"), Ellipse(extent = {{-40, 20}, {40, -20}}), Line(points = {{-80, 0}, {80, 0}}), Line(points = {{0, -40}, {0, 40}})}));
end CircularSegmentOverlapDeg;
