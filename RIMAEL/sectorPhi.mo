within RIMAEL;
function sectorPhi
  "Circle fraction of one disk piece: 1 fuel, 2 shield 1, 3 TPV, 4 shield 2."
  input Integer section_num;
  input Real fuel_arc_frac;
  input Real shield1_arc_frac;
  input Real tpv_arc_frac;
  input Real shield2_arc_frac;
  output Real phi "Fraction of the full circle";
algorithm
  phi := max(1e-9, if section_num == 1 then fuel_arc_frac elseif section_num == 2 then shield1_arc_frac elseif section_num == 3 then tpv_arc_frac else shield2_arc_frac);
end sectorPhi;
