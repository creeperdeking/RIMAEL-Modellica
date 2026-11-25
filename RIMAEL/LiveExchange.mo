within RIMAEL;
impure function liveExchange
  "Read reactor power and disk speed, and record temperatures, once per live sample."
  input String controlPath;
  input String statePath;
  input Real simTime;
  input Real fallbackPower;
  input Real fallbackRps;
  input Real enabled;
  input Real fuelK;
  input Real shellK;
  input Real shieldK;
  input Real s0;
  input Real s1;
  input Real s2;
  input Real s3;
  input Real s4;
  input Real s5;
  input Real s6;
  input Real s7;
  input Real s8;
  input Real s9;
  input Real s10;
  input Real s11;
  input Real angleDeg "Simulated disk rotation [deg], the same angle the section windows use";
  output Real powerW;
  output Real rps;
  output Real stopReq;
  external "C" rimael_live_exchange(controlPath, statePath, simTime, fallbackPower, fallbackRps, enabled, fuelK, shellK, shieldK, s0, s1, s2, s3, s4, s5, s6, s7, s8, s9, s10, s11, angleDeg, powerW, rps, stopReq) annotation(
    Include = "#include \"../RIMAEL/rimael_live.c\"");
end liveExchange;
