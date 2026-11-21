within RIMAEL;
function overlapInterval
  input Real a;
  input Real b;
  input Real c;
  input Real d;
  output Real L;
algorithm
  L := max(0.0, min(b, d) - max(a, c));
end overlapInterval;
