within RIMAEL;
block CircularSegmentOverlapDeg
  // Parameters (all in degrees)
  parameter Real ss1a_deg = 0 "Static segment start (deg)";
  parameter Real ss1b_deg = 90 "Static segment end   (deg)";
  parameter Real ms1a_deg = 30 "Mobile segment start (deg)";
  parameter Real ms1b_deg = 150 "Mobile segment end   (deg)";
  // Mobile rotation speed (rotations per second; can be negative)
  input Real rotRPS = 0.1 "Mobile rotation speed (rev/s)";
  parameter Boolean fullViewGate = false "0 unless the mobile arc is fully inside the static arc, then the duty-cycle gain";
  // Outputs
  Modelica.Blocks.Interfaces.RealOutput frac "Partial overlap 0..1, or full-view duty-cycle gain" annotation(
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
  Real staticLen_deg;
  Real overlapFrac;
  Real slack;
equation
// Time-varying rotation (deg)
  theta_deg = CIRCLE*rotRPS*time;
// Mobile arc at time t
  msA_deg = ms1a_deg + theta_deg;
  msB_deg = ms1b_deg + theta_deg;
// Mobile arc length (constant)
  msLen_deg = mod360(ms1b_deg - ms1a_deg);
  staticLen_deg = mod360(ss1b_deg - ss1a_deg);
// Overlap length and fraction (guard against zero-length mobile arc)
  Lovl_deg = overlapArcLenDeg(ss1a_deg, ss1b_deg, msA_deg, msB_deg);
  overlapFrac = if msLen_deg > 0 then max(0, min(1, Lovl_deg/msLen_deg)) else 0;
// Full view exists only while the static arc is wider than the mobile arc.
// Gain = arc / (arc - section) so the time average equals the partial-overlap average.
  slack = staticLen_deg - msLen_deg;
  frac = if not fullViewGate then overlapFrac elseif slack > 1e-3 then (if Lovl_deg >= msLen_deg - 1e-6 then staticLen_deg/slack else 0) else overlapFrac;
  annotation(
    Icon(coordinateSystem(extent = {{-100, -100}, {100, 100}}), graphics = {Rectangle(extent = {{-80, 40}, {80, -40}}, lineColor = {0, 0, 0}), Text(extent = {{-78, 60}, {78, 90}}, textString = "Arc Overlap (deg)"), Ellipse(extent = {{-40, 20}, {40, -20}}), Line(points = {{-80, 0}, {80, 0}}), Line(points = {{0, -40}, {0, 40}})}));
end CircularSegmentOverlapDeg;
