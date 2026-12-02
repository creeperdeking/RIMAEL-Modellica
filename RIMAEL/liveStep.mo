within RIMAEL;
impure function liveStep
  "One live sample. A command of 0 is a shutdown, and the fuel power is decay heat."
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
  input Real tOff;
  input Real pCmdPrev;
  input Real eps;
  output Real powerCmd;
  output Real rpsOut;
  output Real stopReq;
  output Real tOffOut;
protected
  Real cmd;
  Real qNow;
algorithm
  if enabled < 0.5 then
    powerCmd := fallbackPower;
    rpsOut := fallbackRps;
    stopReq := 0;
    tOffOut := tOff;
    return;
  end if;
  (cmd, rpsOut, stopReq) := liveRead(controlPath, fallbackPower, fallbackRps, enabled);
  // fallbackPower is the geometry operating point. A zero command is a shutdown
  // at this sample, and the decay curve is scaled by that power.
  if cmd > 0 then
    tOffOut := tOff;
    qNow := cmd;
  else
    tOffOut := if pCmdPrev > 0 then simTime else tOff;
    qNow := decayPower(fallbackPower, tOffOut, simTime, eps);
  end if;
  (powerCmd, rpsOut, stopReq) := liveCommit(controlPath, statePath, simTime, qNow, rpsOut, enabled, fuelK, shellK, shieldK, s0, s1, s2, s3, s4, s5, s6, s7, s8, s9, s10, s11);
  if powerCmd <= 0 and cmd > 0 then
    tOffOut := simTime;
  end if;
end liveStep;
