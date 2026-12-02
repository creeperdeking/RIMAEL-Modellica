within RIMAEL;
impure function liveRead
  "Read the live power command and disk speed."
  input String controlPath;
  input Real fallbackPower;
  input Real fallbackRps;
  input Real enabled;
  output Real powerW;
  output Real rps;
  output Real stopReq;
  external "C" rimael_live_read(controlPath, fallbackPower, fallbackRps, enabled, powerW, rps, stopReq) annotation(
    Include = "#include \"../RIMAEL/rimael_live.c\"");
end liveRead;
