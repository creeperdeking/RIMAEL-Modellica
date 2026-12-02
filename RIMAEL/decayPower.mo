within RIMAEL;
function decayPower
  "ANS-like decay heat after a shutdown. tau is hours since tOff."
  input Real P "Fission power before shutdown [W]";
  input Real tOff "Shutdown time [s]";
  input Real t "Current time [s]";
  input Real eps "Minimum tau [h], avoiding the singularity at shutdown";
  output Real Q "Decay heat [W]";
protected
  Real tau;
algorithm
  tau := max((t - tOff)/3600, eps);
  Q := 0.0128*P*(tau^(-0.2) - (7200 + tau)^(-0.2));
end decayPower;
