/* Jacobians 11 */
#include "RIMAEL.Reactor_model.h"
#include "RIMAEL.Reactor_12jac.h"
#include "simulation/jacobian_util.h"
#include "util/omc_file.h"
/* constant equations */
/* dynamic equations */

/*
equation index: 1257
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 = disk.twoFaceDiskSection12.diskSection1.conduction_fuel.fclamped * disk.twoFaceDiskSection12.diskSection1.conduction_fuel.G * disk.fuel_port_cond.T.SeedLSJac0
*/
void RIMAEL_Reactor_eqFunction_1257(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 0;
  const int equationIndexes[2] = {1,1257};
  jacobian->tmpVars[23] /* disk.twoFaceDiskSection12.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[528]] /* disk.twoFaceDiskSection12.diskSection1.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[525]] /* disk.twoFaceDiskSection12.diskSection1.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port_cond.T.SeedLSJac0 SEED_VAR */));
  threadData->lastEquationSolved = 1257;
}

/*
equation index: 1258
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 = disk.twoFaceDiskSection11.diskSection1.conduction_fuel.fclamped * disk.twoFaceDiskSection11.diskSection1.conduction_fuel.G * disk.fuel_port_cond.T.SeedLSJac0
*/
void RIMAEL_Reactor_eqFunction_1258(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 1;
  const int equationIndexes[2] = {1,1258};
  jacobian->tmpVars[21] /* disk.twoFaceDiskSection11.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[417]] /* disk.twoFaceDiskSection11.diskSection1.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[414]] /* disk.twoFaceDiskSection11.diskSection1.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port_cond.T.SeedLSJac0 SEED_VAR */));
  threadData->lastEquationSolved = 1258;
}

/*
equation index: 1259
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 = disk.twoFaceDiskSection9.diskSection1.conduction_fuel.fclamped * disk.twoFaceDiskSection9.diskSection1.conduction_fuel.G * disk.fuel_port_cond.T.SeedLSJac0
*/
void RIMAEL_Reactor_eqFunction_1259(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 2;
  const int equationIndexes[2] = {1,1259};
  jacobian->tmpVars[19] /* disk.twoFaceDiskSection9.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1416]] /* disk.twoFaceDiskSection9.diskSection1.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1413]] /* disk.twoFaceDiskSection9.diskSection1.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port_cond.T.SeedLSJac0 SEED_VAR */));
  threadData->lastEquationSolved = 1259;
}

/*
equation index: 1260
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 = disk.twoFaceDiskSection8.diskSection1.conduction_fuel.fclamped * disk.twoFaceDiskSection8.diskSection1.conduction_fuel.G * disk.fuel_port_cond.T.SeedLSJac0
*/
void RIMAEL_Reactor_eqFunction_1260(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 3;
  const int equationIndexes[2] = {1,1260};
  jacobian->tmpVars[17] /* disk.twoFaceDiskSection8.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1305]] /* disk.twoFaceDiskSection8.diskSection1.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1302]] /* disk.twoFaceDiskSection8.diskSection1.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port_cond.T.SeedLSJac0 SEED_VAR */));
  threadData->lastEquationSolved = 1260;
}

/*
equation index: 1261
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 = disk.twoFaceDiskSection7.diskSection1.conduction_fuel.fclamped * disk.twoFaceDiskSection7.diskSection1.conduction_fuel.G * disk.fuel_port_cond.T.SeedLSJac0
*/
void RIMAEL_Reactor_eqFunction_1261(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 4;
  const int equationIndexes[2] = {1,1261};
  jacobian->tmpVars[15] /* disk.twoFaceDiskSection7.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1194]] /* disk.twoFaceDiskSection7.diskSection1.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1191]] /* disk.twoFaceDiskSection7.diskSection1.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port_cond.T.SeedLSJac0 SEED_VAR */));
  threadData->lastEquationSolved = 1261;
}

/*
equation index: 1262
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 = disk.twoFaceDiskSection6.diskSection1.conduction_fuel.fclamped * disk.twoFaceDiskSection6.diskSection1.conduction_fuel.G * disk.fuel_port_cond.T.SeedLSJac0
*/
void RIMAEL_Reactor_eqFunction_1262(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 5;
  const int equationIndexes[2] = {1,1262};
  jacobian->tmpVars[13] /* disk.twoFaceDiskSection6.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1083]] /* disk.twoFaceDiskSection6.diskSection1.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1080]] /* disk.twoFaceDiskSection6.diskSection1.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port_cond.T.SeedLSJac0 SEED_VAR */));
  threadData->lastEquationSolved = 1262;
}

/*
equation index: 1263
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 = disk.twoFaceDiskSection5.diskSection1.conduction_fuel.fclamped * disk.twoFaceDiskSection5.diskSection1.conduction_fuel.G * disk.fuel_port_cond.T.SeedLSJac0
*/
void RIMAEL_Reactor_eqFunction_1263(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 6;
  const int equationIndexes[2] = {1,1263};
  jacobian->tmpVars[11] /* disk.twoFaceDiskSection5.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[972]] /* disk.twoFaceDiskSection5.diskSection1.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[969]] /* disk.twoFaceDiskSection5.diskSection1.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port_cond.T.SeedLSJac0 SEED_VAR */));
  threadData->lastEquationSolved = 1263;
}

/*
equation index: 1264
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 = disk.twoFaceDiskSection4.diskSection1.conduction_fuel.fclamped * disk.twoFaceDiskSection4.diskSection1.conduction_fuel.G * disk.fuel_port_cond.T.SeedLSJac0
*/
void RIMAEL_Reactor_eqFunction_1264(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 7;
  const int equationIndexes[2] = {1,1264};
  jacobian->tmpVars[9] /* disk.twoFaceDiskSection4.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[861]] /* disk.twoFaceDiskSection4.diskSection1.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[858]] /* disk.twoFaceDiskSection4.diskSection1.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port_cond.T.SeedLSJac0 SEED_VAR */));
  threadData->lastEquationSolved = 1264;
}

/*
equation index: 1265
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 = disk.twoFaceDiskSection3.diskSection1.conduction_fuel.fclamped * disk.twoFaceDiskSection3.diskSection1.conduction_fuel.G * disk.fuel_port_cond.T.SeedLSJac0
*/
void RIMAEL_Reactor_eqFunction_1265(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 8;
  const int equationIndexes[2] = {1,1265};
  jacobian->tmpVars[7] /* disk.twoFaceDiskSection3.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[750]] /* disk.twoFaceDiskSection3.diskSection1.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[747]] /* disk.twoFaceDiskSection3.diskSection1.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port_cond.T.SeedLSJac0 SEED_VAR */));
  threadData->lastEquationSolved = 1265;
}

/*
equation index: 1266
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 = disk.twoFaceDiskSection2.diskSection1.conduction_fuel.fclamped * disk.twoFaceDiskSection2.diskSection1.conduction_fuel.G * disk.fuel_port_cond.T.SeedLSJac0
*/
void RIMAEL_Reactor_eqFunction_1266(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 9;
  const int equationIndexes[2] = {1,1266};
  jacobian->tmpVars[5] /* disk.twoFaceDiskSection2.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[639]] /* disk.twoFaceDiskSection2.diskSection1.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[636]] /* disk.twoFaceDiskSection2.diskSection1.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port_cond.T.SeedLSJac0 SEED_VAR */));
  threadData->lastEquationSolved = 1266;
}

/*
equation index: 1267
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 = disk.twoFaceDiskSection1.diskSection1.conduction_fuel.fclamped * disk.twoFaceDiskSection1.diskSection1.conduction_fuel.G * disk.fuel_port_cond.T.SeedLSJac0
*/
void RIMAEL_Reactor_eqFunction_1267(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 10;
  const int equationIndexes[2] = {1,1267};
  jacobian->tmpVars[3] /* disk.twoFaceDiskSection1.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[195]] /* disk.twoFaceDiskSection1.diskSection1.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[192]] /* disk.twoFaceDiskSection1.diskSection1.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port_cond.T.SeedLSJac0 SEED_VAR */));
  threadData->lastEquationSolved = 1267;
}

/*
equation index: 1268
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 = disk.twoFaceDiskSection10.diskSection1.conduction_fuel.fclamped * disk.twoFaceDiskSection10.diskSection1.conduction_fuel.G * disk.fuel_port_cond.T.SeedLSJac0
*/
void RIMAEL_Reactor_eqFunction_1268(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 11;
  const int equationIndexes[2] = {1,1268};
  jacobian->tmpVars[1] /* disk.twoFaceDiskSection10.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[306]] /* disk.twoFaceDiskSection10.diskSection1.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[303]] /* disk.twoFaceDiskSection10.diskSection1.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port_cond.T.SeedLSJac0 SEED_VAR */));
  threadData->lastEquationSolved = 1268;
}

/*
equation index: 1269
type: SIMPLE_ASSIGN
AtmosphereFuelDisk1.FuelGapConductor.Q_flow.$pDERLSJac0.dummyVarLSJac0 = disk.twoFaceDiskSection12.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 + disk.twoFaceDiskSection11.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 + disk.twoFaceDiskSection10.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 + disk.twoFaceDiskSection9.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 + disk.twoFaceDiskSection8.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 + disk.twoFaceDiskSection7.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 + disk.twoFaceDiskSection6.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 + disk.twoFaceDiskSection5.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 + disk.twoFaceDiskSection4.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 + disk.twoFaceDiskSection3.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 + disk.twoFaceDiskSection2.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 + disk.twoFaceDiskSection1.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0
*/
void RIMAEL_Reactor_eqFunction_1269(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 12;
  const int equationIndexes[2] = {1,1269};
  jacobian->tmpVars[24] /* AtmosphereFuelDisk1.FuelGapConductor.Q_flow.$pDERLSJac0.dummyVarLSJac0 JACOBIAN_TMP_VAR */ = jacobian->tmpVars[23] /* disk.twoFaceDiskSection12.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 JACOBIAN_TMP_VAR */ + jacobian->tmpVars[21] /* disk.twoFaceDiskSection11.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 JACOBIAN_TMP_VAR */ + jacobian->tmpVars[1] /* disk.twoFaceDiskSection10.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 JACOBIAN_TMP_VAR */ + jacobian->tmpVars[19] /* disk.twoFaceDiskSection9.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 JACOBIAN_TMP_VAR */ + jacobian->tmpVars[17] /* disk.twoFaceDiskSection8.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 JACOBIAN_TMP_VAR */ + jacobian->tmpVars[15] /* disk.twoFaceDiskSection7.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 JACOBIAN_TMP_VAR */ + jacobian->tmpVars[13] /* disk.twoFaceDiskSection6.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 JACOBIAN_TMP_VAR */ + jacobian->tmpVars[11] /* disk.twoFaceDiskSection5.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 JACOBIAN_TMP_VAR */ + jacobian->tmpVars[9] /* disk.twoFaceDiskSection4.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 JACOBIAN_TMP_VAR */ + jacobian->tmpVars[7] /* disk.twoFaceDiskSection3.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 JACOBIAN_TMP_VAR */ + jacobian->tmpVars[5] /* disk.twoFaceDiskSection2.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 JACOBIAN_TMP_VAR */ + jacobian->tmpVars[3] /* disk.twoFaceDiskSection1.diskSection1.conduction_fuel.Q_flow.$pDERLSJac0.dummyVarLSJac0 JACOBIAN_TMP_VAR */;
  threadData->lastEquationSolved = 1269;
}

/*
equation index: 1270
type: SIMPLE_ASSIGN
$res_LSJac0_1.$pDERLSJac0.dummyVarLSJac0 = (-AtmosphereFuelDisk1.FuelGapConductor.G) * disk.fuel_port_cond.T.SeedLSJac0 - AtmosphereFuelDisk1.FuelGapConductor.Q_flow.$pDERLSJac0.dummyVarLSJac0
*/
void RIMAEL_Reactor_eqFunction_1270(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 13;
  const int equationIndexes[2] = {1,1270};
  jacobian->resultVars[0] /* $res_LSJac0_1.$pDERLSJac0.dummyVarLSJac0 JACOBIAN_VAR */ = ((-(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[151]] /* AtmosphereFuelDisk1.FuelGapConductor.G variable */))) * (jacobian->seedVars[0] /* disk.fuel_port_cond.T.SeedLSJac0 SEED_VAR */) - jacobian->tmpVars[24] /* AtmosphereFuelDisk1.FuelGapConductor.Q_flow.$pDERLSJac0.dummyVarLSJac0 JACOBIAN_TMP_VAR */;
  threadData->lastEquationSolved = 1270;
}

OMC_DISABLE_OPT
int RIMAEL_Reactor_functionJacLSJac0_constantEqns(DATA* data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  int index = RIMAEL_Reactor_INDEX_JAC_LSJac0;
  
  
  return 0;
}

int RIMAEL_Reactor_functionJacLSJac0_column(DATA* data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  int index = RIMAEL_Reactor_INDEX_JAC_LSJac0;
  
  static void (*const eqFunctions[14])(DATA*, threadData_t*, JACOBIAN*, JACOBIAN*) = {
    RIMAEL_Reactor_eqFunction_1257,
    RIMAEL_Reactor_eqFunction_1258,
    RIMAEL_Reactor_eqFunction_1259,
    RIMAEL_Reactor_eqFunction_1260,
    RIMAEL_Reactor_eqFunction_1261,
    RIMAEL_Reactor_eqFunction_1262,
    RIMAEL_Reactor_eqFunction_1263,
    RIMAEL_Reactor_eqFunction_1264,
    RIMAEL_Reactor_eqFunction_1265,
    RIMAEL_Reactor_eqFunction_1266,
    RIMAEL_Reactor_eqFunction_1267,
    RIMAEL_Reactor_eqFunction_1268,
    RIMAEL_Reactor_eqFunction_1269,
    RIMAEL_Reactor_eqFunction_1270
  };
  
  if (jacobian->evalSelection) {
    for (int i = 0; i < jacobian->evalSelection->n; i++) {
      int id = jacobian->evalSelection->idx[i];
      eqFunctions[id](data, threadData, jacobian, parentJacobian);
    }
  } else {
    for (int id = 0; id < 14; id++) {
      eqFunctions[id](data, threadData, jacobian, parentJacobian);
    }
  }
  
  return 0;
}

void RIMAEL_Reactor_JacLSJac0_DAG(DATA* data, threadData_t* threadData, JACOBIAN* jacobian)
{
  const size_t eqMap[] = {1257, 1258, 1259, 1260, 1261, 1262, 1263, 1264, 1265, 1266, 1267, 1268, 1269, 1270};
  buildEvalDAG_Jac(jacobian, data->modelData, sizeof(eqMap)/sizeof(size_t), eqMap);
}

/* constant equations */
/* dynamic equations */

/*
equation index: 1365
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 = disk.twoFaceDiskSection12.diskSection2.conduction_fuel.fclamped * disk.twoFaceDiskSection12.diskSection2.conduction_fuel.G * disk.fuel_port2_cond.T.SeedLSJac1
*/
void RIMAEL_Reactor_eqFunction_1365(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 0;
  const int equationIndexes[2] = {1,1365};
  jacobian->tmpVars[23] /* disk.twoFaceDiskSection12.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[582]] /* disk.twoFaceDiskSection12.diskSection2.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[579]] /* disk.twoFaceDiskSection12.diskSection2.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port2_cond.T.SeedLSJac1 SEED_VAR */));
  threadData->lastEquationSolved = 1365;
}

/*
equation index: 1366
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 = disk.twoFaceDiskSection11.diskSection2.conduction_fuel.fclamped * disk.twoFaceDiskSection11.diskSection2.conduction_fuel.G * disk.fuel_port2_cond.T.SeedLSJac1
*/
void RIMAEL_Reactor_eqFunction_1366(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 1;
  const int equationIndexes[2] = {1,1366};
  jacobian->tmpVars[21] /* disk.twoFaceDiskSection11.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[471]] /* disk.twoFaceDiskSection11.diskSection2.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[468]] /* disk.twoFaceDiskSection11.diskSection2.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port2_cond.T.SeedLSJac1 SEED_VAR */));
  threadData->lastEquationSolved = 1366;
}

/*
equation index: 1367
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 = disk.twoFaceDiskSection9.diskSection2.conduction_fuel.fclamped * disk.twoFaceDiskSection9.diskSection2.conduction_fuel.G * disk.fuel_port2_cond.T.SeedLSJac1
*/
void RIMAEL_Reactor_eqFunction_1367(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 2;
  const int equationIndexes[2] = {1,1367};
  jacobian->tmpVars[19] /* disk.twoFaceDiskSection9.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1470]] /* disk.twoFaceDiskSection9.diskSection2.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1467]] /* disk.twoFaceDiskSection9.diskSection2.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port2_cond.T.SeedLSJac1 SEED_VAR */));
  threadData->lastEquationSolved = 1367;
}

/*
equation index: 1368
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 = disk.twoFaceDiskSection8.diskSection2.conduction_fuel.fclamped * disk.twoFaceDiskSection8.diskSection2.conduction_fuel.G * disk.fuel_port2_cond.T.SeedLSJac1
*/
void RIMAEL_Reactor_eqFunction_1368(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 3;
  const int equationIndexes[2] = {1,1368};
  jacobian->tmpVars[17] /* disk.twoFaceDiskSection8.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1359]] /* disk.twoFaceDiskSection8.diskSection2.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1356]] /* disk.twoFaceDiskSection8.diskSection2.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port2_cond.T.SeedLSJac1 SEED_VAR */));
  threadData->lastEquationSolved = 1368;
}

/*
equation index: 1369
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 = disk.twoFaceDiskSection7.diskSection2.conduction_fuel.fclamped * disk.twoFaceDiskSection7.diskSection2.conduction_fuel.G * disk.fuel_port2_cond.T.SeedLSJac1
*/
void RIMAEL_Reactor_eqFunction_1369(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 4;
  const int equationIndexes[2] = {1,1369};
  jacobian->tmpVars[15] /* disk.twoFaceDiskSection7.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1248]] /* disk.twoFaceDiskSection7.diskSection2.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1245]] /* disk.twoFaceDiskSection7.diskSection2.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port2_cond.T.SeedLSJac1 SEED_VAR */));
  threadData->lastEquationSolved = 1369;
}

/*
equation index: 1370
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 = disk.twoFaceDiskSection6.diskSection2.conduction_fuel.fclamped * disk.twoFaceDiskSection6.diskSection2.conduction_fuel.G * disk.fuel_port2_cond.T.SeedLSJac1
*/
void RIMAEL_Reactor_eqFunction_1370(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 5;
  const int equationIndexes[2] = {1,1370};
  jacobian->tmpVars[13] /* disk.twoFaceDiskSection6.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1137]] /* disk.twoFaceDiskSection6.diskSection2.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1134]] /* disk.twoFaceDiskSection6.diskSection2.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port2_cond.T.SeedLSJac1 SEED_VAR */));
  threadData->lastEquationSolved = 1370;
}

/*
equation index: 1371
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 = disk.twoFaceDiskSection5.diskSection2.conduction_fuel.fclamped * disk.twoFaceDiskSection5.diskSection2.conduction_fuel.G * disk.fuel_port2_cond.T.SeedLSJac1
*/
void RIMAEL_Reactor_eqFunction_1371(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 6;
  const int equationIndexes[2] = {1,1371};
  jacobian->tmpVars[11] /* disk.twoFaceDiskSection5.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1026]] /* disk.twoFaceDiskSection5.diskSection2.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1023]] /* disk.twoFaceDiskSection5.diskSection2.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port2_cond.T.SeedLSJac1 SEED_VAR */));
  threadData->lastEquationSolved = 1371;
}

/*
equation index: 1372
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 = disk.twoFaceDiskSection4.diskSection2.conduction_fuel.fclamped * disk.twoFaceDiskSection4.diskSection2.conduction_fuel.G * disk.fuel_port2_cond.T.SeedLSJac1
*/
void RIMAEL_Reactor_eqFunction_1372(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 7;
  const int equationIndexes[2] = {1,1372};
  jacobian->tmpVars[9] /* disk.twoFaceDiskSection4.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[915]] /* disk.twoFaceDiskSection4.diskSection2.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[912]] /* disk.twoFaceDiskSection4.diskSection2.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port2_cond.T.SeedLSJac1 SEED_VAR */));
  threadData->lastEquationSolved = 1372;
}

/*
equation index: 1373
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 = disk.twoFaceDiskSection3.diskSection2.conduction_fuel.fclamped * disk.twoFaceDiskSection3.diskSection2.conduction_fuel.G * disk.fuel_port2_cond.T.SeedLSJac1
*/
void RIMAEL_Reactor_eqFunction_1373(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 8;
  const int equationIndexes[2] = {1,1373};
  jacobian->tmpVars[7] /* disk.twoFaceDiskSection3.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[804]] /* disk.twoFaceDiskSection3.diskSection2.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[801]] /* disk.twoFaceDiskSection3.diskSection2.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port2_cond.T.SeedLSJac1 SEED_VAR */));
  threadData->lastEquationSolved = 1373;
}

/*
equation index: 1374
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 = disk.twoFaceDiskSection2.diskSection2.conduction_fuel.fclamped * disk.twoFaceDiskSection2.diskSection2.conduction_fuel.G * disk.fuel_port2_cond.T.SeedLSJac1
*/
void RIMAEL_Reactor_eqFunction_1374(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 9;
  const int equationIndexes[2] = {1,1374};
  jacobian->tmpVars[5] /* disk.twoFaceDiskSection2.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[693]] /* disk.twoFaceDiskSection2.diskSection2.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[690]] /* disk.twoFaceDiskSection2.diskSection2.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port2_cond.T.SeedLSJac1 SEED_VAR */));
  threadData->lastEquationSolved = 1374;
}

/*
equation index: 1375
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 = disk.twoFaceDiskSection1.diskSection2.conduction_fuel.fclamped * disk.twoFaceDiskSection1.diskSection2.conduction_fuel.G * disk.fuel_port2_cond.T.SeedLSJac1
*/
void RIMAEL_Reactor_eqFunction_1375(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 10;
  const int equationIndexes[2] = {1,1375};
  jacobian->tmpVars[3] /* disk.twoFaceDiskSection1.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[249]] /* disk.twoFaceDiskSection1.diskSection2.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[246]] /* disk.twoFaceDiskSection1.diskSection2.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port2_cond.T.SeedLSJac1 SEED_VAR */));
  threadData->lastEquationSolved = 1375;
}

/*
equation index: 1376
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 = disk.twoFaceDiskSection10.diskSection2.conduction_fuel.fclamped * disk.twoFaceDiskSection10.diskSection2.conduction_fuel.G * disk.fuel_port2_cond.T.SeedLSJac1
*/
void RIMAEL_Reactor_eqFunction_1376(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 11;
  const int equationIndexes[2] = {1,1376};
  jacobian->tmpVars[1] /* disk.twoFaceDiskSection10.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[360]] /* disk.twoFaceDiskSection10.diskSection2.conduction_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[357]] /* disk.twoFaceDiskSection10.diskSection2.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port2_cond.T.SeedLSJac1 SEED_VAR */));
  threadData->lastEquationSolved = 1376;
}

/*
equation index: 1377
type: SIMPLE_ASSIGN
AtmosphereFuelDisk.FuelGapConductor.Q_flow.$pDERLSJac1.dummyVarLSJac1 = disk.twoFaceDiskSection12.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 + disk.twoFaceDiskSection11.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 + disk.twoFaceDiskSection10.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 + disk.twoFaceDiskSection9.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 + disk.twoFaceDiskSection8.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 + disk.twoFaceDiskSection7.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 + disk.twoFaceDiskSection6.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 + disk.twoFaceDiskSection5.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 + disk.twoFaceDiskSection4.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 + disk.twoFaceDiskSection3.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 + disk.twoFaceDiskSection2.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 + disk.twoFaceDiskSection1.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1
*/
void RIMAEL_Reactor_eqFunction_1377(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 12;
  const int equationIndexes[2] = {1,1377};
  jacobian->tmpVars[24] /* AtmosphereFuelDisk.FuelGapConductor.Q_flow.$pDERLSJac1.dummyVarLSJac1 JACOBIAN_TMP_VAR */ = jacobian->tmpVars[23] /* disk.twoFaceDiskSection12.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 JACOBIAN_TMP_VAR */ + jacobian->tmpVars[21] /* disk.twoFaceDiskSection11.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 JACOBIAN_TMP_VAR */ + jacobian->tmpVars[1] /* disk.twoFaceDiskSection10.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 JACOBIAN_TMP_VAR */ + jacobian->tmpVars[19] /* disk.twoFaceDiskSection9.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 JACOBIAN_TMP_VAR */ + jacobian->tmpVars[17] /* disk.twoFaceDiskSection8.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 JACOBIAN_TMP_VAR */ + jacobian->tmpVars[15] /* disk.twoFaceDiskSection7.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 JACOBIAN_TMP_VAR */ + jacobian->tmpVars[13] /* disk.twoFaceDiskSection6.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 JACOBIAN_TMP_VAR */ + jacobian->tmpVars[11] /* disk.twoFaceDiskSection5.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 JACOBIAN_TMP_VAR */ + jacobian->tmpVars[9] /* disk.twoFaceDiskSection4.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 JACOBIAN_TMP_VAR */ + jacobian->tmpVars[7] /* disk.twoFaceDiskSection3.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 JACOBIAN_TMP_VAR */ + jacobian->tmpVars[5] /* disk.twoFaceDiskSection2.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 JACOBIAN_TMP_VAR */ + jacobian->tmpVars[3] /* disk.twoFaceDiskSection1.diskSection2.conduction_fuel.Q_flow.$pDERLSJac1.dummyVarLSJac1 JACOBIAN_TMP_VAR */;
  threadData->lastEquationSolved = 1377;
}

/*
equation index: 1378
type: SIMPLE_ASSIGN
$res_LSJac1_1.$pDERLSJac1.dummyVarLSJac1 = (-AtmosphereFuelDisk.FuelGapConductor.G) * disk.fuel_port2_cond.T.SeedLSJac1 - AtmosphereFuelDisk.FuelGapConductor.Q_flow.$pDERLSJac1.dummyVarLSJac1
*/
void RIMAEL_Reactor_eqFunction_1378(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 13;
  const int equationIndexes[2] = {1,1378};
  jacobian->resultVars[0] /* $res_LSJac1_1.$pDERLSJac1.dummyVarLSJac1 JACOBIAN_VAR */ = ((-(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[146]] /* AtmosphereFuelDisk.FuelGapConductor.G variable */))) * (jacobian->seedVars[0] /* disk.fuel_port2_cond.T.SeedLSJac1 SEED_VAR */) - jacobian->tmpVars[24] /* AtmosphereFuelDisk.FuelGapConductor.Q_flow.$pDERLSJac1.dummyVarLSJac1 JACOBIAN_TMP_VAR */;
  threadData->lastEquationSolved = 1378;
}

OMC_DISABLE_OPT
int RIMAEL_Reactor_functionJacLSJac1_constantEqns(DATA* data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  int index = RIMAEL_Reactor_INDEX_JAC_LSJac1;
  
  
  return 0;
}

int RIMAEL_Reactor_functionJacLSJac1_column(DATA* data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  int index = RIMAEL_Reactor_INDEX_JAC_LSJac1;
  
  static void (*const eqFunctions[14])(DATA*, threadData_t*, JACOBIAN*, JACOBIAN*) = {
    RIMAEL_Reactor_eqFunction_1365,
    RIMAEL_Reactor_eqFunction_1366,
    RIMAEL_Reactor_eqFunction_1367,
    RIMAEL_Reactor_eqFunction_1368,
    RIMAEL_Reactor_eqFunction_1369,
    RIMAEL_Reactor_eqFunction_1370,
    RIMAEL_Reactor_eqFunction_1371,
    RIMAEL_Reactor_eqFunction_1372,
    RIMAEL_Reactor_eqFunction_1373,
    RIMAEL_Reactor_eqFunction_1374,
    RIMAEL_Reactor_eqFunction_1375,
    RIMAEL_Reactor_eqFunction_1376,
    RIMAEL_Reactor_eqFunction_1377,
    RIMAEL_Reactor_eqFunction_1378
  };
  
  if (jacobian->evalSelection) {
    for (int i = 0; i < jacobian->evalSelection->n; i++) {
      int id = jacobian->evalSelection->idx[i];
      eqFunctions[id](data, threadData, jacobian, parentJacobian);
    }
  } else {
    for (int id = 0; id < 14; id++) {
      eqFunctions[id](data, threadData, jacobian, parentJacobian);
    }
  }
  
  return 0;
}

void RIMAEL_Reactor_JacLSJac1_DAG(DATA* data, threadData_t* threadData, JACOBIAN* jacobian)
{
  const size_t eqMap[] = {1365, 1366, 1367, 1368, 1369, 1370, 1371, 1372, 1373, 1374, 1375, 1376, 1377, 1378};
  buildEvalDAG_Jac(jacobian, data->modelData, sizeof(eqMap)/sizeof(size_t), eqMap);
}

/* constant equations */
/* dynamic equations */

/*
equation index: 2656
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 = disk.twoFaceDiskSection12.diskSection2.fracRad_fuel.fclamped * disk.twoFaceDiskSection12.diskSection2.conduction_fuel.G * disk.fuel_port2_cond.T.SeedLSJac2
*/
void RIMAEL_Reactor_eqFunction_2656(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 0;
  const int equationIndexes[2] = {1,2656};
  jacobian->tmpVars[23] /* disk.twoFaceDiskSection12.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[598]] /* disk.twoFaceDiskSection12.diskSection2.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[579]] /* disk.twoFaceDiskSection12.diskSection2.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port2_cond.T.SeedLSJac2 SEED_VAR */));
  threadData->lastEquationSolved = 2656;
}

/*
equation index: 2657
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 = disk.twoFaceDiskSection11.diskSection2.fracRad_fuel.fclamped * disk.twoFaceDiskSection11.diskSection2.conduction_fuel.G * disk.fuel_port2_cond.T.SeedLSJac2
*/
void RIMAEL_Reactor_eqFunction_2657(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 1;
  const int equationIndexes[2] = {1,2657};
  jacobian->tmpVars[21] /* disk.twoFaceDiskSection11.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[487]] /* disk.twoFaceDiskSection11.diskSection2.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[468]] /* disk.twoFaceDiskSection11.diskSection2.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port2_cond.T.SeedLSJac2 SEED_VAR */));
  threadData->lastEquationSolved = 2657;
}

/*
equation index: 2658
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 = disk.twoFaceDiskSection10.diskSection2.fracRad_fuel.fclamped * disk.twoFaceDiskSection10.diskSection2.conduction_fuel.G * disk.fuel_port2_cond.T.SeedLSJac2
*/
void RIMAEL_Reactor_eqFunction_2658(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 2;
  const int equationIndexes[2] = {1,2658};
  jacobian->tmpVars[19] /* disk.twoFaceDiskSection10.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[376]] /* disk.twoFaceDiskSection10.diskSection2.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[357]] /* disk.twoFaceDiskSection10.diskSection2.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port2_cond.T.SeedLSJac2 SEED_VAR */));
  threadData->lastEquationSolved = 2658;
}

/*
equation index: 2659
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 = disk.twoFaceDiskSection9.diskSection2.fracRad_fuel.fclamped * disk.twoFaceDiskSection9.diskSection2.conduction_fuel.G * disk.fuel_port2_cond.T.SeedLSJac2
*/
void RIMAEL_Reactor_eqFunction_2659(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 3;
  const int equationIndexes[2] = {1,2659};
  jacobian->tmpVars[17] /* disk.twoFaceDiskSection9.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1486]] /* disk.twoFaceDiskSection9.diskSection2.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1467]] /* disk.twoFaceDiskSection9.diskSection2.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port2_cond.T.SeedLSJac2 SEED_VAR */));
  threadData->lastEquationSolved = 2659;
}

/*
equation index: 2660
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 = disk.twoFaceDiskSection8.diskSection2.fracRad_fuel.fclamped * disk.twoFaceDiskSection8.diskSection2.conduction_fuel.G * disk.fuel_port2_cond.T.SeedLSJac2
*/
void RIMAEL_Reactor_eqFunction_2660(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 4;
  const int equationIndexes[2] = {1,2660};
  jacobian->tmpVars[15] /* disk.twoFaceDiskSection8.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1375]] /* disk.twoFaceDiskSection8.diskSection2.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1356]] /* disk.twoFaceDiskSection8.diskSection2.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port2_cond.T.SeedLSJac2 SEED_VAR */));
  threadData->lastEquationSolved = 2660;
}

/*
equation index: 2661
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 = disk.twoFaceDiskSection7.diskSection2.fracRad_fuel.fclamped * disk.twoFaceDiskSection7.diskSection2.conduction_fuel.G * disk.fuel_port2_cond.T.SeedLSJac2
*/
void RIMAEL_Reactor_eqFunction_2661(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 5;
  const int equationIndexes[2] = {1,2661};
  jacobian->tmpVars[13] /* disk.twoFaceDiskSection7.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1264]] /* disk.twoFaceDiskSection7.diskSection2.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1245]] /* disk.twoFaceDiskSection7.diskSection2.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port2_cond.T.SeedLSJac2 SEED_VAR */));
  threadData->lastEquationSolved = 2661;
}

/*
equation index: 2662
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 = disk.twoFaceDiskSection6.diskSection2.fracRad_fuel.fclamped * disk.twoFaceDiskSection6.diskSection2.conduction_fuel.G * disk.fuel_port2_cond.T.SeedLSJac2
*/
void RIMAEL_Reactor_eqFunction_2662(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 6;
  const int equationIndexes[2] = {1,2662};
  jacobian->tmpVars[11] /* disk.twoFaceDiskSection6.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1153]] /* disk.twoFaceDiskSection6.diskSection2.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1134]] /* disk.twoFaceDiskSection6.diskSection2.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port2_cond.T.SeedLSJac2 SEED_VAR */));
  threadData->lastEquationSolved = 2662;
}

/*
equation index: 2663
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 = disk.twoFaceDiskSection5.diskSection2.fracRad_fuel.fclamped * disk.twoFaceDiskSection5.diskSection2.conduction_fuel.G * disk.fuel_port2_cond.T.SeedLSJac2
*/
void RIMAEL_Reactor_eqFunction_2663(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 7;
  const int equationIndexes[2] = {1,2663};
  jacobian->tmpVars[9] /* disk.twoFaceDiskSection5.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1042]] /* disk.twoFaceDiskSection5.diskSection2.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1023]] /* disk.twoFaceDiskSection5.diskSection2.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port2_cond.T.SeedLSJac2 SEED_VAR */));
  threadData->lastEquationSolved = 2663;
}

/*
equation index: 2664
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 = disk.twoFaceDiskSection4.diskSection2.fracRad_fuel.fclamped * disk.twoFaceDiskSection4.diskSection2.conduction_fuel.G * disk.fuel_port2_cond.T.SeedLSJac2
*/
void RIMAEL_Reactor_eqFunction_2664(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 8;
  const int equationIndexes[2] = {1,2664};
  jacobian->tmpVars[7] /* disk.twoFaceDiskSection4.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[931]] /* disk.twoFaceDiskSection4.diskSection2.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[912]] /* disk.twoFaceDiskSection4.diskSection2.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port2_cond.T.SeedLSJac2 SEED_VAR */));
  threadData->lastEquationSolved = 2664;
}

/*
equation index: 2665
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 = disk.twoFaceDiskSection2.diskSection2.fracRad_fuel.fclamped * disk.twoFaceDiskSection2.diskSection2.conduction_fuel.G * disk.fuel_port2_cond.T.SeedLSJac2
*/
void RIMAEL_Reactor_eqFunction_2665(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 9;
  const int equationIndexes[2] = {1,2665};
  jacobian->tmpVars[5] /* disk.twoFaceDiskSection2.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[709]] /* disk.twoFaceDiskSection2.diskSection2.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[690]] /* disk.twoFaceDiskSection2.diskSection2.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port2_cond.T.SeedLSJac2 SEED_VAR */));
  threadData->lastEquationSolved = 2665;
}

/*
equation index: 2666
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 = disk.twoFaceDiskSection1.diskSection2.fracRad_fuel.fclamped * disk.twoFaceDiskSection1.diskSection2.conduction_fuel.G * disk.fuel_port2_cond.T.SeedLSJac2
*/
void RIMAEL_Reactor_eqFunction_2666(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 10;
  const int equationIndexes[2] = {1,2666};
  jacobian->tmpVars[3] /* disk.twoFaceDiskSection1.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[265]] /* disk.twoFaceDiskSection1.diskSection2.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[246]] /* disk.twoFaceDiskSection1.diskSection2.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port2_cond.T.SeedLSJac2 SEED_VAR */));
  threadData->lastEquationSolved = 2666;
}

/*
equation index: 2667
type: SIMPLE_ASSIGN
AtmosphereFuelDisk.FuelGapConductor.Q_flow.$pDERLSJac2.dummyVarLSJac2 = (-AtmosphereFuelDisk.FuelGapConductor.G) * disk.fuel_port2_cond.T.SeedLSJac2
*/
void RIMAEL_Reactor_eqFunction_2667(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 11;
  const int equationIndexes[2] = {1,2667};
  jacobian->tmpVars[1] /* AtmosphereFuelDisk.FuelGapConductor.Q_flow.$pDERLSJac2.dummyVarLSJac2 JACOBIAN_TMP_VAR */ = ((-(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[146]] /* AtmosphereFuelDisk.FuelGapConductor.G variable */))) * (jacobian->seedVars[0] /* disk.fuel_port2_cond.T.SeedLSJac2 SEED_VAR */);
  threadData->lastEquationSolved = 2667;
}

/*
equation index: 2668
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 = AtmosphereFuelDisk.FuelGapConductor.Q_flow.$pDERLSJac2.dummyVarLSJac2 - (disk.twoFaceDiskSection12.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 + disk.twoFaceDiskSection11.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 + disk.twoFaceDiskSection10.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 + disk.twoFaceDiskSection9.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 + disk.twoFaceDiskSection8.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 + disk.twoFaceDiskSection7.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 + disk.twoFaceDiskSection6.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 + disk.twoFaceDiskSection5.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 + disk.twoFaceDiskSection4.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 + disk.twoFaceDiskSection2.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 + disk.twoFaceDiskSection1.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2)
*/
void RIMAEL_Reactor_eqFunction_2668(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 12;
  const int equationIndexes[2] = {1,2668};
  jacobian->tmpVars[24] /* disk.twoFaceDiskSection3.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 JACOBIAN_TMP_VAR */ = jacobian->tmpVars[1] /* AtmosphereFuelDisk.FuelGapConductor.Q_flow.$pDERLSJac2.dummyVarLSJac2 JACOBIAN_TMP_VAR */ - (jacobian->tmpVars[23] /* disk.twoFaceDiskSection12.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 JACOBIAN_TMP_VAR */ + jacobian->tmpVars[21] /* disk.twoFaceDiskSection11.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 JACOBIAN_TMP_VAR */ + jacobian->tmpVars[19] /* disk.twoFaceDiskSection10.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 JACOBIAN_TMP_VAR */ + jacobian->tmpVars[17] /* disk.twoFaceDiskSection9.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 JACOBIAN_TMP_VAR */ + jacobian->tmpVars[15] /* disk.twoFaceDiskSection8.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 JACOBIAN_TMP_VAR */ + jacobian->tmpVars[13] /* disk.twoFaceDiskSection7.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 JACOBIAN_TMP_VAR */ + jacobian->tmpVars[11] /* disk.twoFaceDiskSection6.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 JACOBIAN_TMP_VAR */ + jacobian->tmpVars[9] /* disk.twoFaceDiskSection5.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 JACOBIAN_TMP_VAR */ + jacobian->tmpVars[7] /* disk.twoFaceDiskSection4.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 JACOBIAN_TMP_VAR */ + jacobian->tmpVars[5] /* disk.twoFaceDiskSection2.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 JACOBIAN_TMP_VAR */ + jacobian->tmpVars[3] /* disk.twoFaceDiskSection1.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 JACOBIAN_TMP_VAR */);
  threadData->lastEquationSolved = 2668;
}

/*
equation index: 2669
type: SIMPLE_ASSIGN
$res_LSJac2_1.$pDERLSJac2.dummyVarLSJac2 = disk.twoFaceDiskSection3.diskSection2.fracRad_fuel.fclamped * disk.twoFaceDiskSection3.diskSection2.conduction_fuel.G * disk.fuel_port2_cond.T.SeedLSJac2 - disk.twoFaceDiskSection3.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2
*/
void RIMAEL_Reactor_eqFunction_2669(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 13;
  const int equationIndexes[2] = {1,2669};
  jacobian->resultVars[0] /* $res_LSJac2_1.$pDERLSJac2.dummyVarLSJac2 JACOBIAN_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[820]] /* disk.twoFaceDiskSection3.diskSection2.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[801]] /* disk.twoFaceDiskSection3.diskSection2.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port2_cond.T.SeedLSJac2 SEED_VAR */)) - jacobian->tmpVars[24] /* disk.twoFaceDiskSection3.diskSection2.conduction_fuel.Q_flow.$pDERLSJac2.dummyVarLSJac2 JACOBIAN_TMP_VAR */;
  threadData->lastEquationSolved = 2669;
}

OMC_DISABLE_OPT
int RIMAEL_Reactor_functionJacLSJac2_constantEqns(DATA* data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  int index = RIMAEL_Reactor_INDEX_JAC_LSJac2;
  
  
  return 0;
}

int RIMAEL_Reactor_functionJacLSJac2_column(DATA* data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  int index = RIMAEL_Reactor_INDEX_JAC_LSJac2;
  
  static void (*const eqFunctions[14])(DATA*, threadData_t*, JACOBIAN*, JACOBIAN*) = {
    RIMAEL_Reactor_eqFunction_2656,
    RIMAEL_Reactor_eqFunction_2657,
    RIMAEL_Reactor_eqFunction_2658,
    RIMAEL_Reactor_eqFunction_2659,
    RIMAEL_Reactor_eqFunction_2660,
    RIMAEL_Reactor_eqFunction_2661,
    RIMAEL_Reactor_eqFunction_2662,
    RIMAEL_Reactor_eqFunction_2663,
    RIMAEL_Reactor_eqFunction_2664,
    RIMAEL_Reactor_eqFunction_2665,
    RIMAEL_Reactor_eqFunction_2666,
    RIMAEL_Reactor_eqFunction_2667,
    RIMAEL_Reactor_eqFunction_2668,
    RIMAEL_Reactor_eqFunction_2669
  };
  
  if (jacobian->evalSelection) {
    for (int i = 0; i < jacobian->evalSelection->n; i++) {
      int id = jacobian->evalSelection->idx[i];
      eqFunctions[id](data, threadData, jacobian, parentJacobian);
    }
  } else {
    for (int id = 0; id < 14; id++) {
      eqFunctions[id](data, threadData, jacobian, parentJacobian);
    }
  }
  
  return 0;
}

void RIMAEL_Reactor_JacLSJac2_DAG(DATA* data, threadData_t* threadData, JACOBIAN* jacobian)
{
  const size_t eqMap[] = {2656, 2657, 2658, 2659, 2660, 2661, 2662, 2663, 2664, 2665, 2666, 2667, 2668, 2669};
  buildEvalDAG_Jac(jacobian, data->modelData, sizeof(eqMap)/sizeof(size_t), eqMap);
}

/* constant equations */
/* dynamic equations */

/*
equation index: 2780
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 = disk.twoFaceDiskSection12.diskSection1.fracRad_fuel.fclamped * disk.twoFaceDiskSection12.diskSection1.conduction_fuel.G * disk.fuel_port_cond.T.SeedLSJac3
*/
void RIMAEL_Reactor_eqFunction_2780(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 0;
  const int equationIndexes[2] = {1,2780};
  jacobian->tmpVars[23] /* disk.twoFaceDiskSection12.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[544]] /* disk.twoFaceDiskSection12.diskSection1.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[525]] /* disk.twoFaceDiskSection12.diskSection1.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port_cond.T.SeedLSJac3 SEED_VAR */));
  threadData->lastEquationSolved = 2780;
}

/*
equation index: 2781
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 = disk.twoFaceDiskSection10.diskSection1.fracRad_fuel.fclamped * disk.twoFaceDiskSection10.diskSection1.conduction_fuel.G * disk.fuel_port_cond.T.SeedLSJac3
*/
void RIMAEL_Reactor_eqFunction_2781(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 1;
  const int equationIndexes[2] = {1,2781};
  jacobian->tmpVars[21] /* disk.twoFaceDiskSection10.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[322]] /* disk.twoFaceDiskSection10.diskSection1.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[303]] /* disk.twoFaceDiskSection10.diskSection1.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port_cond.T.SeedLSJac3 SEED_VAR */));
  threadData->lastEquationSolved = 2781;
}

/*
equation index: 2782
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 = disk.twoFaceDiskSection9.diskSection1.fracRad_fuel.fclamped * disk.twoFaceDiskSection9.diskSection1.conduction_fuel.G * disk.fuel_port_cond.T.SeedLSJac3
*/
void RIMAEL_Reactor_eqFunction_2782(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 2;
  const int equationIndexes[2] = {1,2782};
  jacobian->tmpVars[19] /* disk.twoFaceDiskSection9.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1432]] /* disk.twoFaceDiskSection9.diskSection1.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1413]] /* disk.twoFaceDiskSection9.diskSection1.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port_cond.T.SeedLSJac3 SEED_VAR */));
  threadData->lastEquationSolved = 2782;
}

/*
equation index: 2783
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 = disk.twoFaceDiskSection8.diskSection1.fracRad_fuel.fclamped * disk.twoFaceDiskSection8.diskSection1.conduction_fuel.G * disk.fuel_port_cond.T.SeedLSJac3
*/
void RIMAEL_Reactor_eqFunction_2783(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 3;
  const int equationIndexes[2] = {1,2783};
  jacobian->tmpVars[17] /* disk.twoFaceDiskSection8.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1321]] /* disk.twoFaceDiskSection8.diskSection1.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1302]] /* disk.twoFaceDiskSection8.diskSection1.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port_cond.T.SeedLSJac3 SEED_VAR */));
  threadData->lastEquationSolved = 2783;
}

/*
equation index: 2784
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 = disk.twoFaceDiskSection7.diskSection1.fracRad_fuel.fclamped * disk.twoFaceDiskSection7.diskSection1.conduction_fuel.G * disk.fuel_port_cond.T.SeedLSJac3
*/
void RIMAEL_Reactor_eqFunction_2784(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 4;
  const int equationIndexes[2] = {1,2784};
  jacobian->tmpVars[15] /* disk.twoFaceDiskSection7.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1210]] /* disk.twoFaceDiskSection7.diskSection1.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1191]] /* disk.twoFaceDiskSection7.diskSection1.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port_cond.T.SeedLSJac3 SEED_VAR */));
  threadData->lastEquationSolved = 2784;
}

/*
equation index: 2785
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 = disk.twoFaceDiskSection6.diskSection1.fracRad_fuel.fclamped * disk.twoFaceDiskSection6.diskSection1.conduction_fuel.G * disk.fuel_port_cond.T.SeedLSJac3
*/
void RIMAEL_Reactor_eqFunction_2785(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 5;
  const int equationIndexes[2] = {1,2785};
  jacobian->tmpVars[13] /* disk.twoFaceDiskSection6.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1099]] /* disk.twoFaceDiskSection6.diskSection1.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1080]] /* disk.twoFaceDiskSection6.diskSection1.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port_cond.T.SeedLSJac3 SEED_VAR */));
  threadData->lastEquationSolved = 2785;
}

/*
equation index: 2786
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 = disk.twoFaceDiskSection5.diskSection1.fracRad_fuel.fclamped * disk.twoFaceDiskSection5.diskSection1.conduction_fuel.G * disk.fuel_port_cond.T.SeedLSJac3
*/
void RIMAEL_Reactor_eqFunction_2786(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 6;
  const int equationIndexes[2] = {1,2786};
  jacobian->tmpVars[11] /* disk.twoFaceDiskSection5.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[988]] /* disk.twoFaceDiskSection5.diskSection1.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[969]] /* disk.twoFaceDiskSection5.diskSection1.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port_cond.T.SeedLSJac3 SEED_VAR */));
  threadData->lastEquationSolved = 2786;
}

/*
equation index: 2787
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 = disk.twoFaceDiskSection4.diskSection1.fracRad_fuel.fclamped * disk.twoFaceDiskSection4.diskSection1.conduction_fuel.G * disk.fuel_port_cond.T.SeedLSJac3
*/
void RIMAEL_Reactor_eqFunction_2787(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 7;
  const int equationIndexes[2] = {1,2787};
  jacobian->tmpVars[9] /* disk.twoFaceDiskSection4.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[877]] /* disk.twoFaceDiskSection4.diskSection1.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[858]] /* disk.twoFaceDiskSection4.diskSection1.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port_cond.T.SeedLSJac3 SEED_VAR */));
  threadData->lastEquationSolved = 2787;
}

/*
equation index: 2788
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 = disk.twoFaceDiskSection3.diskSection1.fracRad_fuel.fclamped * disk.twoFaceDiskSection3.diskSection1.conduction_fuel.G * disk.fuel_port_cond.T.SeedLSJac3
*/
void RIMAEL_Reactor_eqFunction_2788(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 8;
  const int equationIndexes[2] = {1,2788};
  jacobian->tmpVars[7] /* disk.twoFaceDiskSection3.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[766]] /* disk.twoFaceDiskSection3.diskSection1.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[747]] /* disk.twoFaceDiskSection3.diskSection1.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port_cond.T.SeedLSJac3 SEED_VAR */));
  threadData->lastEquationSolved = 2788;
}

/*
equation index: 2789
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 = disk.twoFaceDiskSection2.diskSection1.fracRad_fuel.fclamped * disk.twoFaceDiskSection2.diskSection1.conduction_fuel.G * disk.fuel_port_cond.T.SeedLSJac3
*/
void RIMAEL_Reactor_eqFunction_2789(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 9;
  const int equationIndexes[2] = {1,2789};
  jacobian->tmpVars[5] /* disk.twoFaceDiskSection2.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[655]] /* disk.twoFaceDiskSection2.diskSection1.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[636]] /* disk.twoFaceDiskSection2.diskSection1.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port_cond.T.SeedLSJac3 SEED_VAR */));
  threadData->lastEquationSolved = 2789;
}

/*
equation index: 2790
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 = disk.twoFaceDiskSection1.diskSection1.fracRad_fuel.fclamped * disk.twoFaceDiskSection1.diskSection1.conduction_fuel.G * disk.fuel_port_cond.T.SeedLSJac3
*/
void RIMAEL_Reactor_eqFunction_2790(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 10;
  const int equationIndexes[2] = {1,2790};
  jacobian->tmpVars[3] /* disk.twoFaceDiskSection1.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 JACOBIAN_TMP_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[211]] /* disk.twoFaceDiskSection1.diskSection1.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[192]] /* disk.twoFaceDiskSection1.diskSection1.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port_cond.T.SeedLSJac3 SEED_VAR */));
  threadData->lastEquationSolved = 2790;
}

/*
equation index: 2791
type: SIMPLE_ASSIGN
AtmosphereFuelDisk1.FuelGapConductor.Q_flow.$pDERLSJac3.dummyVarLSJac3 = (-AtmosphereFuelDisk1.FuelGapConductor.G) * disk.fuel_port_cond.T.SeedLSJac3
*/
void RIMAEL_Reactor_eqFunction_2791(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 11;
  const int equationIndexes[2] = {1,2791};
  jacobian->tmpVars[1] /* AtmosphereFuelDisk1.FuelGapConductor.Q_flow.$pDERLSJac3.dummyVarLSJac3 JACOBIAN_TMP_VAR */ = ((-(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[151]] /* AtmosphereFuelDisk1.FuelGapConductor.G variable */))) * (jacobian->seedVars[0] /* disk.fuel_port_cond.T.SeedLSJac3 SEED_VAR */);
  threadData->lastEquationSolved = 2791;
}

/*
equation index: 2792
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 = AtmosphereFuelDisk1.FuelGapConductor.Q_flow.$pDERLSJac3.dummyVarLSJac3 - (disk.twoFaceDiskSection12.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 + disk.twoFaceDiskSection10.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 + disk.twoFaceDiskSection9.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 + disk.twoFaceDiskSection8.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 + disk.twoFaceDiskSection7.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 + disk.twoFaceDiskSection6.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 + disk.twoFaceDiskSection5.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 + disk.twoFaceDiskSection4.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 + disk.twoFaceDiskSection3.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 + disk.twoFaceDiskSection2.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 + disk.twoFaceDiskSection1.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3)
*/
void RIMAEL_Reactor_eqFunction_2792(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 12;
  const int equationIndexes[2] = {1,2792};
  jacobian->tmpVars[24] /* disk.twoFaceDiskSection11.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 JACOBIAN_TMP_VAR */ = jacobian->tmpVars[1] /* AtmosphereFuelDisk1.FuelGapConductor.Q_flow.$pDERLSJac3.dummyVarLSJac3 JACOBIAN_TMP_VAR */ - (jacobian->tmpVars[23] /* disk.twoFaceDiskSection12.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 JACOBIAN_TMP_VAR */ + jacobian->tmpVars[21] /* disk.twoFaceDiskSection10.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 JACOBIAN_TMP_VAR */ + jacobian->tmpVars[19] /* disk.twoFaceDiskSection9.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 JACOBIAN_TMP_VAR */ + jacobian->tmpVars[17] /* disk.twoFaceDiskSection8.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 JACOBIAN_TMP_VAR */ + jacobian->tmpVars[15] /* disk.twoFaceDiskSection7.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 JACOBIAN_TMP_VAR */ + jacobian->tmpVars[13] /* disk.twoFaceDiskSection6.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 JACOBIAN_TMP_VAR */ + jacobian->tmpVars[11] /* disk.twoFaceDiskSection5.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 JACOBIAN_TMP_VAR */ + jacobian->tmpVars[9] /* disk.twoFaceDiskSection4.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 JACOBIAN_TMP_VAR */ + jacobian->tmpVars[7] /* disk.twoFaceDiskSection3.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 JACOBIAN_TMP_VAR */ + jacobian->tmpVars[5] /* disk.twoFaceDiskSection2.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 JACOBIAN_TMP_VAR */ + jacobian->tmpVars[3] /* disk.twoFaceDiskSection1.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 JACOBIAN_TMP_VAR */);
  threadData->lastEquationSolved = 2792;
}

/*
equation index: 2793
type: SIMPLE_ASSIGN
$res_LSJac3_1.$pDERLSJac3.dummyVarLSJac3 = disk.twoFaceDiskSection11.diskSection1.fracRad_fuel.fclamped * disk.twoFaceDiskSection11.diskSection1.conduction_fuel.G * disk.fuel_port_cond.T.SeedLSJac3 - disk.twoFaceDiskSection11.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3
*/
void RIMAEL_Reactor_eqFunction_2793(DATA *data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  const int baseClockIndex = 0;
  const int subClockIndex = 13;
  const int equationIndexes[2] = {1,2793};
  jacobian->resultVars[0] /* $res_LSJac3_1.$pDERLSJac3.dummyVarLSJac3 JACOBIAN_VAR */ = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[433]] /* disk.twoFaceDiskSection11.diskSection1.fracRad_fuel.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[414]] /* disk.twoFaceDiskSection11.diskSection1.conduction_fuel.G variable */)) * (jacobian->seedVars[0] /* disk.fuel_port_cond.T.SeedLSJac3 SEED_VAR */)) - jacobian->tmpVars[24] /* disk.twoFaceDiskSection11.diskSection1.conduction_fuel.Q_flow.$pDERLSJac3.dummyVarLSJac3 JACOBIAN_TMP_VAR */;
  threadData->lastEquationSolved = 2793;
}

OMC_DISABLE_OPT
int RIMAEL_Reactor_functionJacLSJac3_constantEqns(DATA* data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  int index = RIMAEL_Reactor_INDEX_JAC_LSJac3;
  
  
  return 0;
}

int RIMAEL_Reactor_functionJacLSJac3_column(DATA* data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  int index = RIMAEL_Reactor_INDEX_JAC_LSJac3;
  
  static void (*const eqFunctions[14])(DATA*, threadData_t*, JACOBIAN*, JACOBIAN*) = {
    RIMAEL_Reactor_eqFunction_2780,
    RIMAEL_Reactor_eqFunction_2781,
    RIMAEL_Reactor_eqFunction_2782,
    RIMAEL_Reactor_eqFunction_2783,
    RIMAEL_Reactor_eqFunction_2784,
    RIMAEL_Reactor_eqFunction_2785,
    RIMAEL_Reactor_eqFunction_2786,
    RIMAEL_Reactor_eqFunction_2787,
    RIMAEL_Reactor_eqFunction_2788,
    RIMAEL_Reactor_eqFunction_2789,
    RIMAEL_Reactor_eqFunction_2790,
    RIMAEL_Reactor_eqFunction_2791,
    RIMAEL_Reactor_eqFunction_2792,
    RIMAEL_Reactor_eqFunction_2793
  };
  
  if (jacobian->evalSelection) {
    for (int i = 0; i < jacobian->evalSelection->n; i++) {
      int id = jacobian->evalSelection->idx[i];
      eqFunctions[id](data, threadData, jacobian, parentJacobian);
    }
  } else {
    for (int id = 0; id < 14; id++) {
      eqFunctions[id](data, threadData, jacobian, parentJacobian);
    }
  }
  
  return 0;
}

void RIMAEL_Reactor_JacLSJac3_DAG(DATA* data, threadData_t* threadData, JACOBIAN* jacobian)
{
  const size_t eqMap[] = {2780, 2781, 2782, 2783, 2784, 2785, 2786, 2787, 2788, 2789, 2790, 2791, 2792, 2793};
  buildEvalDAG_Jac(jacobian, data->modelData, sizeof(eqMap)/sizeof(size_t), eqMap);
}

int RIMAEL_Reactor_functionJacADJ_column(DATA* data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  return 0;
}

void RIMAEL_Reactor_JacADJ_DAG(DATA* data, threadData_t* threadData, JACOBIAN* jacobian) { /* empty */ }

int RIMAEL_Reactor_functionJacH_column(DATA* data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  return 0;
}

void RIMAEL_Reactor_JacH_DAG(DATA* data, threadData_t* threadData, JACOBIAN* jacobian) { /* empty */ }

int RIMAEL_Reactor_functionJacF_column(DATA* data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  return 0;
}

void RIMAEL_Reactor_JacF_DAG(DATA* data, threadData_t* threadData, JACOBIAN* jacobian) { /* empty */ }

int RIMAEL_Reactor_functionJacD_column(DATA* data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  return 0;
}

void RIMAEL_Reactor_JacD_DAG(DATA* data, threadData_t* threadData, JACOBIAN* jacobian) { /* empty */ }

int RIMAEL_Reactor_functionJacC_column(DATA* data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  return 0;
}

void RIMAEL_Reactor_JacC_DAG(DATA* data, threadData_t* threadData, JACOBIAN* jacobian) { /* empty */ }

int RIMAEL_Reactor_functionJacB_column(DATA* data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  return 0;
}

void RIMAEL_Reactor_JacB_DAG(DATA* data, threadData_t* threadData, JACOBIAN* jacobian) { /* empty */ }

/* constant equations */
/* dynamic equations */

OMC_DISABLE_OPT
int RIMAEL_Reactor_functionJacA_constantEqns(DATA* data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  int index = RIMAEL_Reactor_INDEX_JAC_A;
  
  
  return 0;
}

int RIMAEL_Reactor_functionJacA_column(DATA* data, threadData_t *threadData, JACOBIAN *jacobian, JACOBIAN *parentJacobian)
{
  int index = RIMAEL_Reactor_INDEX_JAC_A;
  
  
  return 0;
}

void RIMAEL_Reactor_JacA_DAG(DATA* data, threadData_t* threadData, JACOBIAN* jacobian)
{
  const size_t eqMap[] = {};
  buildEvalDAG_Jac(jacobian, data->modelData, sizeof(eqMap)/sizeof(size_t), eqMap);
}

OMC_DISABLE_OPT
int RIMAEL_Reactor_initialAnalyticJacobianLSJac0(DATA* data, threadData_t *threadData, JACOBIAN *jacobian)
{
  size_t count;

  FILE* pFile = openSparsePatternFile(data, threadData, "RIMAEL.Reactor_JacLSJac0.bin");
  
  initJacobian(jacobian, 1, 1, 27, NULL, RIMAEL_Reactor_functionJacLSJac0_column, NULL, NULL);
  jacobian->sparsePattern = allocSparsePattern(1, 1, 1);
  jacobian->availability = JACOBIAN_AVAILABLE;
  jacobian->isRowEval = 0 /* false */;
  
  /* read lead index of compressed sparse column */
  count = omc_fread(jacobian->sparsePattern->leadindex, sizeof(unsigned int), 1+1, pFile, FALSE);
  if (count != 1+1) {
    throwStreamPrint(threadData, "Error while reading lead index list of sparsity pattern. Expected %d, got %zu", 1+1, count);
  }
  
  /* read sparse index */
  count = omc_fread(jacobian->sparsePattern->index, sizeof(unsigned int), 1, pFile, FALSE);
  if (count != 1) {
    throwStreamPrint(threadData, "Error while reading row index list of sparsity pattern. Expected %d, got %zu", 1, count);
  }
  
  /* write color array */
  /* color 1 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 1, 1, 1);
  
  omc_fclose(pFile);
  
  return 0;
}
OMC_DISABLE_OPT
int RIMAEL_Reactor_initialAnalyticJacobianLSJac1(DATA* data, threadData_t *threadData, JACOBIAN *jacobian)
{
  size_t count;

  FILE* pFile = openSparsePatternFile(data, threadData, "RIMAEL.Reactor_JacLSJac1.bin");
  
  initJacobian(jacobian, 1, 1, 27, NULL, RIMAEL_Reactor_functionJacLSJac1_column, NULL, NULL);
  jacobian->sparsePattern = allocSparsePattern(1, 1, 1);
  jacobian->availability = JACOBIAN_AVAILABLE;
  jacobian->isRowEval = 0 /* false */;
  
  /* read lead index of compressed sparse column */
  count = omc_fread(jacobian->sparsePattern->leadindex, sizeof(unsigned int), 1+1, pFile, FALSE);
  if (count != 1+1) {
    throwStreamPrint(threadData, "Error while reading lead index list of sparsity pattern. Expected %d, got %zu", 1+1, count);
  }
  
  /* read sparse index */
  count = omc_fread(jacobian->sparsePattern->index, sizeof(unsigned int), 1, pFile, FALSE);
  if (count != 1) {
    throwStreamPrint(threadData, "Error while reading row index list of sparsity pattern. Expected %d, got %zu", 1, count);
  }
  
  /* write color array */
  /* color 1 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 1, 1, 1);
  
  omc_fclose(pFile);
  
  return 0;
}
OMC_DISABLE_OPT
int RIMAEL_Reactor_initialAnalyticJacobianLSJac2(DATA* data, threadData_t *threadData, JACOBIAN *jacobian)
{
  size_t count;

  FILE* pFile = openSparsePatternFile(data, threadData, "RIMAEL.Reactor_JacLSJac2.bin");
  
  initJacobian(jacobian, 1, 1, 27, NULL, RIMAEL_Reactor_functionJacLSJac2_column, NULL, NULL);
  jacobian->sparsePattern = allocSparsePattern(1, 1, 1);
  jacobian->availability = JACOBIAN_AVAILABLE;
  jacobian->isRowEval = 0 /* false */;
  
  /* read lead index of compressed sparse column */
  count = omc_fread(jacobian->sparsePattern->leadindex, sizeof(unsigned int), 1+1, pFile, FALSE);
  if (count != 1+1) {
    throwStreamPrint(threadData, "Error while reading lead index list of sparsity pattern. Expected %d, got %zu", 1+1, count);
  }
  
  /* read sparse index */
  count = omc_fread(jacobian->sparsePattern->index, sizeof(unsigned int), 1, pFile, FALSE);
  if (count != 1) {
    throwStreamPrint(threadData, "Error while reading row index list of sparsity pattern. Expected %d, got %zu", 1, count);
  }
  
  /* write color array */
  /* color 1 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 1, 1, 1);
  
  omc_fclose(pFile);
  
  return 0;
}
OMC_DISABLE_OPT
int RIMAEL_Reactor_initialAnalyticJacobianLSJac3(DATA* data, threadData_t *threadData, JACOBIAN *jacobian)
{
  size_t count;

  FILE* pFile = openSparsePatternFile(data, threadData, "RIMAEL.Reactor_JacLSJac3.bin");
  
  initJacobian(jacobian, 1, 1, 27, NULL, RIMAEL_Reactor_functionJacLSJac3_column, NULL, NULL);
  jacobian->sparsePattern = allocSparsePattern(1, 1, 1);
  jacobian->availability = JACOBIAN_AVAILABLE;
  jacobian->isRowEval = 0 /* false */;
  
  /* read lead index of compressed sparse column */
  count = omc_fread(jacobian->sparsePattern->leadindex, sizeof(unsigned int), 1+1, pFile, FALSE);
  if (count != 1+1) {
    throwStreamPrint(threadData, "Error while reading lead index list of sparsity pattern. Expected %d, got %zu", 1+1, count);
  }
  
  /* read sparse index */
  count = omc_fread(jacobian->sparsePattern->index, sizeof(unsigned int), 1, pFile, FALSE);
  if (count != 1) {
    throwStreamPrint(threadData, "Error while reading row index list of sparsity pattern. Expected %d, got %zu", 1, count);
  }
  
  /* write color array */
  /* color 1 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 1, 1, 1);
  
  omc_fclose(pFile);
  
  return 0;
}
int RIMAEL_Reactor_initialAnalyticJacobianADJ(DATA* data, threadData_t *threadData, JACOBIAN *jacobian)
{
  jacobian->availability = JACOBIAN_NOT_AVAILABLE;
  return 1;
}
int RIMAEL_Reactor_initialAnalyticJacobianH(DATA* data, threadData_t *threadData, JACOBIAN *jacobian)
{
  jacobian->availability = JACOBIAN_NOT_AVAILABLE;
  return 1;
}
int RIMAEL_Reactor_initialAnalyticJacobianF(DATA* data, threadData_t *threadData, JACOBIAN *jacobian)
{
  jacobian->availability = JACOBIAN_NOT_AVAILABLE;
  return 1;
}
int RIMAEL_Reactor_initialAnalyticJacobianD(DATA* data, threadData_t *threadData, JACOBIAN *jacobian)
{
  jacobian->availability = JACOBIAN_NOT_AVAILABLE;
  return 1;
}
int RIMAEL_Reactor_initialAnalyticJacobianC(DATA* data, threadData_t *threadData, JACOBIAN *jacobian)
{
  jacobian->availability = JACOBIAN_NOT_AVAILABLE;
  return 1;
}
int RIMAEL_Reactor_initialAnalyticJacobianB(DATA* data, threadData_t *threadData, JACOBIAN *jacobian)
{
  jacobian->availability = JACOBIAN_NOT_AVAILABLE;
  return 1;
}
OMC_DISABLE_OPT
int RIMAEL_Reactor_initialAnalyticJacobianA(DATA* data, threadData_t *threadData, JACOBIAN *jacobian)
{
  size_t count;

  FILE* pFile = openSparsePatternFile(data, threadData, "RIMAEL.Reactor_JacA.bin");
  
  initJacobian(jacobian, 25, 25, 0, NULL, RIMAEL_Reactor_functionJacA_column, NULL, NULL);
  jacobian->sparsePattern = allocSparsePattern(25, 361, 25);
  jacobian->availability = JACOBIAN_ONLY_SPARSITY;
  jacobian->isRowEval = 0 /* false */;
  
  /* read lead index of compressed sparse column */
  count = omc_fread(jacobian->sparsePattern->leadindex, sizeof(unsigned int), 25+1, pFile, FALSE);
  if (count != 25+1) {
    throwStreamPrint(threadData, "Error while reading lead index list of sparsity pattern. Expected %d, got %zu", 25+1, count);
  }
  
  /* read sparse index */
  count = omc_fread(jacobian->sparsePattern->index, sizeof(unsigned int), 361, pFile, FALSE);
  if (count != 361) {
    throwStreamPrint(threadData, "Error while reading row index list of sparsity pattern. Expected %d, got %zu", 361, count);
  }
  
  /* write color array */
  /* color 1 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 1, 1, 25);
  /* color 2 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 2, 1, 25);
  /* color 3 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 3, 1, 25);
  /* color 4 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 4, 1, 25);
  /* color 5 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 5, 1, 25);
  /* color 6 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 6, 1, 25);
  /* color 7 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 7, 1, 25);
  /* color 8 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 8, 1, 25);
  /* color 9 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 9, 1, 25);
  /* color 10 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 10, 1, 25);
  /* color 11 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 11, 1, 25);
  /* color 12 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 12, 1, 25);
  /* color 13 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 13, 1, 25);
  /* color 14 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 14, 1, 25);
  /* color 15 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 15, 1, 25);
  /* color 16 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 16, 1, 25);
  /* color 17 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 17, 1, 25);
  /* color 18 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 18, 1, 25);
  /* color 19 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 19, 1, 25);
  /* color 20 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 20, 1, 25);
  /* color 21 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 21, 1, 25);
  /* color 22 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 22, 1, 25);
  /* color 23 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 23, 1, 25);
  /* color 24 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 24, 1, 25);
  /* color 25 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 25, 1, 25);
  
  omc_fclose(pFile);
  
  return 0;
}


