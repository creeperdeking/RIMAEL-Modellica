within RIMAEL;
block CircularSegmentOverlapBySections
  // --- Parameters (discrete section interface) ---
  parameter Integer N(min = 1) = 8 "Total number of equal sections on the disc";
  parameter Integer sS1(min = 1) = 1 "Static segment start section index (1..N)";
  parameter Integer Ls1(min = 1) = 2 "Static segment length in sections (0..N)";
  parameter Integer sM(min = 1) = 2 "Mobile segment start section index (1..N)";
  parameter Integer Lm(min = 1) = 3 "Mobile segment length in sections (0..N)";
  input Real rotRPS = 0.10 "Mobile rotation speed (rev/s; can be negative)";
  // --- Outputs ---
  Modelica.Blocks.Interfaces.RealOutput frac "Overlap as a fraction of the MOBILE segment length (0..1)" annotation(
    Placement(transformation(extent = {{90, -10}, {110, 10}}), iconTransformation(extent = {{90, -10}, {110, 10}})));
  // --- Internal parameterization in degrees ---
protected
  parameter Real delta = 360.0/N "Section width (deg)";
  // Map section indices/lengths to arc bounds in degrees
  parameter Real ss1a_deg = (sS1 - 1)*delta;
  parameter Real ss1b_deg = ss1a_deg + Ls1*delta;
  // Note: If Lm == N (full disk), CircularSegmentOverlapDeg would see a
  // 0-length arc via mod360. We subtract a tiny epsilon to avoid degeneracy.
  parameter Real eps = 1e-9;
  parameter Real ms1a_deg = (sM - 1)*delta;
  parameter Real ms1b_deg = ms1a_deg + (if Lm == N then (Lm*delta - eps) else Lm*delta);
  // Encapsulated degree-based overlap block
  CircularSegmentOverlapDeg ovl(ss1a_deg = ss1a_deg, ss1b_deg = ss1b_deg, ms1a_deg = ms1a_deg, ms1b_deg = ms1b_deg, rotRPS = rotRPS) annotation(
    Placement(transformation(origin = {-16, -8}, extent = {{-36, -18}, {36, 18}})));
equation
  connect(ovl.frac, frac);
// Basic range checks (evaluated at runtime)
  assert(sS1 >= 1 and sS1 <= N, "sS1 out of range 1..N");
  assert(sM >= 1 and sM <= N, "sM out of range 1..N");
  assert(Ls1 >= 1 and Ls1 <= N, "Ls1 must be 0..N");
  assert(Lm >= 1 and Lm <= N, "Lm must be 0..N");
  annotation(
    Icon(coordinateSystem(extent = {{-100, -100}, {100, 100}}), graphics = {Rectangle(extent = {{-80, 40}, {80, -40}}, lineColor = {0, 0, 0}), Text(extent = {{-78, 60}, {78, 90}}, textString = "Arc Overlap (sections)"), Ellipse(extent = {{-40, 20}, {40, -20}}), Line(points = {{-80, 0}, {80, 0}}), Line(points = {{0, -40}, {0, 40}})}),
    Diagram(coordinateSystem(extent = {{-100, -100}, {100, 100}}), graphics = {Text(extent = {{-98, 84}, {98, 98}}, textString = "Overlap of rotating vs static arc from section indices")}));
end CircularSegmentOverlapBySections;
