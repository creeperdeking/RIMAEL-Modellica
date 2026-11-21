/* Linear Systems */
#include "RIMAEL.Reactor_model.h"
#include "RIMAEL.Reactor_12jac.h"
#include "simulation/arrayIndex.h"

#if defined(__cplusplus)
extern "C" {
#endif

/* linear systems */

/*
equation index: 2753
type: SIMPLE_ASSIGN
AtmosphereFuelDisk1.FuelGapConductor.dT = FuelPlate.T - disk.fuel_port_cond.T
*/
void RIMAEL_Reactor_eqFunction_2753(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2753};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[153]] /* AtmosphereFuelDisk1.FuelGapConductor.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[0]] /* FuelPlate.T STATE(1,FuelPlate.der_T) */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* disk.fuel_port_cond.T variable */);
  threadData->lastEquationSolved = 2753;
}
/*
equation index: 2754
type: SIMPLE_ASSIGN
AtmosphereFuelDisk1.FuelGapConductor.Q_flow = AtmosphereFuelDisk1.FuelGapConductor.G * AtmosphereFuelDisk1.FuelGapConductor.dT
*/
void RIMAEL_Reactor_eqFunction_2754(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2754};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[152]] /* AtmosphereFuelDisk1.FuelGapConductor.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[151]] /* AtmosphereFuelDisk1.FuelGapConductor.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[153]] /* AtmosphereFuelDisk1.FuelGapConductor.dT variable */));
  threadData->lastEquationSolved = 2754;
}
/*
equation index: 2755
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.conduction_fuel.dT = disk.fuel_port_cond.T - disk.twoFaceDiskSection1.diskSection1.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_2755(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2755};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[194]] /* disk.twoFaceDiskSection1.diskSection1.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* disk.fuel_port_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1]] /* disk.twoFaceDiskSection1.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection1.diskSection1.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 2755;
}
/*
equation index: 2756
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.conduction_fuel.Q_flow = disk.twoFaceDiskSection1.diskSection1.fracRad_fuel.fclamped * disk.twoFaceDiskSection1.diskSection1.conduction_fuel.G * disk.twoFaceDiskSection1.diskSection1.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_2756(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2756};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[193]] /* disk.twoFaceDiskSection1.diskSection1.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[211]] /* disk.twoFaceDiskSection1.diskSection1.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[192]] /* disk.twoFaceDiskSection1.diskSection1.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[194]] /* disk.twoFaceDiskSection1.diskSection1.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 2756;
}
/*
equation index: 2757
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.conduction_fuel.dT = disk.fuel_port_cond.T - disk.twoFaceDiskSection2.diskSection1.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_2757(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2757};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[638]] /* disk.twoFaceDiskSection2.diskSection1.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* disk.fuel_port_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[9]] /* disk.twoFaceDiskSection2.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection2.diskSection1.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 2757;
}
/*
equation index: 2758
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.conduction_fuel.Q_flow = disk.twoFaceDiskSection2.diskSection1.fracRad_fuel.fclamped * disk.twoFaceDiskSection2.diskSection1.conduction_fuel.G * disk.twoFaceDiskSection2.diskSection1.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_2758(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2758};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[637]] /* disk.twoFaceDiskSection2.diskSection1.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[655]] /* disk.twoFaceDiskSection2.diskSection1.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[636]] /* disk.twoFaceDiskSection2.diskSection1.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[638]] /* disk.twoFaceDiskSection2.diskSection1.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 2758;
}
/*
equation index: 2759
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.conduction_fuel.dT = disk.fuel_port_cond.T - disk.twoFaceDiskSection3.diskSection1.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_2759(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2759};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[749]] /* disk.twoFaceDiskSection3.diskSection1.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* disk.fuel_port_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[11]] /* disk.twoFaceDiskSection3.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection3.diskSection1.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 2759;
}
/*
equation index: 2760
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.conduction_fuel.Q_flow = disk.twoFaceDiskSection3.diskSection1.fracRad_fuel.fclamped * disk.twoFaceDiskSection3.diskSection1.conduction_fuel.G * disk.twoFaceDiskSection3.diskSection1.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_2760(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2760};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[748]] /* disk.twoFaceDiskSection3.diskSection1.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[766]] /* disk.twoFaceDiskSection3.diskSection1.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[747]] /* disk.twoFaceDiskSection3.diskSection1.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[749]] /* disk.twoFaceDiskSection3.diskSection1.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 2760;
}
/*
equation index: 2761
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.conduction_fuel.dT = disk.fuel_port_cond.T - disk.twoFaceDiskSection4.diskSection1.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_2761(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2761};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[860]] /* disk.twoFaceDiskSection4.diskSection1.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* disk.fuel_port_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[13]] /* disk.twoFaceDiskSection4.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection4.diskSection1.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 2761;
}
/*
equation index: 2762
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.conduction_fuel.Q_flow = disk.twoFaceDiskSection4.diskSection1.fracRad_fuel.fclamped * disk.twoFaceDiskSection4.diskSection1.conduction_fuel.G * disk.twoFaceDiskSection4.diskSection1.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_2762(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2762};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[859]] /* disk.twoFaceDiskSection4.diskSection1.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[877]] /* disk.twoFaceDiskSection4.diskSection1.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[858]] /* disk.twoFaceDiskSection4.diskSection1.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[860]] /* disk.twoFaceDiskSection4.diskSection1.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 2762;
}
/*
equation index: 2763
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.conduction_fuel.dT = disk.fuel_port_cond.T - disk.twoFaceDiskSection5.diskSection1.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_2763(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2763};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[971]] /* disk.twoFaceDiskSection5.diskSection1.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* disk.fuel_port_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[15]] /* disk.twoFaceDiskSection5.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection5.diskSection1.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 2763;
}
/*
equation index: 2764
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.conduction_fuel.Q_flow = disk.twoFaceDiskSection5.diskSection1.fracRad_fuel.fclamped * disk.twoFaceDiskSection5.diskSection1.conduction_fuel.G * disk.twoFaceDiskSection5.diskSection1.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_2764(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2764};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[970]] /* disk.twoFaceDiskSection5.diskSection1.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[988]] /* disk.twoFaceDiskSection5.diskSection1.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[969]] /* disk.twoFaceDiskSection5.diskSection1.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[971]] /* disk.twoFaceDiskSection5.diskSection1.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 2764;
}
/*
equation index: 2765
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.conduction_fuel.dT = disk.fuel_port_cond.T - disk.twoFaceDiskSection6.diskSection1.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_2765(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2765};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1082]] /* disk.twoFaceDiskSection6.diskSection1.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* disk.fuel_port_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[17]] /* disk.twoFaceDiskSection6.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection6.diskSection1.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 2765;
}
/*
equation index: 2766
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.conduction_fuel.Q_flow = disk.twoFaceDiskSection6.diskSection1.fracRad_fuel.fclamped * disk.twoFaceDiskSection6.diskSection1.conduction_fuel.G * disk.twoFaceDiskSection6.diskSection1.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_2766(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2766};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1081]] /* disk.twoFaceDiskSection6.diskSection1.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1099]] /* disk.twoFaceDiskSection6.diskSection1.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1080]] /* disk.twoFaceDiskSection6.diskSection1.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1082]] /* disk.twoFaceDiskSection6.diskSection1.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 2766;
}
/*
equation index: 2767
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.conduction_fuel.dT = disk.fuel_port_cond.T - disk.twoFaceDiskSection7.diskSection1.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_2767(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2767};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1193]] /* disk.twoFaceDiskSection7.diskSection1.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* disk.fuel_port_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[19]] /* disk.twoFaceDiskSection7.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection7.diskSection1.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 2767;
}
/*
equation index: 2768
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.conduction_fuel.Q_flow = disk.twoFaceDiskSection7.diskSection1.fracRad_fuel.fclamped * disk.twoFaceDiskSection7.diskSection1.conduction_fuel.G * disk.twoFaceDiskSection7.diskSection1.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_2768(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2768};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1192]] /* disk.twoFaceDiskSection7.diskSection1.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1210]] /* disk.twoFaceDiskSection7.diskSection1.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1191]] /* disk.twoFaceDiskSection7.diskSection1.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1193]] /* disk.twoFaceDiskSection7.diskSection1.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 2768;
}
/*
equation index: 2769
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.conduction_fuel.dT = disk.fuel_port_cond.T - disk.twoFaceDiskSection8.diskSection1.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_2769(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2769};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1304]] /* disk.twoFaceDiskSection8.diskSection1.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* disk.fuel_port_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[21]] /* disk.twoFaceDiskSection8.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection8.diskSection1.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 2769;
}
/*
equation index: 2770
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.conduction_fuel.Q_flow = disk.twoFaceDiskSection8.diskSection1.fracRad_fuel.fclamped * disk.twoFaceDiskSection8.diskSection1.conduction_fuel.G * disk.twoFaceDiskSection8.diskSection1.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_2770(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2770};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1303]] /* disk.twoFaceDiskSection8.diskSection1.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1321]] /* disk.twoFaceDiskSection8.diskSection1.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1302]] /* disk.twoFaceDiskSection8.diskSection1.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1304]] /* disk.twoFaceDiskSection8.diskSection1.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 2770;
}
/*
equation index: 2771
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.conduction_fuel.dT = disk.fuel_port_cond.T - disk.twoFaceDiskSection9.diskSection1.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_2771(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2771};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1415]] /* disk.twoFaceDiskSection9.diskSection1.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* disk.fuel_port_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[23]] /* disk.twoFaceDiskSection9.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection9.diskSection1.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 2771;
}
/*
equation index: 2772
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.conduction_fuel.Q_flow = disk.twoFaceDiskSection9.diskSection1.fracRad_fuel.fclamped * disk.twoFaceDiskSection9.diskSection1.conduction_fuel.G * disk.twoFaceDiskSection9.diskSection1.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_2772(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2772};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1414]] /* disk.twoFaceDiskSection9.diskSection1.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1432]] /* disk.twoFaceDiskSection9.diskSection1.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1413]] /* disk.twoFaceDiskSection9.diskSection1.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1415]] /* disk.twoFaceDiskSection9.diskSection1.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 2772;
}
/*
equation index: 2773
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.conduction_fuel.dT = disk.fuel_port_cond.T - disk.twoFaceDiskSection10.diskSection1.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_2773(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2773};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[305]] /* disk.twoFaceDiskSection10.diskSection1.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* disk.fuel_port_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[3]] /* disk.twoFaceDiskSection10.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection10.diskSection1.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 2773;
}
/*
equation index: 2774
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.conduction_fuel.Q_flow = disk.twoFaceDiskSection10.diskSection1.fracRad_fuel.fclamped * disk.twoFaceDiskSection10.diskSection1.conduction_fuel.G * disk.twoFaceDiskSection10.diskSection1.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_2774(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2774};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[304]] /* disk.twoFaceDiskSection10.diskSection1.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[322]] /* disk.twoFaceDiskSection10.diskSection1.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[303]] /* disk.twoFaceDiskSection10.diskSection1.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[305]] /* disk.twoFaceDiskSection10.diskSection1.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 2774;
}
/*
equation index: 2775
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.conduction_fuel.dT = disk.fuel_port_cond.T - disk.twoFaceDiskSection12.diskSection1.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_2775(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2775};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[527]] /* disk.twoFaceDiskSection12.diskSection1.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* disk.fuel_port_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[7]] /* disk.twoFaceDiskSection12.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection12.diskSection1.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 2775;
}
/*
equation index: 2776
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.conduction_fuel.Q_flow = disk.twoFaceDiskSection12.diskSection1.fracRad_fuel.fclamped * disk.twoFaceDiskSection12.diskSection1.conduction_fuel.G * disk.twoFaceDiskSection12.diskSection1.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_2776(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2776};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[526]] /* disk.twoFaceDiskSection12.diskSection1.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[544]] /* disk.twoFaceDiskSection12.diskSection1.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[525]] /* disk.twoFaceDiskSection12.diskSection1.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[527]] /* disk.twoFaceDiskSection12.diskSection1.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 2776;
}
/*
equation index: 2777
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.conduction_fuel.Q_flow = AtmosphereFuelDisk1.FuelGapConductor.Q_flow - (disk.twoFaceDiskSection12.diskSection1.conduction_fuel.Q_flow + disk.twoFaceDiskSection10.diskSection1.conduction_fuel.Q_flow + disk.twoFaceDiskSection9.diskSection1.conduction_fuel.Q_flow + disk.twoFaceDiskSection8.diskSection1.conduction_fuel.Q_flow + disk.twoFaceDiskSection7.diskSection1.conduction_fuel.Q_flow + disk.twoFaceDiskSection6.diskSection1.conduction_fuel.Q_flow + disk.twoFaceDiskSection5.diskSection1.conduction_fuel.Q_flow + disk.twoFaceDiskSection4.diskSection1.conduction_fuel.Q_flow + disk.twoFaceDiskSection3.diskSection1.conduction_fuel.Q_flow + disk.twoFaceDiskSection2.diskSection1.conduction_fuel.Q_flow + disk.twoFaceDiskSection1.diskSection1.conduction_fuel.Q_flow)
*/
void RIMAEL_Reactor_eqFunction_2777(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2777};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[415]] /* disk.twoFaceDiskSection11.diskSection1.conduction_fuel.Q_flow variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[152]] /* AtmosphereFuelDisk1.FuelGapConductor.Q_flow variable */) - ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[526]] /* disk.twoFaceDiskSection12.diskSection1.conduction_fuel.Q_flow variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[304]] /* disk.twoFaceDiskSection10.diskSection1.conduction_fuel.Q_flow variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1414]] /* disk.twoFaceDiskSection9.diskSection1.conduction_fuel.Q_flow variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1303]] /* disk.twoFaceDiskSection8.diskSection1.conduction_fuel.Q_flow variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1192]] /* disk.twoFaceDiskSection7.diskSection1.conduction_fuel.Q_flow variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1081]] /* disk.twoFaceDiskSection6.diskSection1.conduction_fuel.Q_flow variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[970]] /* disk.twoFaceDiskSection5.diskSection1.conduction_fuel.Q_flow variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[859]] /* disk.twoFaceDiskSection4.diskSection1.conduction_fuel.Q_flow variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[748]] /* disk.twoFaceDiskSection3.diskSection1.conduction_fuel.Q_flow variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[637]] /* disk.twoFaceDiskSection2.diskSection1.conduction_fuel.Q_flow variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[193]] /* disk.twoFaceDiskSection1.diskSection1.conduction_fuel.Q_flow variable */));
  threadData->lastEquationSolved = 2777;
}
/*
equation index: 2778
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.conduction_fuel.dT = disk.fuel_port_cond.T - disk.twoFaceDiskSection11.diskSection1.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_2778(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2778};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[416]] /* disk.twoFaceDiskSection11.diskSection1.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* disk.fuel_port_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[5]] /* disk.twoFaceDiskSection11.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection11.diskSection1.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 2778;
}

void residualFunc2794(RESIDUAL_USERDATA* userData, const double* xloc, double* res, const int* iflag)
{
  DATA *data = userData->data;
  threadData_t *threadData = userData->threadData;
  const int equationIndexes[2] = {1,2794};
  JACOBIAN* jacobian = NULL;
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* disk.fuel_port_cond.T variable */) = xloc[0];
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2753(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2754(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2755(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2756(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2757(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2758(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2759(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2760(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2761(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2762(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2763(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2764(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2765(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2766(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2767(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2768(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2769(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2770(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2771(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2772(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2773(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2774(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2775(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2776(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2777(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2778(data, threadData);
  res[0] = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[433]] /* disk.twoFaceDiskSection11.diskSection1.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[414]] /* disk.twoFaceDiskSection11.diskSection1.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[416]] /* disk.twoFaceDiskSection11.diskSection1.conduction_fuel.dT variable */))) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[415]] /* disk.twoFaceDiskSection11.diskSection1.conduction_fuel.Q_flow variable */);
  threadData->lastEquationSolved = 2779;
  threadData->lastEquationSolved = 2794;
}
OMC_DISABLE_OPT
void initializeStaticLSData2794(DATA* data, threadData_t* threadData, LINEAR_SYSTEM_DATA* linearSystemData, modelica_boolean initSparsePattern)
{
  const int indices[1] = {
    -1 /* disk.fuel_port_cond.T */
  };
  for (int i = 0; i < 1; ++i) {
    if (indices[i] == -1) {
      linearSystemData->nominal[i] = 1.0;
      linearSystemData->min[i]     = -DBL_MAX;
      linearSystemData->max[i]     = DBL_MAX;
    } else {
      linearSystemData->nominal[i] = getNominalFromScalarIdx(data->simulationInfo, data->modelData, VAR_KIND_VARIABLE, indices[i]);
      linearSystemData->min[i]     = getMinFromScalarIdx(data->simulationInfo, data->modelData, VAR_TYPE_REAL, VAR_KIND_VARIABLE, indices[i]);
      linearSystemData->max[i]     = getMaxFromScalarIdx(data->simulationInfo, data->modelData, VAR_TYPE_REAL, VAR_KIND_VARIABLE, indices[i]);
    }
  }
}



/*
equation index: 2629
type: SIMPLE_ASSIGN
AtmosphereFuelDisk.FuelGapConductor.dT = FuelPlate.T - disk.fuel_port2_cond.T
*/
void RIMAEL_Reactor_eqFunction_2629(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2629};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[148]] /* AtmosphereFuelDisk.FuelGapConductor.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[0]] /* FuelPlate.T STATE(1,FuelPlate.der_T) */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[166]] /* disk.fuel_port2_cond.T variable */);
  threadData->lastEquationSolved = 2629;
}
/*
equation index: 2630
type: SIMPLE_ASSIGN
AtmosphereFuelDisk.FuelGapConductor.Q_flow = AtmosphereFuelDisk.FuelGapConductor.G * AtmosphereFuelDisk.FuelGapConductor.dT
*/
void RIMAEL_Reactor_eqFunction_2630(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2630};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[147]] /* AtmosphereFuelDisk.FuelGapConductor.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[146]] /* AtmosphereFuelDisk.FuelGapConductor.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[148]] /* AtmosphereFuelDisk.FuelGapConductor.dT variable */));
  threadData->lastEquationSolved = 2630;
}
/*
equation index: 2631
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.conduction_fuel.dT = disk.fuel_port2_cond.T - disk.twoFaceDiskSection1.diskSection2.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_2631(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2631};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[248]] /* disk.twoFaceDiskSection1.diskSection2.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[166]] /* disk.fuel_port2_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[2]] /* disk.twoFaceDiskSection1.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection1.diskSection2.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 2631;
}
/*
equation index: 2632
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.conduction_fuel.Q_flow = disk.twoFaceDiskSection1.diskSection2.fracRad_fuel.fclamped * disk.twoFaceDiskSection1.diskSection2.conduction_fuel.G * disk.twoFaceDiskSection1.diskSection2.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_2632(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2632};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[247]] /* disk.twoFaceDiskSection1.diskSection2.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[265]] /* disk.twoFaceDiskSection1.diskSection2.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[246]] /* disk.twoFaceDiskSection1.diskSection2.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[248]] /* disk.twoFaceDiskSection1.diskSection2.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 2632;
}
/*
equation index: 2633
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.conduction_fuel.dT = disk.fuel_port2_cond.T - disk.twoFaceDiskSection2.diskSection2.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_2633(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2633};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[692]] /* disk.twoFaceDiskSection2.diskSection2.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[166]] /* disk.fuel_port2_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[10]] /* disk.twoFaceDiskSection2.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection2.diskSection2.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 2633;
}
/*
equation index: 2634
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.conduction_fuel.Q_flow = disk.twoFaceDiskSection2.diskSection2.fracRad_fuel.fclamped * disk.twoFaceDiskSection2.diskSection2.conduction_fuel.G * disk.twoFaceDiskSection2.diskSection2.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_2634(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2634};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[691]] /* disk.twoFaceDiskSection2.diskSection2.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[709]] /* disk.twoFaceDiskSection2.diskSection2.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[690]] /* disk.twoFaceDiskSection2.diskSection2.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[692]] /* disk.twoFaceDiskSection2.diskSection2.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 2634;
}
/*
equation index: 2635
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.conduction_fuel.dT = disk.fuel_port2_cond.T - disk.twoFaceDiskSection4.diskSection2.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_2635(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2635};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[914]] /* disk.twoFaceDiskSection4.diskSection2.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[166]] /* disk.fuel_port2_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[14]] /* disk.twoFaceDiskSection4.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection4.diskSection2.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 2635;
}
/*
equation index: 2636
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.conduction_fuel.Q_flow = disk.twoFaceDiskSection4.diskSection2.fracRad_fuel.fclamped * disk.twoFaceDiskSection4.diskSection2.conduction_fuel.G * disk.twoFaceDiskSection4.diskSection2.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_2636(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2636};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[913]] /* disk.twoFaceDiskSection4.diskSection2.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[931]] /* disk.twoFaceDiskSection4.diskSection2.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[912]] /* disk.twoFaceDiskSection4.diskSection2.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[914]] /* disk.twoFaceDiskSection4.diskSection2.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 2636;
}
/*
equation index: 2637
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.conduction_fuel.dT = disk.fuel_port2_cond.T - disk.twoFaceDiskSection5.diskSection2.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_2637(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2637};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1025]] /* disk.twoFaceDiskSection5.diskSection2.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[166]] /* disk.fuel_port2_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[16]] /* disk.twoFaceDiskSection5.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection5.diskSection2.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 2637;
}
/*
equation index: 2638
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.conduction_fuel.Q_flow = disk.twoFaceDiskSection5.diskSection2.fracRad_fuel.fclamped * disk.twoFaceDiskSection5.diskSection2.conduction_fuel.G * disk.twoFaceDiskSection5.diskSection2.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_2638(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2638};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1024]] /* disk.twoFaceDiskSection5.diskSection2.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1042]] /* disk.twoFaceDiskSection5.diskSection2.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1023]] /* disk.twoFaceDiskSection5.diskSection2.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1025]] /* disk.twoFaceDiskSection5.diskSection2.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 2638;
}
/*
equation index: 2639
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.conduction_fuel.dT = disk.fuel_port2_cond.T - disk.twoFaceDiskSection6.diskSection2.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_2639(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2639};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1136]] /* disk.twoFaceDiskSection6.diskSection2.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[166]] /* disk.fuel_port2_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[18]] /* disk.twoFaceDiskSection6.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection6.diskSection2.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 2639;
}
/*
equation index: 2640
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.conduction_fuel.Q_flow = disk.twoFaceDiskSection6.diskSection2.fracRad_fuel.fclamped * disk.twoFaceDiskSection6.diskSection2.conduction_fuel.G * disk.twoFaceDiskSection6.diskSection2.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_2640(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2640};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1135]] /* disk.twoFaceDiskSection6.diskSection2.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1153]] /* disk.twoFaceDiskSection6.diskSection2.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1134]] /* disk.twoFaceDiskSection6.diskSection2.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1136]] /* disk.twoFaceDiskSection6.diskSection2.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 2640;
}
/*
equation index: 2641
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.conduction_fuel.dT = disk.fuel_port2_cond.T - disk.twoFaceDiskSection7.diskSection2.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_2641(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2641};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1247]] /* disk.twoFaceDiskSection7.diskSection2.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[166]] /* disk.fuel_port2_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[20]] /* disk.twoFaceDiskSection7.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection7.diskSection2.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 2641;
}
/*
equation index: 2642
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.conduction_fuel.Q_flow = disk.twoFaceDiskSection7.diskSection2.fracRad_fuel.fclamped * disk.twoFaceDiskSection7.diskSection2.conduction_fuel.G * disk.twoFaceDiskSection7.diskSection2.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_2642(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2642};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1246]] /* disk.twoFaceDiskSection7.diskSection2.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1264]] /* disk.twoFaceDiskSection7.diskSection2.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1245]] /* disk.twoFaceDiskSection7.diskSection2.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1247]] /* disk.twoFaceDiskSection7.diskSection2.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 2642;
}
/*
equation index: 2643
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.conduction_fuel.dT = disk.fuel_port2_cond.T - disk.twoFaceDiskSection8.diskSection2.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_2643(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2643};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1358]] /* disk.twoFaceDiskSection8.diskSection2.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[166]] /* disk.fuel_port2_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[22]] /* disk.twoFaceDiskSection8.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection8.diskSection2.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 2643;
}
/*
equation index: 2644
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.conduction_fuel.Q_flow = disk.twoFaceDiskSection8.diskSection2.fracRad_fuel.fclamped * disk.twoFaceDiskSection8.diskSection2.conduction_fuel.G * disk.twoFaceDiskSection8.diskSection2.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_2644(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2644};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1357]] /* disk.twoFaceDiskSection8.diskSection2.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1375]] /* disk.twoFaceDiskSection8.diskSection2.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1356]] /* disk.twoFaceDiskSection8.diskSection2.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1358]] /* disk.twoFaceDiskSection8.diskSection2.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 2644;
}
/*
equation index: 2645
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.conduction_fuel.dT = disk.fuel_port2_cond.T - disk.twoFaceDiskSection9.diskSection2.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_2645(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2645};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1469]] /* disk.twoFaceDiskSection9.diskSection2.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[166]] /* disk.fuel_port2_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[24]] /* disk.twoFaceDiskSection9.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection9.diskSection2.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 2645;
}
/*
equation index: 2646
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.conduction_fuel.Q_flow = disk.twoFaceDiskSection9.diskSection2.fracRad_fuel.fclamped * disk.twoFaceDiskSection9.diskSection2.conduction_fuel.G * disk.twoFaceDiskSection9.diskSection2.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_2646(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2646};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1468]] /* disk.twoFaceDiskSection9.diskSection2.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1486]] /* disk.twoFaceDiskSection9.diskSection2.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1467]] /* disk.twoFaceDiskSection9.diskSection2.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1469]] /* disk.twoFaceDiskSection9.diskSection2.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 2646;
}
/*
equation index: 2647
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.conduction_fuel.dT = disk.fuel_port2_cond.T - disk.twoFaceDiskSection10.diskSection2.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_2647(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2647};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[359]] /* disk.twoFaceDiskSection10.diskSection2.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[166]] /* disk.fuel_port2_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[4]] /* disk.twoFaceDiskSection10.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection10.diskSection2.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 2647;
}
/*
equation index: 2648
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.conduction_fuel.Q_flow = disk.twoFaceDiskSection10.diskSection2.fracRad_fuel.fclamped * disk.twoFaceDiskSection10.diskSection2.conduction_fuel.G * disk.twoFaceDiskSection10.diskSection2.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_2648(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2648};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[358]] /* disk.twoFaceDiskSection10.diskSection2.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[376]] /* disk.twoFaceDiskSection10.diskSection2.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[357]] /* disk.twoFaceDiskSection10.diskSection2.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[359]] /* disk.twoFaceDiskSection10.diskSection2.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 2648;
}
/*
equation index: 2649
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.conduction_fuel.dT = disk.fuel_port2_cond.T - disk.twoFaceDiskSection11.diskSection2.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_2649(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2649};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[470]] /* disk.twoFaceDiskSection11.diskSection2.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[166]] /* disk.fuel_port2_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[6]] /* disk.twoFaceDiskSection11.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection11.diskSection2.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 2649;
}
/*
equation index: 2650
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.conduction_fuel.Q_flow = disk.twoFaceDiskSection11.diskSection2.fracRad_fuel.fclamped * disk.twoFaceDiskSection11.diskSection2.conduction_fuel.G * disk.twoFaceDiskSection11.diskSection2.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_2650(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2650};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[469]] /* disk.twoFaceDiskSection11.diskSection2.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[487]] /* disk.twoFaceDiskSection11.diskSection2.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[468]] /* disk.twoFaceDiskSection11.diskSection2.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[470]] /* disk.twoFaceDiskSection11.diskSection2.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 2650;
}
/*
equation index: 2651
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.conduction_fuel.dT = disk.fuel_port2_cond.T - disk.twoFaceDiskSection12.diskSection2.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_2651(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2651};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[581]] /* disk.twoFaceDiskSection12.diskSection2.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[166]] /* disk.fuel_port2_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[8]] /* disk.twoFaceDiskSection12.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection12.diskSection2.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 2651;
}
/*
equation index: 2652
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.conduction_fuel.Q_flow = disk.twoFaceDiskSection12.diskSection2.fracRad_fuel.fclamped * disk.twoFaceDiskSection12.diskSection2.conduction_fuel.G * disk.twoFaceDiskSection12.diskSection2.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_2652(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2652};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[580]] /* disk.twoFaceDiskSection12.diskSection2.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[598]] /* disk.twoFaceDiskSection12.diskSection2.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[579]] /* disk.twoFaceDiskSection12.diskSection2.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[581]] /* disk.twoFaceDiskSection12.diskSection2.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 2652;
}
/*
equation index: 2653
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.conduction_fuel.Q_flow = AtmosphereFuelDisk.FuelGapConductor.Q_flow - (disk.twoFaceDiskSection12.diskSection2.conduction_fuel.Q_flow + disk.twoFaceDiskSection11.diskSection2.conduction_fuel.Q_flow + disk.twoFaceDiskSection10.diskSection2.conduction_fuel.Q_flow + disk.twoFaceDiskSection9.diskSection2.conduction_fuel.Q_flow + disk.twoFaceDiskSection8.diskSection2.conduction_fuel.Q_flow + disk.twoFaceDiskSection7.diskSection2.conduction_fuel.Q_flow + disk.twoFaceDiskSection6.diskSection2.conduction_fuel.Q_flow + disk.twoFaceDiskSection5.diskSection2.conduction_fuel.Q_flow + disk.twoFaceDiskSection4.diskSection2.conduction_fuel.Q_flow + disk.twoFaceDiskSection2.diskSection2.conduction_fuel.Q_flow + disk.twoFaceDiskSection1.diskSection2.conduction_fuel.Q_flow)
*/
void RIMAEL_Reactor_eqFunction_2653(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2653};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[802]] /* disk.twoFaceDiskSection3.diskSection2.conduction_fuel.Q_flow variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[147]] /* AtmosphereFuelDisk.FuelGapConductor.Q_flow variable */) - ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[580]] /* disk.twoFaceDiskSection12.diskSection2.conduction_fuel.Q_flow variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[469]] /* disk.twoFaceDiskSection11.diskSection2.conduction_fuel.Q_flow variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[358]] /* disk.twoFaceDiskSection10.diskSection2.conduction_fuel.Q_flow variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1468]] /* disk.twoFaceDiskSection9.diskSection2.conduction_fuel.Q_flow variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1357]] /* disk.twoFaceDiskSection8.diskSection2.conduction_fuel.Q_flow variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1246]] /* disk.twoFaceDiskSection7.diskSection2.conduction_fuel.Q_flow variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1135]] /* disk.twoFaceDiskSection6.diskSection2.conduction_fuel.Q_flow variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1024]] /* disk.twoFaceDiskSection5.diskSection2.conduction_fuel.Q_flow variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[913]] /* disk.twoFaceDiskSection4.diskSection2.conduction_fuel.Q_flow variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[691]] /* disk.twoFaceDiskSection2.diskSection2.conduction_fuel.Q_flow variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[247]] /* disk.twoFaceDiskSection1.diskSection2.conduction_fuel.Q_flow variable */));
  threadData->lastEquationSolved = 2653;
}
/*
equation index: 2654
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.conduction_fuel.dT = disk.fuel_port2_cond.T - disk.twoFaceDiskSection3.diskSection2.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_2654(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2654};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[803]] /* disk.twoFaceDiskSection3.diskSection2.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[166]] /* disk.fuel_port2_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[12]] /* disk.twoFaceDiskSection3.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection3.diskSection2.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 2654;
}

void residualFunc2670(RESIDUAL_USERDATA* userData, const double* xloc, double* res, const int* iflag)
{
  DATA *data = userData->data;
  threadData_t *threadData = userData->threadData;
  const int equationIndexes[2] = {1,2670};
  JACOBIAN* jacobian = NULL;
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[166]] /* disk.fuel_port2_cond.T variable */) = xloc[0];
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2629(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2630(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2631(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2632(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2633(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2634(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2635(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2636(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2637(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2638(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2639(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2640(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2641(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2642(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2643(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2644(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2645(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2646(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2647(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2648(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2649(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2650(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2651(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2652(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2653(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_2654(data, threadData);
  res[0] = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[820]] /* disk.twoFaceDiskSection3.diskSection2.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[801]] /* disk.twoFaceDiskSection3.diskSection2.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[803]] /* disk.twoFaceDiskSection3.diskSection2.conduction_fuel.dT variable */))) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[802]] /* disk.twoFaceDiskSection3.diskSection2.conduction_fuel.Q_flow variable */);
  threadData->lastEquationSolved = 2655;
  threadData->lastEquationSolved = 2670;
}
OMC_DISABLE_OPT
void initializeStaticLSData2670(DATA* data, threadData_t* threadData, LINEAR_SYSTEM_DATA* linearSystemData, modelica_boolean initSparsePattern)
{
  const int indices[1] = {
    -1 /* disk.fuel_port2_cond.T */
  };
  for (int i = 0; i < 1; ++i) {
    if (indices[i] == -1) {
      linearSystemData->nominal[i] = 1.0;
      linearSystemData->min[i]     = -DBL_MAX;
      linearSystemData->max[i]     = DBL_MAX;
    } else {
      linearSystemData->nominal[i] = getNominalFromScalarIdx(data->simulationInfo, data->modelData, VAR_KIND_VARIABLE, indices[i]);
      linearSystemData->min[i]     = getMinFromScalarIdx(data->simulationInfo, data->modelData, VAR_TYPE_REAL, VAR_KIND_VARIABLE, indices[i]);
      linearSystemData->max[i]     = getMaxFromScalarIdx(data->simulationInfo, data->modelData, VAR_TYPE_REAL, VAR_KIND_VARIABLE, indices[i]);
    }
  }
}



/*
equation index: 1338
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.conduction_fuel.dT = disk.fuel_port2_cond.T - disk.twoFaceDiskSection10.diskSection2.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_1338(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1338};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[359]] /* disk.twoFaceDiskSection10.diskSection2.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[166]] /* disk.fuel_port2_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[4]] /* disk.twoFaceDiskSection10.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection10.diskSection2.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 1338;
}
/*
equation index: 1339
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.conduction_fuel.Q_flow = disk.twoFaceDiskSection10.diskSection2.conduction_fuel.fclamped * disk.twoFaceDiskSection10.diskSection2.conduction_fuel.G * disk.twoFaceDiskSection10.diskSection2.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_1339(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1339};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[358]] /* disk.twoFaceDiskSection10.diskSection2.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[360]] /* disk.twoFaceDiskSection10.diskSection2.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[357]] /* disk.twoFaceDiskSection10.diskSection2.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[359]] /* disk.twoFaceDiskSection10.diskSection2.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 1339;
}
/*
equation index: 1340
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.conduction_fuel.dT = disk.fuel_port2_cond.T - disk.twoFaceDiskSection1.diskSection2.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_1340(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1340};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[248]] /* disk.twoFaceDiskSection1.diskSection2.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[166]] /* disk.fuel_port2_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[2]] /* disk.twoFaceDiskSection1.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection1.diskSection2.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 1340;
}
/*
equation index: 1341
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.conduction_fuel.Q_flow = disk.twoFaceDiskSection1.diskSection2.conduction_fuel.fclamped * disk.twoFaceDiskSection1.diskSection2.conduction_fuel.G * disk.twoFaceDiskSection1.diskSection2.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_1341(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1341};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[247]] /* disk.twoFaceDiskSection1.diskSection2.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[249]] /* disk.twoFaceDiskSection1.diskSection2.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[246]] /* disk.twoFaceDiskSection1.diskSection2.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[248]] /* disk.twoFaceDiskSection1.diskSection2.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 1341;
}
/*
equation index: 1342
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.conduction_fuel.dT = disk.fuel_port2_cond.T - disk.twoFaceDiskSection2.diskSection2.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_1342(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1342};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[692]] /* disk.twoFaceDiskSection2.diskSection2.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[166]] /* disk.fuel_port2_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[10]] /* disk.twoFaceDiskSection2.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection2.diskSection2.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 1342;
}
/*
equation index: 1343
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.conduction_fuel.Q_flow = disk.twoFaceDiskSection2.diskSection2.conduction_fuel.fclamped * disk.twoFaceDiskSection2.diskSection2.conduction_fuel.G * disk.twoFaceDiskSection2.diskSection2.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_1343(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1343};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[691]] /* disk.twoFaceDiskSection2.diskSection2.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[693]] /* disk.twoFaceDiskSection2.diskSection2.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[690]] /* disk.twoFaceDiskSection2.diskSection2.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[692]] /* disk.twoFaceDiskSection2.diskSection2.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 1343;
}
/*
equation index: 1344
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.conduction_fuel.dT = disk.fuel_port2_cond.T - disk.twoFaceDiskSection3.diskSection2.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_1344(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1344};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[803]] /* disk.twoFaceDiskSection3.diskSection2.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[166]] /* disk.fuel_port2_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[12]] /* disk.twoFaceDiskSection3.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection3.diskSection2.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 1344;
}
/*
equation index: 1345
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.conduction_fuel.Q_flow = disk.twoFaceDiskSection3.diskSection2.conduction_fuel.fclamped * disk.twoFaceDiskSection3.diskSection2.conduction_fuel.G * disk.twoFaceDiskSection3.diskSection2.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_1345(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1345};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[802]] /* disk.twoFaceDiskSection3.diskSection2.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[804]] /* disk.twoFaceDiskSection3.diskSection2.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[801]] /* disk.twoFaceDiskSection3.diskSection2.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[803]] /* disk.twoFaceDiskSection3.diskSection2.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 1345;
}
/*
equation index: 1346
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.conduction_fuel.dT = disk.fuel_port2_cond.T - disk.twoFaceDiskSection4.diskSection2.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_1346(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1346};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[914]] /* disk.twoFaceDiskSection4.diskSection2.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[166]] /* disk.fuel_port2_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[14]] /* disk.twoFaceDiskSection4.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection4.diskSection2.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 1346;
}
/*
equation index: 1347
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.conduction_fuel.Q_flow = disk.twoFaceDiskSection4.diskSection2.conduction_fuel.fclamped * disk.twoFaceDiskSection4.diskSection2.conduction_fuel.G * disk.twoFaceDiskSection4.diskSection2.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_1347(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1347};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[913]] /* disk.twoFaceDiskSection4.diskSection2.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[915]] /* disk.twoFaceDiskSection4.diskSection2.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[912]] /* disk.twoFaceDiskSection4.diskSection2.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[914]] /* disk.twoFaceDiskSection4.diskSection2.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 1347;
}
/*
equation index: 1348
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.conduction_fuel.dT = disk.fuel_port2_cond.T - disk.twoFaceDiskSection5.diskSection2.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_1348(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1348};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1025]] /* disk.twoFaceDiskSection5.diskSection2.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[166]] /* disk.fuel_port2_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[16]] /* disk.twoFaceDiskSection5.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection5.diskSection2.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 1348;
}
/*
equation index: 1349
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.conduction_fuel.Q_flow = disk.twoFaceDiskSection5.diskSection2.conduction_fuel.fclamped * disk.twoFaceDiskSection5.diskSection2.conduction_fuel.G * disk.twoFaceDiskSection5.diskSection2.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_1349(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1349};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1024]] /* disk.twoFaceDiskSection5.diskSection2.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1026]] /* disk.twoFaceDiskSection5.diskSection2.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1023]] /* disk.twoFaceDiskSection5.diskSection2.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1025]] /* disk.twoFaceDiskSection5.diskSection2.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 1349;
}
/*
equation index: 1350
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.conduction_fuel.dT = disk.fuel_port2_cond.T - disk.twoFaceDiskSection6.diskSection2.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_1350(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1350};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1136]] /* disk.twoFaceDiskSection6.diskSection2.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[166]] /* disk.fuel_port2_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[18]] /* disk.twoFaceDiskSection6.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection6.diskSection2.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 1350;
}
/*
equation index: 1351
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.conduction_fuel.Q_flow = disk.twoFaceDiskSection6.diskSection2.conduction_fuel.fclamped * disk.twoFaceDiskSection6.diskSection2.conduction_fuel.G * disk.twoFaceDiskSection6.diskSection2.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_1351(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1351};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1135]] /* disk.twoFaceDiskSection6.diskSection2.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1137]] /* disk.twoFaceDiskSection6.diskSection2.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1134]] /* disk.twoFaceDiskSection6.diskSection2.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1136]] /* disk.twoFaceDiskSection6.diskSection2.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 1351;
}
/*
equation index: 1352
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.conduction_fuel.dT = disk.fuel_port2_cond.T - disk.twoFaceDiskSection7.diskSection2.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_1352(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1352};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1247]] /* disk.twoFaceDiskSection7.diskSection2.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[166]] /* disk.fuel_port2_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[20]] /* disk.twoFaceDiskSection7.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection7.diskSection2.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 1352;
}
/*
equation index: 1353
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.conduction_fuel.Q_flow = disk.twoFaceDiskSection7.diskSection2.conduction_fuel.fclamped * disk.twoFaceDiskSection7.diskSection2.conduction_fuel.G * disk.twoFaceDiskSection7.diskSection2.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_1353(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1353};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1246]] /* disk.twoFaceDiskSection7.diskSection2.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1248]] /* disk.twoFaceDiskSection7.diskSection2.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1245]] /* disk.twoFaceDiskSection7.diskSection2.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1247]] /* disk.twoFaceDiskSection7.diskSection2.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 1353;
}
/*
equation index: 1354
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.conduction_fuel.dT = disk.fuel_port2_cond.T - disk.twoFaceDiskSection8.diskSection2.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_1354(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1354};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1358]] /* disk.twoFaceDiskSection8.diskSection2.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[166]] /* disk.fuel_port2_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[22]] /* disk.twoFaceDiskSection8.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection8.diskSection2.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 1354;
}
/*
equation index: 1355
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.conduction_fuel.Q_flow = disk.twoFaceDiskSection8.diskSection2.conduction_fuel.fclamped * disk.twoFaceDiskSection8.diskSection2.conduction_fuel.G * disk.twoFaceDiskSection8.diskSection2.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_1355(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1355};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1357]] /* disk.twoFaceDiskSection8.diskSection2.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1359]] /* disk.twoFaceDiskSection8.diskSection2.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1356]] /* disk.twoFaceDiskSection8.diskSection2.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1358]] /* disk.twoFaceDiskSection8.diskSection2.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 1355;
}
/*
equation index: 1356
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.conduction_fuel.dT = disk.fuel_port2_cond.T - disk.twoFaceDiskSection9.diskSection2.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_1356(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1356};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1469]] /* disk.twoFaceDiskSection9.diskSection2.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[166]] /* disk.fuel_port2_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[24]] /* disk.twoFaceDiskSection9.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection9.diskSection2.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 1356;
}
/*
equation index: 1357
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.conduction_fuel.Q_flow = disk.twoFaceDiskSection9.diskSection2.conduction_fuel.fclamped * disk.twoFaceDiskSection9.diskSection2.conduction_fuel.G * disk.twoFaceDiskSection9.diskSection2.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_1357(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1357};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1468]] /* disk.twoFaceDiskSection9.diskSection2.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1470]] /* disk.twoFaceDiskSection9.diskSection2.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1467]] /* disk.twoFaceDiskSection9.diskSection2.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1469]] /* disk.twoFaceDiskSection9.diskSection2.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 1357;
}
/*
equation index: 1358
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.conduction_fuel.dT = disk.fuel_port2_cond.T - disk.twoFaceDiskSection11.diskSection2.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_1358(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1358};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[470]] /* disk.twoFaceDiskSection11.diskSection2.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[166]] /* disk.fuel_port2_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[6]] /* disk.twoFaceDiskSection11.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection11.diskSection2.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 1358;
}
/*
equation index: 1359
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.conduction_fuel.Q_flow = disk.twoFaceDiskSection11.diskSection2.conduction_fuel.fclamped * disk.twoFaceDiskSection11.diskSection2.conduction_fuel.G * disk.twoFaceDiskSection11.diskSection2.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_1359(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1359};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[469]] /* disk.twoFaceDiskSection11.diskSection2.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[471]] /* disk.twoFaceDiskSection11.diskSection2.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[468]] /* disk.twoFaceDiskSection11.diskSection2.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[470]] /* disk.twoFaceDiskSection11.diskSection2.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 1359;
}
/*
equation index: 1360
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.conduction_fuel.dT = disk.fuel_port2_cond.T - disk.twoFaceDiskSection12.diskSection2.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_1360(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1360};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[581]] /* disk.twoFaceDiskSection12.diskSection2.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[166]] /* disk.fuel_port2_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[8]] /* disk.twoFaceDiskSection12.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection12.diskSection2.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 1360;
}
/*
equation index: 1361
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.conduction_fuel.Q_flow = disk.twoFaceDiskSection12.diskSection2.conduction_fuel.fclamped * disk.twoFaceDiskSection12.diskSection2.conduction_fuel.G * disk.twoFaceDiskSection12.diskSection2.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_1361(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1361};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[580]] /* disk.twoFaceDiskSection12.diskSection2.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[582]] /* disk.twoFaceDiskSection12.diskSection2.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[579]] /* disk.twoFaceDiskSection12.diskSection2.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[581]] /* disk.twoFaceDiskSection12.diskSection2.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 1361;
}
/*
equation index: 1362
type: SIMPLE_ASSIGN
AtmosphereFuelDisk.FuelGapConductor.Q_flow = disk.twoFaceDiskSection12.diskSection2.conduction_fuel.Q_flow + disk.twoFaceDiskSection11.diskSection2.conduction_fuel.Q_flow + disk.twoFaceDiskSection10.diskSection2.conduction_fuel.Q_flow + disk.twoFaceDiskSection9.diskSection2.conduction_fuel.Q_flow + disk.twoFaceDiskSection8.diskSection2.conduction_fuel.Q_flow + disk.twoFaceDiskSection7.diskSection2.conduction_fuel.Q_flow + disk.twoFaceDiskSection6.diskSection2.conduction_fuel.Q_flow + disk.twoFaceDiskSection5.diskSection2.conduction_fuel.Q_flow + disk.twoFaceDiskSection4.diskSection2.conduction_fuel.Q_flow + disk.twoFaceDiskSection3.diskSection2.conduction_fuel.Q_flow + disk.twoFaceDiskSection2.diskSection2.conduction_fuel.Q_flow + disk.twoFaceDiskSection1.diskSection2.conduction_fuel.Q_flow
*/
void RIMAEL_Reactor_eqFunction_1362(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1362};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[147]] /* AtmosphereFuelDisk.FuelGapConductor.Q_flow variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[580]] /* disk.twoFaceDiskSection12.diskSection2.conduction_fuel.Q_flow variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[469]] /* disk.twoFaceDiskSection11.diskSection2.conduction_fuel.Q_flow variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[358]] /* disk.twoFaceDiskSection10.diskSection2.conduction_fuel.Q_flow variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1468]] /* disk.twoFaceDiskSection9.diskSection2.conduction_fuel.Q_flow variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1357]] /* disk.twoFaceDiskSection8.diskSection2.conduction_fuel.Q_flow variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1246]] /* disk.twoFaceDiskSection7.diskSection2.conduction_fuel.Q_flow variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1135]] /* disk.twoFaceDiskSection6.diskSection2.conduction_fuel.Q_flow variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1024]] /* disk.twoFaceDiskSection5.diskSection2.conduction_fuel.Q_flow variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[913]] /* disk.twoFaceDiskSection4.diskSection2.conduction_fuel.Q_flow variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[802]] /* disk.twoFaceDiskSection3.diskSection2.conduction_fuel.Q_flow variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[691]] /* disk.twoFaceDiskSection2.diskSection2.conduction_fuel.Q_flow variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[247]] /* disk.twoFaceDiskSection1.diskSection2.conduction_fuel.Q_flow variable */);
  threadData->lastEquationSolved = 1362;
}
/*
equation index: 1363
type: SIMPLE_ASSIGN
AtmosphereFuelDisk.FuelGapConductor.dT = FuelPlate.T - disk.fuel_port2_cond.T
*/
void RIMAEL_Reactor_eqFunction_1363(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1363};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[148]] /* AtmosphereFuelDisk.FuelGapConductor.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[0]] /* FuelPlate.T STATE(1,FuelPlate.der_T) */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[166]] /* disk.fuel_port2_cond.T variable */);
  threadData->lastEquationSolved = 1363;
}

void residualFunc1379(RESIDUAL_USERDATA* userData, const double* xloc, double* res, const int* iflag)
{
  DATA *data = userData->data;
  threadData_t *threadData = userData->threadData;
  const int equationIndexes[2] = {1,1379};
  JACOBIAN* jacobian = NULL;
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[166]] /* disk.fuel_port2_cond.T variable */) = xloc[0];
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1338(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1339(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1340(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1341(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1342(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1343(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1344(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1345(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1346(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1347(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1348(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1349(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1350(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1351(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1352(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1353(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1354(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1355(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1356(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1357(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1358(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1359(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1360(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1361(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1362(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1363(data, threadData);
  res[0] = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[146]] /* AtmosphereFuelDisk.FuelGapConductor.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[148]] /* AtmosphereFuelDisk.FuelGapConductor.dT variable */)) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[147]] /* AtmosphereFuelDisk.FuelGapConductor.Q_flow variable */);
  threadData->lastEquationSolved = 1364;
  threadData->lastEquationSolved = 1379;
}
OMC_DISABLE_OPT
void initializeStaticLSData1379(DATA* data, threadData_t* threadData, LINEAR_SYSTEM_DATA* linearSystemData, modelica_boolean initSparsePattern)
{
  const int indices[1] = {
    -1 /* disk.fuel_port2_cond.T */
  };
  for (int i = 0; i < 1; ++i) {
    if (indices[i] == -1) {
      linearSystemData->nominal[i] = 1.0;
      linearSystemData->min[i]     = -DBL_MAX;
      linearSystemData->max[i]     = DBL_MAX;
    } else {
      linearSystemData->nominal[i] = getNominalFromScalarIdx(data->simulationInfo, data->modelData, VAR_KIND_VARIABLE, indices[i]);
      linearSystemData->min[i]     = getMinFromScalarIdx(data->simulationInfo, data->modelData, VAR_TYPE_REAL, VAR_KIND_VARIABLE, indices[i]);
      linearSystemData->max[i]     = getMaxFromScalarIdx(data->simulationInfo, data->modelData, VAR_TYPE_REAL, VAR_KIND_VARIABLE, indices[i]);
    }
  }
}



/*
equation index: 1230
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.conduction_fuel.dT = disk.fuel_port_cond.T - disk.twoFaceDiskSection10.diskSection1.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_1230(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1230};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[305]] /* disk.twoFaceDiskSection10.diskSection1.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* disk.fuel_port_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[3]] /* disk.twoFaceDiskSection10.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection10.diskSection1.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 1230;
}
/*
equation index: 1231
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.conduction_fuel.Q_flow = disk.twoFaceDiskSection10.diskSection1.conduction_fuel.fclamped * disk.twoFaceDiskSection10.diskSection1.conduction_fuel.G * disk.twoFaceDiskSection10.diskSection1.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_1231(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1231};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[304]] /* disk.twoFaceDiskSection10.diskSection1.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[306]] /* disk.twoFaceDiskSection10.diskSection1.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[303]] /* disk.twoFaceDiskSection10.diskSection1.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[305]] /* disk.twoFaceDiskSection10.diskSection1.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 1231;
}
/*
equation index: 1232
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.conduction_fuel.dT = disk.fuel_port_cond.T - disk.twoFaceDiskSection1.diskSection1.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_1232(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1232};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[194]] /* disk.twoFaceDiskSection1.diskSection1.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* disk.fuel_port_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1]] /* disk.twoFaceDiskSection1.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection1.diskSection1.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 1232;
}
/*
equation index: 1233
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.conduction_fuel.Q_flow = disk.twoFaceDiskSection1.diskSection1.conduction_fuel.fclamped * disk.twoFaceDiskSection1.diskSection1.conduction_fuel.G * disk.twoFaceDiskSection1.diskSection1.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_1233(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1233};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[193]] /* disk.twoFaceDiskSection1.diskSection1.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[195]] /* disk.twoFaceDiskSection1.diskSection1.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[192]] /* disk.twoFaceDiskSection1.diskSection1.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[194]] /* disk.twoFaceDiskSection1.diskSection1.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 1233;
}
/*
equation index: 1234
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.conduction_fuel.dT = disk.fuel_port_cond.T - disk.twoFaceDiskSection2.diskSection1.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_1234(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1234};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[638]] /* disk.twoFaceDiskSection2.diskSection1.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* disk.fuel_port_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[9]] /* disk.twoFaceDiskSection2.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection2.diskSection1.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 1234;
}
/*
equation index: 1235
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.conduction_fuel.Q_flow = disk.twoFaceDiskSection2.diskSection1.conduction_fuel.fclamped * disk.twoFaceDiskSection2.diskSection1.conduction_fuel.G * disk.twoFaceDiskSection2.diskSection1.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_1235(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1235};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[637]] /* disk.twoFaceDiskSection2.diskSection1.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[639]] /* disk.twoFaceDiskSection2.diskSection1.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[636]] /* disk.twoFaceDiskSection2.diskSection1.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[638]] /* disk.twoFaceDiskSection2.diskSection1.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 1235;
}
/*
equation index: 1236
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.conduction_fuel.dT = disk.fuel_port_cond.T - disk.twoFaceDiskSection3.diskSection1.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_1236(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1236};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[749]] /* disk.twoFaceDiskSection3.diskSection1.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* disk.fuel_port_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[11]] /* disk.twoFaceDiskSection3.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection3.diskSection1.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 1236;
}
/*
equation index: 1237
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.conduction_fuel.Q_flow = disk.twoFaceDiskSection3.diskSection1.conduction_fuel.fclamped * disk.twoFaceDiskSection3.diskSection1.conduction_fuel.G * disk.twoFaceDiskSection3.diskSection1.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_1237(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1237};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[748]] /* disk.twoFaceDiskSection3.diskSection1.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[750]] /* disk.twoFaceDiskSection3.diskSection1.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[747]] /* disk.twoFaceDiskSection3.diskSection1.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[749]] /* disk.twoFaceDiskSection3.diskSection1.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 1237;
}
/*
equation index: 1238
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.conduction_fuel.dT = disk.fuel_port_cond.T - disk.twoFaceDiskSection4.diskSection1.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_1238(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1238};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[860]] /* disk.twoFaceDiskSection4.diskSection1.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* disk.fuel_port_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[13]] /* disk.twoFaceDiskSection4.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection4.diskSection1.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 1238;
}
/*
equation index: 1239
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.conduction_fuel.Q_flow = disk.twoFaceDiskSection4.diskSection1.conduction_fuel.fclamped * disk.twoFaceDiskSection4.diskSection1.conduction_fuel.G * disk.twoFaceDiskSection4.diskSection1.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_1239(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1239};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[859]] /* disk.twoFaceDiskSection4.diskSection1.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[861]] /* disk.twoFaceDiskSection4.diskSection1.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[858]] /* disk.twoFaceDiskSection4.diskSection1.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[860]] /* disk.twoFaceDiskSection4.diskSection1.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 1239;
}
/*
equation index: 1240
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.conduction_fuel.dT = disk.fuel_port_cond.T - disk.twoFaceDiskSection5.diskSection1.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_1240(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1240};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[971]] /* disk.twoFaceDiskSection5.diskSection1.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* disk.fuel_port_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[15]] /* disk.twoFaceDiskSection5.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection5.diskSection1.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 1240;
}
/*
equation index: 1241
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.conduction_fuel.Q_flow = disk.twoFaceDiskSection5.diskSection1.conduction_fuel.fclamped * disk.twoFaceDiskSection5.diskSection1.conduction_fuel.G * disk.twoFaceDiskSection5.diskSection1.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_1241(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1241};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[970]] /* disk.twoFaceDiskSection5.diskSection1.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[972]] /* disk.twoFaceDiskSection5.diskSection1.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[969]] /* disk.twoFaceDiskSection5.diskSection1.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[971]] /* disk.twoFaceDiskSection5.diskSection1.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 1241;
}
/*
equation index: 1242
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.conduction_fuel.dT = disk.fuel_port_cond.T - disk.twoFaceDiskSection6.diskSection1.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_1242(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1242};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1082]] /* disk.twoFaceDiskSection6.diskSection1.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* disk.fuel_port_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[17]] /* disk.twoFaceDiskSection6.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection6.diskSection1.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 1242;
}
/*
equation index: 1243
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.conduction_fuel.Q_flow = disk.twoFaceDiskSection6.diskSection1.conduction_fuel.fclamped * disk.twoFaceDiskSection6.diskSection1.conduction_fuel.G * disk.twoFaceDiskSection6.diskSection1.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_1243(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1243};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1081]] /* disk.twoFaceDiskSection6.diskSection1.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1083]] /* disk.twoFaceDiskSection6.diskSection1.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1080]] /* disk.twoFaceDiskSection6.diskSection1.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1082]] /* disk.twoFaceDiskSection6.diskSection1.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 1243;
}
/*
equation index: 1244
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.conduction_fuel.dT = disk.fuel_port_cond.T - disk.twoFaceDiskSection7.diskSection1.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_1244(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1244};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1193]] /* disk.twoFaceDiskSection7.diskSection1.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* disk.fuel_port_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[19]] /* disk.twoFaceDiskSection7.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection7.diskSection1.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 1244;
}
/*
equation index: 1245
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.conduction_fuel.Q_flow = disk.twoFaceDiskSection7.diskSection1.conduction_fuel.fclamped * disk.twoFaceDiskSection7.diskSection1.conduction_fuel.G * disk.twoFaceDiskSection7.diskSection1.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_1245(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1245};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1192]] /* disk.twoFaceDiskSection7.diskSection1.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1194]] /* disk.twoFaceDiskSection7.diskSection1.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1191]] /* disk.twoFaceDiskSection7.diskSection1.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1193]] /* disk.twoFaceDiskSection7.diskSection1.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 1245;
}
/*
equation index: 1246
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.conduction_fuel.dT = disk.fuel_port_cond.T - disk.twoFaceDiskSection8.diskSection1.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_1246(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1246};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1304]] /* disk.twoFaceDiskSection8.diskSection1.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* disk.fuel_port_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[21]] /* disk.twoFaceDiskSection8.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection8.diskSection1.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 1246;
}
/*
equation index: 1247
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.conduction_fuel.Q_flow = disk.twoFaceDiskSection8.diskSection1.conduction_fuel.fclamped * disk.twoFaceDiskSection8.diskSection1.conduction_fuel.G * disk.twoFaceDiskSection8.diskSection1.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_1247(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1247};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1303]] /* disk.twoFaceDiskSection8.diskSection1.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1305]] /* disk.twoFaceDiskSection8.diskSection1.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1302]] /* disk.twoFaceDiskSection8.diskSection1.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1304]] /* disk.twoFaceDiskSection8.diskSection1.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 1247;
}
/*
equation index: 1248
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.conduction_fuel.dT = disk.fuel_port_cond.T - disk.twoFaceDiskSection9.diskSection1.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_1248(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1248};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1415]] /* disk.twoFaceDiskSection9.diskSection1.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* disk.fuel_port_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[23]] /* disk.twoFaceDiskSection9.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection9.diskSection1.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 1248;
}
/*
equation index: 1249
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.conduction_fuel.Q_flow = disk.twoFaceDiskSection9.diskSection1.conduction_fuel.fclamped * disk.twoFaceDiskSection9.diskSection1.conduction_fuel.G * disk.twoFaceDiskSection9.diskSection1.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_1249(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1249};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1414]] /* disk.twoFaceDiskSection9.diskSection1.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1416]] /* disk.twoFaceDiskSection9.diskSection1.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1413]] /* disk.twoFaceDiskSection9.diskSection1.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1415]] /* disk.twoFaceDiskSection9.diskSection1.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 1249;
}
/*
equation index: 1250
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.conduction_fuel.dT = disk.fuel_port_cond.T - disk.twoFaceDiskSection11.diskSection1.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_1250(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1250};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[416]] /* disk.twoFaceDiskSection11.diskSection1.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* disk.fuel_port_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[5]] /* disk.twoFaceDiskSection11.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection11.diskSection1.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 1250;
}
/*
equation index: 1251
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.conduction_fuel.Q_flow = disk.twoFaceDiskSection11.diskSection1.conduction_fuel.fclamped * disk.twoFaceDiskSection11.diskSection1.conduction_fuel.G * disk.twoFaceDiskSection11.diskSection1.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_1251(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1251};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[415]] /* disk.twoFaceDiskSection11.diskSection1.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[417]] /* disk.twoFaceDiskSection11.diskSection1.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[414]] /* disk.twoFaceDiskSection11.diskSection1.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[416]] /* disk.twoFaceDiskSection11.diskSection1.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 1251;
}
/*
equation index: 1252
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.conduction_fuel.dT = disk.fuel_port_cond.T - disk.twoFaceDiskSection12.diskSection1.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_1252(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1252};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[527]] /* disk.twoFaceDiskSection12.diskSection1.conduction_fuel.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* disk.fuel_port_cond.T variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[7]] /* disk.twoFaceDiskSection12.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection12.diskSection1.disk_section_heatCapacitor.der_T) */);
  threadData->lastEquationSolved = 1252;
}
/*
equation index: 1253
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.conduction_fuel.Q_flow = disk.twoFaceDiskSection12.diskSection1.conduction_fuel.fclamped * disk.twoFaceDiskSection12.diskSection1.conduction_fuel.G * disk.twoFaceDiskSection12.diskSection1.conduction_fuel.dT
*/
void RIMAEL_Reactor_eqFunction_1253(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1253};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[526]] /* disk.twoFaceDiskSection12.diskSection1.conduction_fuel.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[528]] /* disk.twoFaceDiskSection12.diskSection1.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[525]] /* disk.twoFaceDiskSection12.diskSection1.conduction_fuel.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[527]] /* disk.twoFaceDiskSection12.diskSection1.conduction_fuel.dT variable */)));
  threadData->lastEquationSolved = 1253;
}
/*
equation index: 1254
type: SIMPLE_ASSIGN
AtmosphereFuelDisk1.FuelGapConductor.Q_flow = disk.twoFaceDiskSection12.diskSection1.conduction_fuel.Q_flow + disk.twoFaceDiskSection11.diskSection1.conduction_fuel.Q_flow + disk.twoFaceDiskSection10.diskSection1.conduction_fuel.Q_flow + disk.twoFaceDiskSection9.diskSection1.conduction_fuel.Q_flow + disk.twoFaceDiskSection8.diskSection1.conduction_fuel.Q_flow + disk.twoFaceDiskSection7.diskSection1.conduction_fuel.Q_flow + disk.twoFaceDiskSection6.diskSection1.conduction_fuel.Q_flow + disk.twoFaceDiskSection5.diskSection1.conduction_fuel.Q_flow + disk.twoFaceDiskSection4.diskSection1.conduction_fuel.Q_flow + disk.twoFaceDiskSection3.diskSection1.conduction_fuel.Q_flow + disk.twoFaceDiskSection2.diskSection1.conduction_fuel.Q_flow + disk.twoFaceDiskSection1.diskSection1.conduction_fuel.Q_flow
*/
void RIMAEL_Reactor_eqFunction_1254(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1254};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[152]] /* AtmosphereFuelDisk1.FuelGapConductor.Q_flow variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[526]] /* disk.twoFaceDiskSection12.diskSection1.conduction_fuel.Q_flow variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[415]] /* disk.twoFaceDiskSection11.diskSection1.conduction_fuel.Q_flow variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[304]] /* disk.twoFaceDiskSection10.diskSection1.conduction_fuel.Q_flow variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1414]] /* disk.twoFaceDiskSection9.diskSection1.conduction_fuel.Q_flow variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1303]] /* disk.twoFaceDiskSection8.diskSection1.conduction_fuel.Q_flow variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1192]] /* disk.twoFaceDiskSection7.diskSection1.conduction_fuel.Q_flow variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1081]] /* disk.twoFaceDiskSection6.diskSection1.conduction_fuel.Q_flow variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[970]] /* disk.twoFaceDiskSection5.diskSection1.conduction_fuel.Q_flow variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[859]] /* disk.twoFaceDiskSection4.diskSection1.conduction_fuel.Q_flow variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[748]] /* disk.twoFaceDiskSection3.diskSection1.conduction_fuel.Q_flow variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[637]] /* disk.twoFaceDiskSection2.diskSection1.conduction_fuel.Q_flow variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[193]] /* disk.twoFaceDiskSection1.diskSection1.conduction_fuel.Q_flow variable */);
  threadData->lastEquationSolved = 1254;
}
/*
equation index: 1255
type: SIMPLE_ASSIGN
AtmosphereFuelDisk1.FuelGapConductor.dT = FuelPlate.T - disk.fuel_port_cond.T
*/
void RIMAEL_Reactor_eqFunction_1255(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1255};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[153]] /* AtmosphereFuelDisk1.FuelGapConductor.dT variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[0]] /* FuelPlate.T STATE(1,FuelPlate.der_T) */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* disk.fuel_port_cond.T variable */);
  threadData->lastEquationSolved = 1255;
}

void residualFunc1271(RESIDUAL_USERDATA* userData, const double* xloc, double* res, const int* iflag)
{
  DATA *data = userData->data;
  threadData_t *threadData = userData->threadData;
  const int equationIndexes[2] = {1,1271};
  JACOBIAN* jacobian = NULL;
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* disk.fuel_port_cond.T variable */) = xloc[0];
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1230(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1231(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1232(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1233(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1234(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1235(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1236(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1237(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1238(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1239(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1240(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1241(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1242(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1243(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1244(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1245(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1246(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1247(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1248(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1249(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1250(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1251(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1252(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1253(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1254(data, threadData);
  /* local constraints */
  RIMAEL_Reactor_eqFunction_1255(data, threadData);
  res[0] = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[151]] /* AtmosphereFuelDisk1.FuelGapConductor.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[153]] /* AtmosphereFuelDisk1.FuelGapConductor.dT variable */)) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[152]] /* AtmosphereFuelDisk1.FuelGapConductor.Q_flow variable */);
  threadData->lastEquationSolved = 1256;
  threadData->lastEquationSolved = 1271;
}
OMC_DISABLE_OPT
void initializeStaticLSData1271(DATA* data, threadData_t* threadData, LINEAR_SYSTEM_DATA* linearSystemData, modelica_boolean initSparsePattern)
{
  const int indices[1] = {
    -1 /* disk.fuel_port_cond.T */
  };
  for (int i = 0; i < 1; ++i) {
    if (indices[i] == -1) {
      linearSystemData->nominal[i] = 1.0;
      linearSystemData->min[i]     = -DBL_MAX;
      linearSystemData->max[i]     = DBL_MAX;
    } else {
      linearSystemData->nominal[i] = getNominalFromScalarIdx(data->simulationInfo, data->modelData, VAR_KIND_VARIABLE, indices[i]);
      linearSystemData->min[i]     = getMinFromScalarIdx(data->simulationInfo, data->modelData, VAR_TYPE_REAL, VAR_KIND_VARIABLE, indices[i]);
      linearSystemData->max[i]     = getMaxFromScalarIdx(data->simulationInfo, data->modelData, VAR_TYPE_REAL, VAR_KIND_VARIABLE, indices[i]);
    }
  }
}

/* Prototypes for the strict sets (Dynamic Tearing) */

/* Global constraints for the casual sets */
/* function initialize linear systems */
void RIMAEL_Reactor_initialLinearSystem(int nLinearSystems, LINEAR_SYSTEM_DATA* linearSystemData)
{
  /* linear systems */
  assertStreamPrint(NULL, nLinearSystems > 3, "Internal Error: indexlinearSystem mismatch!");
  linearSystemData[3].equationIndex = 2794;
  linearSystemData[3].size = 1;
  linearSystemData[3].nnz = 0;
  linearSystemData[3].method = 1;   /* Symbolic Jacobian available */
  linearSystemData[3].residualFunc = residualFunc2794;
  linearSystemData[3].strictTearingFunctionCall = NULL;
  linearSystemData[3].analyticalJacobianColumn = RIMAEL_Reactor_functionJacLSJac3_column;
  linearSystemData[3].initialAnalyticalJacobian = RIMAEL_Reactor_initialAnalyticJacobianLSJac3;
  linearSystemData[3].jacobianIndex = 3 /*jacInx*/;
  linearSystemData[3].setA = NULL;  //setLinearMatrixA2794;
  linearSystemData[3].setb = NULL;  //setLinearVectorb2794;
  linearSystemData[3].initializeStaticLSData = initializeStaticLSData2794;
  
  assertStreamPrint(NULL, nLinearSystems > 2, "Internal Error: indexlinearSystem mismatch!");
  linearSystemData[2].equationIndex = 2670;
  linearSystemData[2].size = 1;
  linearSystemData[2].nnz = 0;
  linearSystemData[2].method = 1;   /* Symbolic Jacobian available */
  linearSystemData[2].residualFunc = residualFunc2670;
  linearSystemData[2].strictTearingFunctionCall = NULL;
  linearSystemData[2].analyticalJacobianColumn = RIMAEL_Reactor_functionJacLSJac2_column;
  linearSystemData[2].initialAnalyticalJacobian = RIMAEL_Reactor_initialAnalyticJacobianLSJac2;
  linearSystemData[2].jacobianIndex = 2 /*jacInx*/;
  linearSystemData[2].setA = NULL;  //setLinearMatrixA2670;
  linearSystemData[2].setb = NULL;  //setLinearVectorb2670;
  linearSystemData[2].initializeStaticLSData = initializeStaticLSData2670;
  
  assertStreamPrint(NULL, nLinearSystems > 1, "Internal Error: indexlinearSystem mismatch!");
  linearSystemData[1].equationIndex = 1379;
  linearSystemData[1].size = 1;
  linearSystemData[1].nnz = 0;
  linearSystemData[1].method = 1;   /* Symbolic Jacobian available */
  linearSystemData[1].residualFunc = residualFunc1379;
  linearSystemData[1].strictTearingFunctionCall = NULL;
  linearSystemData[1].analyticalJacobianColumn = RIMAEL_Reactor_functionJacLSJac1_column;
  linearSystemData[1].initialAnalyticalJacobian = RIMAEL_Reactor_initialAnalyticJacobianLSJac1;
  linearSystemData[1].jacobianIndex = 1 /*jacInx*/;
  linearSystemData[1].setA = NULL;  //setLinearMatrixA1379;
  linearSystemData[1].setb = NULL;  //setLinearVectorb1379;
  linearSystemData[1].initializeStaticLSData = initializeStaticLSData1379;
  
  assertStreamPrint(NULL, nLinearSystems > 0, "Internal Error: indexlinearSystem mismatch!");
  linearSystemData[0].equationIndex = 1271;
  linearSystemData[0].size = 1;
  linearSystemData[0].nnz = 0;
  linearSystemData[0].method = 1;   /* Symbolic Jacobian available */
  linearSystemData[0].residualFunc = residualFunc1271;
  linearSystemData[0].strictTearingFunctionCall = NULL;
  linearSystemData[0].analyticalJacobianColumn = RIMAEL_Reactor_functionJacLSJac0_column;
  linearSystemData[0].initialAnalyticalJacobian = RIMAEL_Reactor_initialAnalyticJacobianLSJac0;
  linearSystemData[0].jacobianIndex = 0 /*jacInx*/;
  linearSystemData[0].setA = NULL;  //setLinearMatrixA1271;
  linearSystemData[0].setb = NULL;  //setLinearVectorb1271;
  linearSystemData[0].initializeStaticLSData = initializeStaticLSData1271;
}

#if defined(__cplusplus)
}
#endif
