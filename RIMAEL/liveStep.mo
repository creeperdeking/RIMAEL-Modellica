within RIMAEL;
impure function liveStep
  "One live sample. Fission is the command; decay heat is always added."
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
  input Real pRef "Fission power the decay tail is still carrying [W]";
  input Real eps;
  output Real powerCmd;
  output Real rpsOut;
  output Real stopReq;
  output Real tOffOut;
  output Real pRefOut;
  output Real qFuel "Fission command plus decay heat [W]";
protected
  Real cmd;
  Real qDecay;
algorithm
  if enabled < 0.5 then
    powerCmd := fallbackPower;
    rpsOut := fallbackRps;
    stopReq := 0;
    tOffOut := tOff;
    pRefOut := pRef;
    qFuel := fallbackPower;
    return;
  end if;
  (cmd, rpsOut, stopReq) := liveRead(controlPath, fallbackPower, fallbackRps, enabled);
  // While fission stays at the reference, decay is the equilibrium share of that
  // fission (the curve one second after a shutdown). A lower command keeps the
  // reference and lets the excess decay. Zero fission leaves only that tail.
  if cmd > 0 and cmd + 1e-3 >= pRef then
    pRefOut := cmd;
    tOffOut := simTime - 1;
    qDecay := decayPower(cmd, tOffOut, simTime, eps);
  elseif cmd > 0 then
    pRefOut := pRef;
    tOffOut := tOff;
    qDecay := decayPower(cmd, simTime - 1, simTime, eps) + decayPower(pRef - cmd, tOff, simTime, eps);
  else
    if pRef > 0 then
      pRefOut := pRef;
      tOffOut := tOff;
    elseif pCmdPrev > 0 then
      pRefOut := pCmdPrev;
      tOffOut := simTime - 1;
    else
      pRefOut := fallbackPower;
      tOffOut := simTime - 1;
    end if;
    qDecay := decayPower(pRefOut, tOffOut, simTime, eps);
  end if;
  qFuel := cmd + qDecay;
  (powerCmd, rpsOut, stopReq) := liveCommit(controlPath, statePath, simTime, qFuel, rpsOut, enabled, fuelK, shellK, shieldK, s0, s1, s2, s3, s4, s5, s6, s7, s8, s9, s10, s11);
end liveStep;
