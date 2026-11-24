within RIMAEL;
model AirbridgeAbsorption
  "Heat flow from the vacuum shell into the air-bridge cells.
   The table is absorbed flux versus shell temperature, from the same spectral integral as the thermodynamics tab."
  extends Modelica.Thermal.HeatTransfer.Interfaces.Element1D;
  parameter Real area_cm2 = 1 "Both cell faces [cm2]" annotation(Evaluate = false);
  parameter String fileName = "tpv_absorbed.txt" "Columns: shell temperature [C], absorbed flux [W/cm2]";
  Modelica.Blocks.Sources.RealExpression shellDegC(y = port_a.T - 273.15);
  Modelica.Blocks.Tables.CombiTable1Ds absorbed(
    tableOnFile = true,
    fileName = fileName,
    tableName = "qabs",
    columns = {2},
    smoothness = Modelica.Blocks.Types.Smoothness.LinearSegments,
    extrapolation = Modelica.Blocks.Types.Extrapolation.HoldLastPoint,
    verboseRead = false);
equation
  connect(shellDegC.y, absorbed.u);
  Q_flow = area_cm2*absorbed.y[1];
end AirbridgeAbsorption;
