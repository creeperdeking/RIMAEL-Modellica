within RIMAEL;
function overlapArcLenDeg
  input Real a1_deg;
  input Real b1_deg;
  input Real a2_deg;
  input Real b2_deg;
  output Real L_deg;
protected
  constant Real CIRCLE = 360;
  // normalized copies
  Real a1n;
  Real b1n;
  Real a2n;
  Real b2n;
  Real L1;
  // length of arc 1 in [0,360)
  Real A2;
  Real B2;
  // arc 2 expressed in frame where arc1 starts at 0
algorithm
// Normalize all bounds to [0, 360)
  a1n := mod360(a1_deg);
  b1n := mod360(b1_deg);
  a2n := mod360(a2_deg);
  b2n := mod360(b2_deg);
// Length of arc 1 and rotate frame so arc1 starts at 0
  L1 := mod360(b1n - a1n);
// in [0, 360)
  A2 := mod360(a2n - a1n);
  B2 := mod360(b2n - a1n);
// Now arc1 is [0, L1]; arc2 may wrap. Sum overlaps with non-wrapping parts.
  if B2 >= A2 then
    L_deg := overlapInterval(0.0, L1, A2, B2);
  else
// arc2 wraps across 360 → split into [A2, 360) and [0, B2]
    L_deg := overlapInterval(0.0, L1, A2, CIRCLE) + overlapInterval(0.0, L1, 0.0, B2);
  end if;
// If arc1 has zero length, force no overlap
  if L1 <= 0 then
    L_deg := 0;
  end if;
end overlapArcLenDeg;
