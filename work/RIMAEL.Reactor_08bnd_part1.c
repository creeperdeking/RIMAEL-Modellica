#include "RIMAEL.Reactor_model.h"
#if defined(__cplusplus)
extern "C" {
#endif

/*
equation index: 3362
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.sh2_a = disk.twoFaceDiskSection8.diskSection1.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3362(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3362};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1155]] /* disk.twoFaceDiskSection8.diskSection1.sh2_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1160]] /* disk.twoFaceDiskSection8.diskSection1.tpv_b PARAM */);
  threadData->lastEquationSolved = 3362;
}

/*
equation index: 3363
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.sh2_b = disk.twoFaceDiskSection8.diskSection1.sh2_a + disk.twoFaceDiskSection8.diskSection1.sh2_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3363(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3363};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1156]] /* disk.twoFaceDiskSection8.diskSection1.sh2_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1155]] /* disk.twoFaceDiskSection8.diskSection1.sh2_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1157]] /* disk.twoFaceDiskSection8.diskSection1.sh2_len PARAM */);
  threadData->lastEquationSolved = 3363;
}

/*
equation index: 3364
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.ovl_shield2.ss1b_deg = disk.twoFaceDiskSection8.diskSection1.sh2_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3364(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3364};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1151]] /* disk.twoFaceDiskSection8.diskSection1.ovl_shield2.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1156]] /* disk.twoFaceDiskSection8.diskSection1.sh2_b PARAM */);
  threadData->lastEquationSolved = 3364;
}

/*
equation index: 3365
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.ovl_shield2.ss1a_deg = disk.twoFaceDiskSection8.diskSection1.sh2_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3365(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3365};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1150]] /* disk.twoFaceDiskSection8.diskSection1.ovl_shield2.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1155]] /* disk.twoFaceDiskSection8.diskSection1.sh2_a PARAM */);
  threadData->lastEquationSolved = 3365;
}

/*
equation index: 3366
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.fracRad_TPV.Gr_base = Gr_tpv
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3366(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3366};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1127]] /* disk.twoFaceDiskSection8.diskSection1.fracRad_TPV.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[11]] /* Gr_tpv PARAM */);
  threadData->lastEquationSolved = 3366;
}

/*
equation index: 3367
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.fracRad_shield2.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3367(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3367};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1130]] /* disk.twoFaceDiskSection8.diskSection1.fracRad_shield2.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 3367;
}

/*
equation index: 3368
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.fracRad_shield1.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3368(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3368};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1129]] /* disk.twoFaceDiskSection8.diskSection1.fracRad_shield1.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 3368;
}

/*
equation index: 3369
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.fracRad_fuel.Gr_base = Gr_fuel
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3369(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3369};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1128]] /* disk.twoFaceDiskSection8.diskSection1.fracRad_fuel.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[9]] /* Gr_fuel PARAM */);
  threadData->lastEquationSolved = 3369;
}

/*
equation index: 3370
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.T_start = disk.twoFaceDiskSection8.T_start
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3370(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3370};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1111]] /* disk.twoFaceDiskSection8.diskSection1.T_start PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1109]] /* disk.twoFaceDiskSection8.T_start PARAM */);
  threadData->lastEquationSolved = 3370;
}

/*
equation index: 3371
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.tSwitch = disk.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3371(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3371};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1105]] /* disk.twoFaceDiskSection7.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[16]] /* disk.tSwitch PARAM */);
  threadData->lastEquationSolved = 3371;
}

/*
equation index: 3372
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.tSwitch = disk.twoFaceDiskSection7.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3372(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3372};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1101]] /* disk.twoFaceDiskSection7.diskSection2.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1105]] /* disk.twoFaceDiskSection7.tSwitch PARAM */);
  threadData->lastEquationSolved = 3372;
}

/*
equation index: 3373
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.conduction_shield2.tSwitch = disk.twoFaceDiskSection7.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3373(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3373};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1066]] /* disk.twoFaceDiskSection7.diskSection2.conduction_shield2.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1101]] /* disk.twoFaceDiskSection7.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 3373;
}

/*
equation index: 3374
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.conduction_TPV.tSwitch = disk.twoFaceDiskSection7.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3374(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3374};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1057]] /* disk.twoFaceDiskSection7.diskSection2.conduction_TPV.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1101]] /* disk.twoFaceDiskSection7.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 3374;
}

/*
equation index: 3375
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.conduction_shield.tSwitch = disk.twoFaceDiskSection7.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3375(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3375};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1063]] /* disk.twoFaceDiskSection7.diskSection2.conduction_shield.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1101]] /* disk.twoFaceDiskSection7.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 3375;
}

/*
equation index: 3376
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.conduction_fuel.tSwitch = disk.twoFaceDiskSection7.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3376(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3376};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1060]] /* disk.twoFaceDiskSection7.diskSection2.conduction_fuel.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1101]] /* disk.twoFaceDiskSection7.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 3376;
}

/*
equation index: 3377
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.C = disk.heat_capacity_section
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3377(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3377};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[998]] /* disk.twoFaceDiskSection7.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[15]] /* disk.heat_capacity_section PARAM */);
  threadData->lastEquationSolved = 3377;
}

/*
equation index: 3378
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.C_each = 0.5 * disk.twoFaceDiskSection7.C
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3378(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3378};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[999]] /* disk.twoFaceDiskSection7.C_each PARAM */) = (0.5) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[998]] /* disk.twoFaceDiskSection7.C PARAM */));
  threadData->lastEquationSolved = 3378;
}

/*
equation index: 3379
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.C = disk.twoFaceDiskSection7.C_each
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3379(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3379};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1053]] /* disk.twoFaceDiskSection7.diskSection2.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[999]] /* disk.twoFaceDiskSection7.C_each PARAM */);
  threadData->lastEquationSolved = 3379;
}

/*
equation index: 3380
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.disk_section_heatCapacitor.C = disk.twoFaceDiskSection7.diskSection2.C
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3380(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3380};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1068]] /* disk.twoFaceDiskSection7.diskSection2.disk_section_heatCapacitor.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1053]] /* disk.twoFaceDiskSection7.diskSection2.C PARAM */);
  threadData->lastEquationSolved = 3380;
}

/*
equation index: 3381
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.delta = 360.0 / (*Real*)(disk.twoFaceDiskSection7.diskSection2.N)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3381(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3381};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1067]] /* disk.twoFaceDiskSection7.diskSection2.delta PARAM */) = DIVISION_SIM(360.0,((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[67]] /* disk.twoFaceDiskSection7.diskSection2.N PARAM */)),"/*Real*/(disk.twoFaceDiskSection7.diskSection2.N)",equationIndexes);
  threadData->lastEquationSolved = 3381;
}

/*
equation index: 3383
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.section_num = disk.twoFaceDiskSection7.section_num
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3383(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3383};
  (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[68]] /* disk.twoFaceDiskSection7.diskSection2.section_num PARAM */) = (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[69]] /* disk.twoFaceDiskSection7.section_num PARAM */);
  threadData->lastEquationSolved = 3383;
}

/*
equation index: 3384
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.ms_a = (*Real*)(disk.twoFaceDiskSection7.diskSection2.section_num - 1) * disk.twoFaceDiskSection7.diskSection2.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3384(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3384};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1077]] /* disk.twoFaceDiskSection7.diskSection2.ms_a PARAM */) = (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[68]] /* disk.twoFaceDiskSection7.diskSection2.section_num PARAM */) - ((modelica_integer) 1))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1067]] /* disk.twoFaceDiskSection7.diskSection2.delta PARAM */));
  threadData->lastEquationSolved = 3384;
}

/*
equation index: 3385
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.ms_b = disk.twoFaceDiskSection7.diskSection2.ms_a + (if disk.twoFaceDiskSection7.diskSection2.Lm >= disk.twoFaceDiskSection7.diskSection2.N then (*Real*)(disk.twoFaceDiskSection7.diskSection2.Lm) * disk.twoFaceDiskSection7.diskSection2.delta - disk.twoFaceDiskSection7.diskSection2.eps_arc else (*Real*)(disk.twoFaceDiskSection7.diskSection2.Lm) * disk.twoFaceDiskSection7.diskSection2.delta)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3385(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3385};
  modelica_boolean tmp10;
  tmp10 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[66]] /* disk.twoFaceDiskSection7.diskSection2.Lm PARAM */),(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[67]] /* disk.twoFaceDiskSection7.diskSection2.N PARAM */));
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1078]] /* disk.twoFaceDiskSection7.diskSection2.ms_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1077]] /* disk.twoFaceDiskSection7.diskSection2.ms_a PARAM */) + (tmp10?(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[66]] /* disk.twoFaceDiskSection7.diskSection2.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1067]] /* disk.twoFaceDiskSection7.diskSection2.delta PARAM */)) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1069]] /* disk.twoFaceDiskSection7.diskSection2.eps_arc PARAM */):(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[66]] /* disk.twoFaceDiskSection7.diskSection2.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1067]] /* disk.twoFaceDiskSection7.diskSection2.delta PARAM */)));
  threadData->lastEquationSolved = 3385;
}

/*
equation index: 3386
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.ovl_shield1.ms1b_deg = disk.twoFaceDiskSection7.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3386(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3386};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1088]] /* disk.twoFaceDiskSection7.diskSection2.ovl_shield1.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1078]] /* disk.twoFaceDiskSection7.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 3386;
}

/*
equation index: 3387
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.ovl_shield1.ms1a_deg = disk.twoFaceDiskSection7.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3387(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3387};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1087]] /* disk.twoFaceDiskSection7.diskSection2.ovl_shield1.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1077]] /* disk.twoFaceDiskSection7.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 3387;
}

/*
equation index: 3388
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.sh1_len = max(disk.twoFaceDiskSection7.diskSection2.eps_arc, shield1_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3388(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3388};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1097]] /* disk.twoFaceDiskSection7.diskSection2.sh1_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1069]] /* disk.twoFaceDiskSection7.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1330]] /* shield1_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3388;
}

/*
equation index: 3389
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.fuel_len = max(disk.twoFaceDiskSection7.diskSection2.eps_arc, fuel_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3389(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3389};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1076]] /* disk.twoFaceDiskSection7.diskSection2.fuel_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1069]] /* disk.twoFaceDiskSection7.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1326]] /* fuel_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3389;
}

/*
equation index: 3391
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.fuel_b = disk.twoFaceDiskSection7.diskSection2.fuel_a + disk.twoFaceDiskSection7.diskSection2.fuel_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3391(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3391};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1075]] /* disk.twoFaceDiskSection7.diskSection2.fuel_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1074]] /* disk.twoFaceDiskSection7.diskSection2.fuel_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1076]] /* disk.twoFaceDiskSection7.diskSection2.fuel_len PARAM */);
  threadData->lastEquationSolved = 3391;
}

/*
equation index: 3392
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.sh1_a = disk.twoFaceDiskSection7.diskSection2.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3392(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3392};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1095]] /* disk.twoFaceDiskSection7.diskSection2.sh1_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1075]] /* disk.twoFaceDiskSection7.diskSection2.fuel_b PARAM */);
  threadData->lastEquationSolved = 3392;
}

/*
equation index: 3393
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.sh1_b = disk.twoFaceDiskSection7.diskSection2.sh1_a + disk.twoFaceDiskSection7.diskSection2.sh1_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3393(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3393};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1096]] /* disk.twoFaceDiskSection7.diskSection2.sh1_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1095]] /* disk.twoFaceDiskSection7.diskSection2.sh1_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1097]] /* disk.twoFaceDiskSection7.diskSection2.sh1_len PARAM */);
  threadData->lastEquationSolved = 3393;
}

/*
equation index: 3394
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.ovl_shield1.ss1b_deg = disk.twoFaceDiskSection7.diskSection2.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3394(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3394};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1090]] /* disk.twoFaceDiskSection7.diskSection2.ovl_shield1.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1096]] /* disk.twoFaceDiskSection7.diskSection2.sh1_b PARAM */);
  threadData->lastEquationSolved = 3394;
}

/*
equation index: 3395
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.ovl_shield1.ss1a_deg = disk.twoFaceDiskSection7.diskSection2.sh1_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3395(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3395};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1089]] /* disk.twoFaceDiskSection7.diskSection2.ovl_shield1.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1095]] /* disk.twoFaceDiskSection7.diskSection2.sh1_a PARAM */);
  threadData->lastEquationSolved = 3395;
}

/*
equation index: 3396
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.ovl_fuel.ms1b_deg = disk.twoFaceDiskSection7.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3396(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3396};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1084]] /* disk.twoFaceDiskSection7.diskSection2.ovl_fuel.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1078]] /* disk.twoFaceDiskSection7.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 3396;
}

/*
equation index: 3397
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.ovl_fuel.ms1a_deg = disk.twoFaceDiskSection7.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3397(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3397};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1083]] /* disk.twoFaceDiskSection7.diskSection2.ovl_fuel.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1077]] /* disk.twoFaceDiskSection7.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 3397;
}

/*
equation index: 3398
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.ovl_fuel.ss1b_deg = disk.twoFaceDiskSection7.diskSection2.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3398(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3398};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1086]] /* disk.twoFaceDiskSection7.diskSection2.ovl_fuel.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1075]] /* disk.twoFaceDiskSection7.diskSection2.fuel_b PARAM */);
  threadData->lastEquationSolved = 3398;
}

/*
equation index: 3399
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.ovl_fuel.ss1a_deg = disk.twoFaceDiskSection7.diskSection2.fuel_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3399(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3399};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1085]] /* disk.twoFaceDiskSection7.diskSection2.ovl_fuel.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1074]] /* disk.twoFaceDiskSection7.diskSection2.fuel_a PARAM */);
  threadData->lastEquationSolved = 3399;
}

/*
equation index: 3400
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.ovl_TPV.ms1b_deg = disk.twoFaceDiskSection7.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3400(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3400};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1080]] /* disk.twoFaceDiskSection7.diskSection2.ovl_TPV.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1078]] /* disk.twoFaceDiskSection7.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 3400;
}

/*
equation index: 3401
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.ovl_TPV.ms1a_deg = disk.twoFaceDiskSection7.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3401(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3401};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1079]] /* disk.twoFaceDiskSection7.diskSection2.ovl_TPV.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1077]] /* disk.twoFaceDiskSection7.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 3401;
}

/*
equation index: 3402
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.tpv_len = max(disk.twoFaceDiskSection7.diskSection2.eps_arc, tpv_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3402(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3402};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1104]] /* disk.twoFaceDiskSection7.diskSection2.tpv_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1069]] /* disk.twoFaceDiskSection7.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1333]] /* tpv_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3402;
}

/*
equation index: 3403
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.tpv_a = disk.twoFaceDiskSection7.diskSection2.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3403(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3403};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1102]] /* disk.twoFaceDiskSection7.diskSection2.tpv_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1096]] /* disk.twoFaceDiskSection7.diskSection2.sh1_b PARAM */);
  threadData->lastEquationSolved = 3403;
}

/*
equation index: 3404
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.tpv_b = disk.twoFaceDiskSection7.diskSection2.tpv_a + disk.twoFaceDiskSection7.diskSection2.tpv_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3404(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3404};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1103]] /* disk.twoFaceDiskSection7.diskSection2.tpv_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1102]] /* disk.twoFaceDiskSection7.diskSection2.tpv_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1104]] /* disk.twoFaceDiskSection7.diskSection2.tpv_len PARAM */);
  threadData->lastEquationSolved = 3404;
}

/*
equation index: 3405
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.ovl_TPV.ss1b_deg = disk.twoFaceDiskSection7.diskSection2.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3405(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3405};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1082]] /* disk.twoFaceDiskSection7.diskSection2.ovl_TPV.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1103]] /* disk.twoFaceDiskSection7.diskSection2.tpv_b PARAM */);
  threadData->lastEquationSolved = 3405;
}

/*
equation index: 3406
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.ovl_TPV.ss1a_deg = disk.twoFaceDiskSection7.diskSection2.tpv_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3406(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3406};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1081]] /* disk.twoFaceDiskSection7.diskSection2.ovl_TPV.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1102]] /* disk.twoFaceDiskSection7.diskSection2.tpv_a PARAM */);
  threadData->lastEquationSolved = 3406;
}

/*
equation index: 3407
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.ovl_shield2.ms1b_deg = disk.twoFaceDiskSection7.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3407(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3407};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1092]] /* disk.twoFaceDiskSection7.diskSection2.ovl_shield2.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1078]] /* disk.twoFaceDiskSection7.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 3407;
}

/*
equation index: 3408
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.ovl_shield2.ms1a_deg = disk.twoFaceDiskSection7.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3408(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3408};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1091]] /* disk.twoFaceDiskSection7.diskSection2.ovl_shield2.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1077]] /* disk.twoFaceDiskSection7.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 3408;
}

/*
equation index: 3409
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.sh2_len = max(disk.twoFaceDiskSection7.diskSection2.eps_arc, shield2_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3409(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3409};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1100]] /* disk.twoFaceDiskSection7.diskSection2.sh2_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1069]] /* disk.twoFaceDiskSection7.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1331]] /* shield2_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3409;
}

/*
equation index: 3410
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.sh2_a = disk.twoFaceDiskSection7.diskSection2.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3410(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3410};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1098]] /* disk.twoFaceDiskSection7.diskSection2.sh2_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1103]] /* disk.twoFaceDiskSection7.diskSection2.tpv_b PARAM */);
  threadData->lastEquationSolved = 3410;
}

/*
equation index: 3411
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.sh2_b = disk.twoFaceDiskSection7.diskSection2.sh2_a + disk.twoFaceDiskSection7.diskSection2.sh2_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3411(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3411};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1099]] /* disk.twoFaceDiskSection7.diskSection2.sh2_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1098]] /* disk.twoFaceDiskSection7.diskSection2.sh2_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1100]] /* disk.twoFaceDiskSection7.diskSection2.sh2_len PARAM */);
  threadData->lastEquationSolved = 3411;
}

/*
equation index: 3412
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.ovl_shield2.ss1b_deg = disk.twoFaceDiskSection7.diskSection2.sh2_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3412(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3412};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1094]] /* disk.twoFaceDiskSection7.diskSection2.ovl_shield2.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1099]] /* disk.twoFaceDiskSection7.diskSection2.sh2_b PARAM */);
  threadData->lastEquationSolved = 3412;
}

/*
equation index: 3413
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.ovl_shield2.ss1a_deg = disk.twoFaceDiskSection7.diskSection2.sh2_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3413(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3413};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1093]] /* disk.twoFaceDiskSection7.diskSection2.ovl_shield2.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1098]] /* disk.twoFaceDiskSection7.diskSection2.sh2_a PARAM */);
  threadData->lastEquationSolved = 3413;
}

/*
equation index: 3414
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.fracRad_TPV.Gr_base = Gr_tpv
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3414(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3414};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1070]] /* disk.twoFaceDiskSection7.diskSection2.fracRad_TPV.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[11]] /* Gr_tpv PARAM */);
  threadData->lastEquationSolved = 3414;
}

/*
equation index: 3415
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.fracRad_shield2.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3415(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3415};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1073]] /* disk.twoFaceDiskSection7.diskSection2.fracRad_shield2.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 3415;
}

/*
equation index: 3416
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.fracRad_shield1.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3416(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3416};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1072]] /* disk.twoFaceDiskSection7.diskSection2.fracRad_shield1.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 3416;
}

/*
equation index: 3417
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.fracRad_fuel.Gr_base = Gr_fuel
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3417(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3417};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1071]] /* disk.twoFaceDiskSection7.diskSection2.fracRad_fuel.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[9]] /* Gr_fuel PARAM */);
  threadData->lastEquationSolved = 3417;
}

/*
equation index: 3418
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.T_start = disk.T_start
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3418(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3418};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1000]] /* disk.twoFaceDiskSection7.T_start PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[14]] /* disk.T_start PARAM */);
  threadData->lastEquationSolved = 3418;
}

/*
equation index: 3419
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.T_start = disk.twoFaceDiskSection7.T_start
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3419(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3419};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1054]] /* disk.twoFaceDiskSection7.diskSection2.T_start PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1000]] /* disk.twoFaceDiskSection7.T_start PARAM */);
  threadData->lastEquationSolved = 3419;
}

/*
equation index: 3420
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.tSwitch = disk.twoFaceDiskSection7.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3420(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3420};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1049]] /* disk.twoFaceDiskSection7.diskSection1.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1105]] /* disk.twoFaceDiskSection7.tSwitch PARAM */);
  threadData->lastEquationSolved = 3420;
}

/*
equation index: 3421
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.conduction_shield2.tSwitch = disk.twoFaceDiskSection7.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3421(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3421};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1014]] /* disk.twoFaceDiskSection7.diskSection1.conduction_shield2.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1049]] /* disk.twoFaceDiskSection7.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3421;
}

/*
equation index: 3422
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.conduction_TPV.tSwitch = disk.twoFaceDiskSection7.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3422(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3422};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1005]] /* disk.twoFaceDiskSection7.diskSection1.conduction_TPV.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1049]] /* disk.twoFaceDiskSection7.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3422;
}

/*
equation index: 3423
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.conduction_shield.tSwitch = disk.twoFaceDiskSection7.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3423(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3423};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1011]] /* disk.twoFaceDiskSection7.diskSection1.conduction_shield.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1049]] /* disk.twoFaceDiskSection7.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3423;
}

/*
equation index: 3424
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.conduction_fuel.tSwitch = disk.twoFaceDiskSection7.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3424(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3424};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1008]] /* disk.twoFaceDiskSection7.diskSection1.conduction_fuel.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1049]] /* disk.twoFaceDiskSection7.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3424;
}

/*
equation index: 3425
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.C = disk.twoFaceDiskSection7.C_each
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3425(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3425};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1001]] /* disk.twoFaceDiskSection7.diskSection1.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[999]] /* disk.twoFaceDiskSection7.C_each PARAM */);
  threadData->lastEquationSolved = 3425;
}

/*
equation index: 3426
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.disk_section_heatCapacitor.C = disk.twoFaceDiskSection7.diskSection1.C
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3426(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3426};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1016]] /* disk.twoFaceDiskSection7.diskSection1.disk_section_heatCapacitor.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1001]] /* disk.twoFaceDiskSection7.diskSection1.C PARAM */);
  threadData->lastEquationSolved = 3426;
}

/*
equation index: 3427
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.delta = 360.0 / (*Real*)(disk.twoFaceDiskSection7.diskSection1.N)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3427(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3427};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1015]] /* disk.twoFaceDiskSection7.diskSection1.delta PARAM */) = DIVISION_SIM(360.0,((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[64]] /* disk.twoFaceDiskSection7.diskSection1.N PARAM */)),"/*Real*/(disk.twoFaceDiskSection7.diskSection1.N)",equationIndexes);
  threadData->lastEquationSolved = 3427;
}

/*
equation index: 3429
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.section_num = disk.twoFaceDiskSection7.section_num
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3429(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3429};
  (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[65]] /* disk.twoFaceDiskSection7.diskSection1.section_num PARAM */) = (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[69]] /* disk.twoFaceDiskSection7.section_num PARAM */);
  threadData->lastEquationSolved = 3429;
}

/*
equation index: 3430
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.ms_a = (*Real*)(disk.twoFaceDiskSection7.diskSection1.section_num - 1) * disk.twoFaceDiskSection7.diskSection1.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3430(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3430};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1025]] /* disk.twoFaceDiskSection7.diskSection1.ms_a PARAM */) = (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[65]] /* disk.twoFaceDiskSection7.diskSection1.section_num PARAM */) - ((modelica_integer) 1))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1015]] /* disk.twoFaceDiskSection7.diskSection1.delta PARAM */));
  threadData->lastEquationSolved = 3430;
}

/*
equation index: 3431
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.ms_b = disk.twoFaceDiskSection7.diskSection1.ms_a + (if disk.twoFaceDiskSection7.diskSection1.Lm >= disk.twoFaceDiskSection7.diskSection1.N then (*Real*)(disk.twoFaceDiskSection7.diskSection1.Lm) * disk.twoFaceDiskSection7.diskSection1.delta - disk.twoFaceDiskSection7.diskSection1.eps_arc else (*Real*)(disk.twoFaceDiskSection7.diskSection1.Lm) * disk.twoFaceDiskSection7.diskSection1.delta)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3431(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3431};
  modelica_boolean tmp11;
  tmp11 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[63]] /* disk.twoFaceDiskSection7.diskSection1.Lm PARAM */),(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[64]] /* disk.twoFaceDiskSection7.diskSection1.N PARAM */));
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1026]] /* disk.twoFaceDiskSection7.diskSection1.ms_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1025]] /* disk.twoFaceDiskSection7.diskSection1.ms_a PARAM */) + (tmp11?(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[63]] /* disk.twoFaceDiskSection7.diskSection1.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1015]] /* disk.twoFaceDiskSection7.diskSection1.delta PARAM */)) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1017]] /* disk.twoFaceDiskSection7.diskSection1.eps_arc PARAM */):(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[63]] /* disk.twoFaceDiskSection7.diskSection1.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1015]] /* disk.twoFaceDiskSection7.diskSection1.delta PARAM */)));
  threadData->lastEquationSolved = 3431;
}

/*
equation index: 3432
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.ovl_shield1.ms1b_deg = disk.twoFaceDiskSection7.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3432(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3432};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1036]] /* disk.twoFaceDiskSection7.diskSection1.ovl_shield1.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1026]] /* disk.twoFaceDiskSection7.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 3432;
}

/*
equation index: 3433
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.ovl_shield1.ms1a_deg = disk.twoFaceDiskSection7.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3433(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3433};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1035]] /* disk.twoFaceDiskSection7.diskSection1.ovl_shield1.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1025]] /* disk.twoFaceDiskSection7.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 3433;
}

/*
equation index: 3434
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.sh1_len = max(disk.twoFaceDiskSection7.diskSection1.eps_arc, shield1_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3434(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3434};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1045]] /* disk.twoFaceDiskSection7.diskSection1.sh1_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1017]] /* disk.twoFaceDiskSection7.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1330]] /* shield1_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3434;
}

/*
equation index: 3435
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.fuel_len = max(disk.twoFaceDiskSection7.diskSection1.eps_arc, fuel_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3435(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3435};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1024]] /* disk.twoFaceDiskSection7.diskSection1.fuel_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1017]] /* disk.twoFaceDiskSection7.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1326]] /* fuel_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3435;
}

/*
equation index: 3437
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.fuel_b = disk.twoFaceDiskSection7.diskSection1.fuel_a + disk.twoFaceDiskSection7.diskSection1.fuel_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3437(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3437};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1023]] /* disk.twoFaceDiskSection7.diskSection1.fuel_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1022]] /* disk.twoFaceDiskSection7.diskSection1.fuel_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1024]] /* disk.twoFaceDiskSection7.diskSection1.fuel_len PARAM */);
  threadData->lastEquationSolved = 3437;
}

/*
equation index: 3438
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.sh1_a = disk.twoFaceDiskSection7.diskSection1.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3438(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3438};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1043]] /* disk.twoFaceDiskSection7.diskSection1.sh1_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1023]] /* disk.twoFaceDiskSection7.diskSection1.fuel_b PARAM */);
  threadData->lastEquationSolved = 3438;
}

/*
equation index: 3439
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.sh1_b = disk.twoFaceDiskSection7.diskSection1.sh1_a + disk.twoFaceDiskSection7.diskSection1.sh1_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3439(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3439};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1044]] /* disk.twoFaceDiskSection7.diskSection1.sh1_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1043]] /* disk.twoFaceDiskSection7.diskSection1.sh1_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1045]] /* disk.twoFaceDiskSection7.diskSection1.sh1_len PARAM */);
  threadData->lastEquationSolved = 3439;
}

/*
equation index: 3440
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.ovl_shield1.ss1b_deg = disk.twoFaceDiskSection7.diskSection1.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3440(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3440};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1038]] /* disk.twoFaceDiskSection7.diskSection1.ovl_shield1.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1044]] /* disk.twoFaceDiskSection7.diskSection1.sh1_b PARAM */);
  threadData->lastEquationSolved = 3440;
}

/*
equation index: 3441
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.ovl_shield1.ss1a_deg = disk.twoFaceDiskSection7.diskSection1.sh1_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3441(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3441};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1037]] /* disk.twoFaceDiskSection7.diskSection1.ovl_shield1.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1043]] /* disk.twoFaceDiskSection7.diskSection1.sh1_a PARAM */);
  threadData->lastEquationSolved = 3441;
}

/*
equation index: 3442
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.ovl_fuel.ms1b_deg = disk.twoFaceDiskSection7.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3442(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3442};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1032]] /* disk.twoFaceDiskSection7.diskSection1.ovl_fuel.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1026]] /* disk.twoFaceDiskSection7.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 3442;
}

/*
equation index: 3443
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.ovl_fuel.ms1a_deg = disk.twoFaceDiskSection7.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3443(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3443};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1031]] /* disk.twoFaceDiskSection7.diskSection1.ovl_fuel.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1025]] /* disk.twoFaceDiskSection7.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 3443;
}

/*
equation index: 3444
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.ovl_fuel.ss1b_deg = disk.twoFaceDiskSection7.diskSection1.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3444(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3444};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1034]] /* disk.twoFaceDiskSection7.diskSection1.ovl_fuel.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1023]] /* disk.twoFaceDiskSection7.diskSection1.fuel_b PARAM */);
  threadData->lastEquationSolved = 3444;
}

/*
equation index: 3445
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.ovl_fuel.ss1a_deg = disk.twoFaceDiskSection7.diskSection1.fuel_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3445(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3445};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1033]] /* disk.twoFaceDiskSection7.diskSection1.ovl_fuel.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1022]] /* disk.twoFaceDiskSection7.diskSection1.fuel_a PARAM */);
  threadData->lastEquationSolved = 3445;
}

/*
equation index: 3446
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.ovl_TPV.ms1b_deg = disk.twoFaceDiskSection7.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3446(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3446};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1028]] /* disk.twoFaceDiskSection7.diskSection1.ovl_TPV.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1026]] /* disk.twoFaceDiskSection7.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 3446;
}

/*
equation index: 3447
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.ovl_TPV.ms1a_deg = disk.twoFaceDiskSection7.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3447(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3447};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1027]] /* disk.twoFaceDiskSection7.diskSection1.ovl_TPV.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1025]] /* disk.twoFaceDiskSection7.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 3447;
}

/*
equation index: 3448
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.tpv_len = max(disk.twoFaceDiskSection7.diskSection1.eps_arc, tpv_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3448(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3448};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1052]] /* disk.twoFaceDiskSection7.diskSection1.tpv_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1017]] /* disk.twoFaceDiskSection7.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1333]] /* tpv_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3448;
}

/*
equation index: 3449
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.tpv_a = disk.twoFaceDiskSection7.diskSection1.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3449(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3449};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1050]] /* disk.twoFaceDiskSection7.diskSection1.tpv_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1044]] /* disk.twoFaceDiskSection7.diskSection1.sh1_b PARAM */);
  threadData->lastEquationSolved = 3449;
}

/*
equation index: 3450
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.tpv_b = disk.twoFaceDiskSection7.diskSection1.tpv_a + disk.twoFaceDiskSection7.diskSection1.tpv_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3450(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3450};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1051]] /* disk.twoFaceDiskSection7.diskSection1.tpv_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1050]] /* disk.twoFaceDiskSection7.diskSection1.tpv_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1052]] /* disk.twoFaceDiskSection7.diskSection1.tpv_len PARAM */);
  threadData->lastEquationSolved = 3450;
}

/*
equation index: 3451
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.ovl_TPV.ss1b_deg = disk.twoFaceDiskSection7.diskSection1.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3451(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3451};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1030]] /* disk.twoFaceDiskSection7.diskSection1.ovl_TPV.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1051]] /* disk.twoFaceDiskSection7.diskSection1.tpv_b PARAM */);
  threadData->lastEquationSolved = 3451;
}

/*
equation index: 3452
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.ovl_TPV.ss1a_deg = disk.twoFaceDiskSection7.diskSection1.tpv_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3452(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3452};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1029]] /* disk.twoFaceDiskSection7.diskSection1.ovl_TPV.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1050]] /* disk.twoFaceDiskSection7.diskSection1.tpv_a PARAM */);
  threadData->lastEquationSolved = 3452;
}

/*
equation index: 3453
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.ovl_shield2.ms1b_deg = disk.twoFaceDiskSection7.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3453(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3453};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1040]] /* disk.twoFaceDiskSection7.diskSection1.ovl_shield2.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1026]] /* disk.twoFaceDiskSection7.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 3453;
}

/*
equation index: 3454
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.ovl_shield2.ms1a_deg = disk.twoFaceDiskSection7.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3454(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3454};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1039]] /* disk.twoFaceDiskSection7.diskSection1.ovl_shield2.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1025]] /* disk.twoFaceDiskSection7.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 3454;
}

/*
equation index: 3455
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.sh2_len = max(disk.twoFaceDiskSection7.diskSection1.eps_arc, shield2_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3455(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3455};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1048]] /* disk.twoFaceDiskSection7.diskSection1.sh2_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1017]] /* disk.twoFaceDiskSection7.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1331]] /* shield2_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3455;
}

/*
equation index: 3456
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.sh2_a = disk.twoFaceDiskSection7.diskSection1.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3456(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3456};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1046]] /* disk.twoFaceDiskSection7.diskSection1.sh2_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1051]] /* disk.twoFaceDiskSection7.diskSection1.tpv_b PARAM */);
  threadData->lastEquationSolved = 3456;
}

/*
equation index: 3457
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.sh2_b = disk.twoFaceDiskSection7.diskSection1.sh2_a + disk.twoFaceDiskSection7.diskSection1.sh2_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3457(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3457};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1047]] /* disk.twoFaceDiskSection7.diskSection1.sh2_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1046]] /* disk.twoFaceDiskSection7.diskSection1.sh2_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1048]] /* disk.twoFaceDiskSection7.diskSection1.sh2_len PARAM */);
  threadData->lastEquationSolved = 3457;
}

/*
equation index: 3458
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.ovl_shield2.ss1b_deg = disk.twoFaceDiskSection7.diskSection1.sh2_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3458(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3458};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1042]] /* disk.twoFaceDiskSection7.diskSection1.ovl_shield2.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1047]] /* disk.twoFaceDiskSection7.diskSection1.sh2_b PARAM */);
  threadData->lastEquationSolved = 3458;
}

/*
equation index: 3459
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.ovl_shield2.ss1a_deg = disk.twoFaceDiskSection7.diskSection1.sh2_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3459(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3459};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1041]] /* disk.twoFaceDiskSection7.diskSection1.ovl_shield2.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1046]] /* disk.twoFaceDiskSection7.diskSection1.sh2_a PARAM */);
  threadData->lastEquationSolved = 3459;
}

/*
equation index: 3460
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.fracRad_TPV.Gr_base = Gr_tpv
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3460(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3460};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1018]] /* disk.twoFaceDiskSection7.diskSection1.fracRad_TPV.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[11]] /* Gr_tpv PARAM */);
  threadData->lastEquationSolved = 3460;
}

/*
equation index: 3461
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.fracRad_shield2.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3461(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3461};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1021]] /* disk.twoFaceDiskSection7.diskSection1.fracRad_shield2.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 3461;
}

/*
equation index: 3462
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.fracRad_shield1.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3462(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3462};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1020]] /* disk.twoFaceDiskSection7.diskSection1.fracRad_shield1.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 3462;
}

/*
equation index: 3463
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.fracRad_fuel.Gr_base = Gr_fuel
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3463(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3463};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1019]] /* disk.twoFaceDiskSection7.diskSection1.fracRad_fuel.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[9]] /* Gr_fuel PARAM */);
  threadData->lastEquationSolved = 3463;
}

/*
equation index: 3464
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.T_start = disk.twoFaceDiskSection7.T_start
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3464(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3464};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1002]] /* disk.twoFaceDiskSection7.diskSection1.T_start PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1000]] /* disk.twoFaceDiskSection7.T_start PARAM */);
  threadData->lastEquationSolved = 3464;
}

/*
equation index: 3465
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.tSwitch = disk.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3465(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3465};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[996]] /* disk.twoFaceDiskSection6.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[16]] /* disk.tSwitch PARAM */);
  threadData->lastEquationSolved = 3465;
}

/*
equation index: 3466
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.tSwitch = disk.twoFaceDiskSection6.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3466(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3466};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[992]] /* disk.twoFaceDiskSection6.diskSection2.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[996]] /* disk.twoFaceDiskSection6.tSwitch PARAM */);
  threadData->lastEquationSolved = 3466;
}

/*
equation index: 3467
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.conduction_shield2.tSwitch = disk.twoFaceDiskSection6.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3467(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3467};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[957]] /* disk.twoFaceDiskSection6.diskSection2.conduction_shield2.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[992]] /* disk.twoFaceDiskSection6.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 3467;
}

/*
equation index: 3468
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.conduction_TPV.tSwitch = disk.twoFaceDiskSection6.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3468(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3468};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[948]] /* disk.twoFaceDiskSection6.diskSection2.conduction_TPV.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[992]] /* disk.twoFaceDiskSection6.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 3468;
}

/*
equation index: 3469
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.conduction_shield.tSwitch = disk.twoFaceDiskSection6.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3469(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3469};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[954]] /* disk.twoFaceDiskSection6.diskSection2.conduction_shield.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[992]] /* disk.twoFaceDiskSection6.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 3469;
}

/*
equation index: 3470
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.conduction_fuel.tSwitch = disk.twoFaceDiskSection6.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3470(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3470};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[951]] /* disk.twoFaceDiskSection6.diskSection2.conduction_fuel.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[992]] /* disk.twoFaceDiskSection6.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 3470;
}

/*
equation index: 3471
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.C = disk.heat_capacity_section
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3471(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3471};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[889]] /* disk.twoFaceDiskSection6.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[15]] /* disk.heat_capacity_section PARAM */);
  threadData->lastEquationSolved = 3471;
}

/*
equation index: 3472
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.C_each = 0.5 * disk.twoFaceDiskSection6.C
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3472(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3472};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[890]] /* disk.twoFaceDiskSection6.C_each PARAM */) = (0.5) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[889]] /* disk.twoFaceDiskSection6.C PARAM */));
  threadData->lastEquationSolved = 3472;
}

/*
equation index: 3473
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.C = disk.twoFaceDiskSection6.C_each
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3473(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3473};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[944]] /* disk.twoFaceDiskSection6.diskSection2.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[890]] /* disk.twoFaceDiskSection6.C_each PARAM */);
  threadData->lastEquationSolved = 3473;
}

/*
equation index: 3474
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.disk_section_heatCapacitor.C = disk.twoFaceDiskSection6.diskSection2.C
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3474(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3474};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[959]] /* disk.twoFaceDiskSection6.diskSection2.disk_section_heatCapacitor.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[944]] /* disk.twoFaceDiskSection6.diskSection2.C PARAM */);
  threadData->lastEquationSolved = 3474;
}

/*
equation index: 3475
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.delta = 360.0 / (*Real*)(disk.twoFaceDiskSection6.diskSection2.N)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3475(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3475};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[958]] /* disk.twoFaceDiskSection6.diskSection2.delta PARAM */) = DIVISION_SIM(360.0,((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[60]] /* disk.twoFaceDiskSection6.diskSection2.N PARAM */)),"/*Real*/(disk.twoFaceDiskSection6.diskSection2.N)",equationIndexes);
  threadData->lastEquationSolved = 3475;
}

/*
equation index: 3477
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.section_num = disk.twoFaceDiskSection6.section_num
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3477(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3477};
  (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[61]] /* disk.twoFaceDiskSection6.diskSection2.section_num PARAM */) = (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[62]] /* disk.twoFaceDiskSection6.section_num PARAM */);
  threadData->lastEquationSolved = 3477;
}

/*
equation index: 3478
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.ms_a = (*Real*)(disk.twoFaceDiskSection6.diskSection2.section_num - 1) * disk.twoFaceDiskSection6.diskSection2.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3478(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3478};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[968]] /* disk.twoFaceDiskSection6.diskSection2.ms_a PARAM */) = (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[61]] /* disk.twoFaceDiskSection6.diskSection2.section_num PARAM */) - ((modelica_integer) 1))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[958]] /* disk.twoFaceDiskSection6.diskSection2.delta PARAM */));
  threadData->lastEquationSolved = 3478;
}

/*
equation index: 3479
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.ms_b = disk.twoFaceDiskSection6.diskSection2.ms_a + (if disk.twoFaceDiskSection6.diskSection2.Lm >= disk.twoFaceDiskSection6.diskSection2.N then (*Real*)(disk.twoFaceDiskSection6.diskSection2.Lm) * disk.twoFaceDiskSection6.diskSection2.delta - disk.twoFaceDiskSection6.diskSection2.eps_arc else (*Real*)(disk.twoFaceDiskSection6.diskSection2.Lm) * disk.twoFaceDiskSection6.diskSection2.delta)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3479(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3479};
  modelica_boolean tmp12;
  tmp12 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[59]] /* disk.twoFaceDiskSection6.diskSection2.Lm PARAM */),(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[60]] /* disk.twoFaceDiskSection6.diskSection2.N PARAM */));
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[969]] /* disk.twoFaceDiskSection6.diskSection2.ms_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[968]] /* disk.twoFaceDiskSection6.diskSection2.ms_a PARAM */) + (tmp12?(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[59]] /* disk.twoFaceDiskSection6.diskSection2.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[958]] /* disk.twoFaceDiskSection6.diskSection2.delta PARAM */)) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[960]] /* disk.twoFaceDiskSection6.diskSection2.eps_arc PARAM */):(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[59]] /* disk.twoFaceDiskSection6.diskSection2.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[958]] /* disk.twoFaceDiskSection6.diskSection2.delta PARAM */)));
  threadData->lastEquationSolved = 3479;
}

/*
equation index: 3480
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.ovl_shield1.ms1b_deg = disk.twoFaceDiskSection6.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3480(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3480};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[979]] /* disk.twoFaceDiskSection6.diskSection2.ovl_shield1.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[969]] /* disk.twoFaceDiskSection6.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 3480;
}

/*
equation index: 3481
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.ovl_shield1.ms1a_deg = disk.twoFaceDiskSection6.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3481(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3481};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[978]] /* disk.twoFaceDiskSection6.diskSection2.ovl_shield1.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[968]] /* disk.twoFaceDiskSection6.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 3481;
}

/*
equation index: 3482
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.sh1_len = max(disk.twoFaceDiskSection6.diskSection2.eps_arc, shield1_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3482(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3482};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[988]] /* disk.twoFaceDiskSection6.diskSection2.sh1_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[960]] /* disk.twoFaceDiskSection6.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1330]] /* shield1_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3482;
}

/*
equation index: 3483
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.fuel_len = max(disk.twoFaceDiskSection6.diskSection2.eps_arc, fuel_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3483(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3483};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[967]] /* disk.twoFaceDiskSection6.diskSection2.fuel_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[960]] /* disk.twoFaceDiskSection6.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1326]] /* fuel_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3483;
}

/*
equation index: 3485
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.fuel_b = disk.twoFaceDiskSection6.diskSection2.fuel_a + disk.twoFaceDiskSection6.diskSection2.fuel_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3485(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3485};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[966]] /* disk.twoFaceDiskSection6.diskSection2.fuel_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[965]] /* disk.twoFaceDiskSection6.diskSection2.fuel_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[967]] /* disk.twoFaceDiskSection6.diskSection2.fuel_len PARAM */);
  threadData->lastEquationSolved = 3485;
}

/*
equation index: 3486
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.sh1_a = disk.twoFaceDiskSection6.diskSection2.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3486(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3486};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[986]] /* disk.twoFaceDiskSection6.diskSection2.sh1_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[966]] /* disk.twoFaceDiskSection6.diskSection2.fuel_b PARAM */);
  threadData->lastEquationSolved = 3486;
}

/*
equation index: 3487
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.sh1_b = disk.twoFaceDiskSection6.diskSection2.sh1_a + disk.twoFaceDiskSection6.diskSection2.sh1_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3487(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3487};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[987]] /* disk.twoFaceDiskSection6.diskSection2.sh1_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[986]] /* disk.twoFaceDiskSection6.diskSection2.sh1_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[988]] /* disk.twoFaceDiskSection6.diskSection2.sh1_len PARAM */);
  threadData->lastEquationSolved = 3487;
}

/*
equation index: 3488
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.ovl_shield1.ss1b_deg = disk.twoFaceDiskSection6.diskSection2.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3488(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3488};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[981]] /* disk.twoFaceDiskSection6.diskSection2.ovl_shield1.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[987]] /* disk.twoFaceDiskSection6.diskSection2.sh1_b PARAM */);
  threadData->lastEquationSolved = 3488;
}

/*
equation index: 3489
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.ovl_shield1.ss1a_deg = disk.twoFaceDiskSection6.diskSection2.sh1_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3489(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3489};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[980]] /* disk.twoFaceDiskSection6.diskSection2.ovl_shield1.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[986]] /* disk.twoFaceDiskSection6.diskSection2.sh1_a PARAM */);
  threadData->lastEquationSolved = 3489;
}

/*
equation index: 3490
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.ovl_fuel.ms1b_deg = disk.twoFaceDiskSection6.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3490(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3490};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[975]] /* disk.twoFaceDiskSection6.diskSection2.ovl_fuel.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[969]] /* disk.twoFaceDiskSection6.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 3490;
}

/*
equation index: 3491
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.ovl_fuel.ms1a_deg = disk.twoFaceDiskSection6.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3491(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3491};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[974]] /* disk.twoFaceDiskSection6.diskSection2.ovl_fuel.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[968]] /* disk.twoFaceDiskSection6.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 3491;
}

/*
equation index: 3492
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.ovl_fuel.ss1b_deg = disk.twoFaceDiskSection6.diskSection2.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3492(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3492};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[977]] /* disk.twoFaceDiskSection6.diskSection2.ovl_fuel.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[966]] /* disk.twoFaceDiskSection6.diskSection2.fuel_b PARAM */);
  threadData->lastEquationSolved = 3492;
}

/*
equation index: 3493
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.ovl_fuel.ss1a_deg = disk.twoFaceDiskSection6.diskSection2.fuel_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3493(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3493};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[976]] /* disk.twoFaceDiskSection6.diskSection2.ovl_fuel.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[965]] /* disk.twoFaceDiskSection6.diskSection2.fuel_a PARAM */);
  threadData->lastEquationSolved = 3493;
}

/*
equation index: 3494
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.ovl_TPV.ms1b_deg = disk.twoFaceDiskSection6.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3494(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3494};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[971]] /* disk.twoFaceDiskSection6.diskSection2.ovl_TPV.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[969]] /* disk.twoFaceDiskSection6.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 3494;
}

/*
equation index: 3495
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.ovl_TPV.ms1a_deg = disk.twoFaceDiskSection6.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3495(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3495};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[970]] /* disk.twoFaceDiskSection6.diskSection2.ovl_TPV.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[968]] /* disk.twoFaceDiskSection6.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 3495;
}

/*
equation index: 3496
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.tpv_len = max(disk.twoFaceDiskSection6.diskSection2.eps_arc, tpv_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3496(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3496};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[995]] /* disk.twoFaceDiskSection6.diskSection2.tpv_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[960]] /* disk.twoFaceDiskSection6.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1333]] /* tpv_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3496;
}

/*
equation index: 3497
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.tpv_a = disk.twoFaceDiskSection6.diskSection2.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3497(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3497};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[993]] /* disk.twoFaceDiskSection6.diskSection2.tpv_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[987]] /* disk.twoFaceDiskSection6.diskSection2.sh1_b PARAM */);
  threadData->lastEquationSolved = 3497;
}

/*
equation index: 3498
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.tpv_b = disk.twoFaceDiskSection6.diskSection2.tpv_a + disk.twoFaceDiskSection6.diskSection2.tpv_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3498(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3498};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[994]] /* disk.twoFaceDiskSection6.diskSection2.tpv_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[993]] /* disk.twoFaceDiskSection6.diskSection2.tpv_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[995]] /* disk.twoFaceDiskSection6.diskSection2.tpv_len PARAM */);
  threadData->lastEquationSolved = 3498;
}

/*
equation index: 3499
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.ovl_TPV.ss1b_deg = disk.twoFaceDiskSection6.diskSection2.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3499(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3499};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[973]] /* disk.twoFaceDiskSection6.diskSection2.ovl_TPV.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[994]] /* disk.twoFaceDiskSection6.diskSection2.tpv_b PARAM */);
  threadData->lastEquationSolved = 3499;
}

/*
equation index: 3500
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.ovl_TPV.ss1a_deg = disk.twoFaceDiskSection6.diskSection2.tpv_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3500(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3500};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[972]] /* disk.twoFaceDiskSection6.diskSection2.ovl_TPV.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[993]] /* disk.twoFaceDiskSection6.diskSection2.tpv_a PARAM */);
  threadData->lastEquationSolved = 3500;
}

/*
equation index: 3501
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.ovl_shield2.ms1b_deg = disk.twoFaceDiskSection6.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3501(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3501};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[983]] /* disk.twoFaceDiskSection6.diskSection2.ovl_shield2.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[969]] /* disk.twoFaceDiskSection6.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 3501;
}

/*
equation index: 3502
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.ovl_shield2.ms1a_deg = disk.twoFaceDiskSection6.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3502(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3502};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[982]] /* disk.twoFaceDiskSection6.diskSection2.ovl_shield2.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[968]] /* disk.twoFaceDiskSection6.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 3502;
}

/*
equation index: 3503
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.sh2_len = max(disk.twoFaceDiskSection6.diskSection2.eps_arc, shield2_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3503(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3503};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[991]] /* disk.twoFaceDiskSection6.diskSection2.sh2_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[960]] /* disk.twoFaceDiskSection6.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1331]] /* shield2_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3503;
}

/*
equation index: 3504
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.sh2_a = disk.twoFaceDiskSection6.diskSection2.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3504(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3504};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[989]] /* disk.twoFaceDiskSection6.diskSection2.sh2_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[994]] /* disk.twoFaceDiskSection6.diskSection2.tpv_b PARAM */);
  threadData->lastEquationSolved = 3504;
}

/*
equation index: 3505
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.sh2_b = disk.twoFaceDiskSection6.diskSection2.sh2_a + disk.twoFaceDiskSection6.diskSection2.sh2_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3505(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3505};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[990]] /* disk.twoFaceDiskSection6.diskSection2.sh2_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[989]] /* disk.twoFaceDiskSection6.diskSection2.sh2_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[991]] /* disk.twoFaceDiskSection6.diskSection2.sh2_len PARAM */);
  threadData->lastEquationSolved = 3505;
}

/*
equation index: 3506
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.ovl_shield2.ss1b_deg = disk.twoFaceDiskSection6.diskSection2.sh2_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3506(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3506};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[985]] /* disk.twoFaceDiskSection6.diskSection2.ovl_shield2.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[990]] /* disk.twoFaceDiskSection6.diskSection2.sh2_b PARAM */);
  threadData->lastEquationSolved = 3506;
}

/*
equation index: 3507
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.ovl_shield2.ss1a_deg = disk.twoFaceDiskSection6.diskSection2.sh2_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3507(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3507};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[984]] /* disk.twoFaceDiskSection6.diskSection2.ovl_shield2.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[989]] /* disk.twoFaceDiskSection6.diskSection2.sh2_a PARAM */);
  threadData->lastEquationSolved = 3507;
}

/*
equation index: 3508
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.fracRad_TPV.Gr_base = Gr_tpv
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3508(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3508};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[961]] /* disk.twoFaceDiskSection6.diskSection2.fracRad_TPV.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[11]] /* Gr_tpv PARAM */);
  threadData->lastEquationSolved = 3508;
}

/*
equation index: 3509
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.fracRad_shield2.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3509(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3509};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[964]] /* disk.twoFaceDiskSection6.diskSection2.fracRad_shield2.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 3509;
}

/*
equation index: 3510
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.fracRad_shield1.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3510(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3510};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[963]] /* disk.twoFaceDiskSection6.diskSection2.fracRad_shield1.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 3510;
}

/*
equation index: 3511
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.fracRad_fuel.Gr_base = Gr_fuel
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3511(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3511};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[962]] /* disk.twoFaceDiskSection6.diskSection2.fracRad_fuel.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[9]] /* Gr_fuel PARAM */);
  threadData->lastEquationSolved = 3511;
}

/*
equation index: 3512
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.T_start = disk.T_start
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3512(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3512};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[891]] /* disk.twoFaceDiskSection6.T_start PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[14]] /* disk.T_start PARAM */);
  threadData->lastEquationSolved = 3512;
}

/*
equation index: 3513
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.T_start = disk.twoFaceDiskSection6.T_start
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3513(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3513};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[945]] /* disk.twoFaceDiskSection6.diskSection2.T_start PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[891]] /* disk.twoFaceDiskSection6.T_start PARAM */);
  threadData->lastEquationSolved = 3513;
}

/*
equation index: 3514
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.tSwitch = disk.twoFaceDiskSection6.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3514(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3514};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[940]] /* disk.twoFaceDiskSection6.diskSection1.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[996]] /* disk.twoFaceDiskSection6.tSwitch PARAM */);
  threadData->lastEquationSolved = 3514;
}

/*
equation index: 3515
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.conduction_shield2.tSwitch = disk.twoFaceDiskSection6.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3515(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3515};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[905]] /* disk.twoFaceDiskSection6.diskSection1.conduction_shield2.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[940]] /* disk.twoFaceDiskSection6.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3515;
}

/*
equation index: 3516
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.conduction_TPV.tSwitch = disk.twoFaceDiskSection6.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3516(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3516};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[896]] /* disk.twoFaceDiskSection6.diskSection1.conduction_TPV.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[940]] /* disk.twoFaceDiskSection6.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3516;
}

/*
equation index: 3517
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.conduction_shield.tSwitch = disk.twoFaceDiskSection6.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3517(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3517};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[902]] /* disk.twoFaceDiskSection6.diskSection1.conduction_shield.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[940]] /* disk.twoFaceDiskSection6.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3517;
}

/*
equation index: 3518
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.conduction_fuel.tSwitch = disk.twoFaceDiskSection6.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3518(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3518};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[899]] /* disk.twoFaceDiskSection6.diskSection1.conduction_fuel.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[940]] /* disk.twoFaceDiskSection6.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3518;
}

/*
equation index: 3519
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.C = disk.twoFaceDiskSection6.C_each
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3519(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3519};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[892]] /* disk.twoFaceDiskSection6.diskSection1.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[890]] /* disk.twoFaceDiskSection6.C_each PARAM */);
  threadData->lastEquationSolved = 3519;
}

/*
equation index: 3520
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.disk_section_heatCapacitor.C = disk.twoFaceDiskSection6.diskSection1.C
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3520(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3520};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[907]] /* disk.twoFaceDiskSection6.diskSection1.disk_section_heatCapacitor.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[892]] /* disk.twoFaceDiskSection6.diskSection1.C PARAM */);
  threadData->lastEquationSolved = 3520;
}

/*
equation index: 3521
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.delta = 360.0 / (*Real*)(disk.twoFaceDiskSection6.diskSection1.N)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3521(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3521};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[906]] /* disk.twoFaceDiskSection6.diskSection1.delta PARAM */) = DIVISION_SIM(360.0,((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[57]] /* disk.twoFaceDiskSection6.diskSection1.N PARAM */)),"/*Real*/(disk.twoFaceDiskSection6.diskSection1.N)",equationIndexes);
  threadData->lastEquationSolved = 3521;
}

/*
equation index: 3523
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.section_num = disk.twoFaceDiskSection6.section_num
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3523(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3523};
  (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[58]] /* disk.twoFaceDiskSection6.diskSection1.section_num PARAM */) = (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[62]] /* disk.twoFaceDiskSection6.section_num PARAM */);
  threadData->lastEquationSolved = 3523;
}

/*
equation index: 3524
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.ms_a = (*Real*)(disk.twoFaceDiskSection6.diskSection1.section_num - 1) * disk.twoFaceDiskSection6.diskSection1.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3524(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3524};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[916]] /* disk.twoFaceDiskSection6.diskSection1.ms_a PARAM */) = (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[58]] /* disk.twoFaceDiskSection6.diskSection1.section_num PARAM */) - ((modelica_integer) 1))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[906]] /* disk.twoFaceDiskSection6.diskSection1.delta PARAM */));
  threadData->lastEquationSolved = 3524;
}

/*
equation index: 3525
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.ms_b = disk.twoFaceDiskSection6.diskSection1.ms_a + (if disk.twoFaceDiskSection6.diskSection1.Lm >= disk.twoFaceDiskSection6.diskSection1.N then (*Real*)(disk.twoFaceDiskSection6.diskSection1.Lm) * disk.twoFaceDiskSection6.diskSection1.delta - disk.twoFaceDiskSection6.diskSection1.eps_arc else (*Real*)(disk.twoFaceDiskSection6.diskSection1.Lm) * disk.twoFaceDiskSection6.diskSection1.delta)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3525(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3525};
  modelica_boolean tmp13;
  tmp13 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[56]] /* disk.twoFaceDiskSection6.diskSection1.Lm PARAM */),(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[57]] /* disk.twoFaceDiskSection6.diskSection1.N PARAM */));
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[917]] /* disk.twoFaceDiskSection6.diskSection1.ms_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[916]] /* disk.twoFaceDiskSection6.diskSection1.ms_a PARAM */) + (tmp13?(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[56]] /* disk.twoFaceDiskSection6.diskSection1.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[906]] /* disk.twoFaceDiskSection6.diskSection1.delta PARAM */)) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[908]] /* disk.twoFaceDiskSection6.diskSection1.eps_arc PARAM */):(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[56]] /* disk.twoFaceDiskSection6.diskSection1.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[906]] /* disk.twoFaceDiskSection6.diskSection1.delta PARAM */)));
  threadData->lastEquationSolved = 3525;
}

/*
equation index: 3526
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.ovl_shield1.ms1b_deg = disk.twoFaceDiskSection6.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3526(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3526};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[927]] /* disk.twoFaceDiskSection6.diskSection1.ovl_shield1.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[917]] /* disk.twoFaceDiskSection6.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 3526;
}

/*
equation index: 3527
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.ovl_shield1.ms1a_deg = disk.twoFaceDiskSection6.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3527(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3527};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[926]] /* disk.twoFaceDiskSection6.diskSection1.ovl_shield1.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[916]] /* disk.twoFaceDiskSection6.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 3527;
}

/*
equation index: 3528
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.sh1_len = max(disk.twoFaceDiskSection6.diskSection1.eps_arc, shield1_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3528(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3528};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[936]] /* disk.twoFaceDiskSection6.diskSection1.sh1_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[908]] /* disk.twoFaceDiskSection6.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1330]] /* shield1_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3528;
}

/*
equation index: 3529
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.fuel_len = max(disk.twoFaceDiskSection6.diskSection1.eps_arc, fuel_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3529(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3529};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[915]] /* disk.twoFaceDiskSection6.diskSection1.fuel_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[908]] /* disk.twoFaceDiskSection6.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1326]] /* fuel_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3529;
}

/*
equation index: 3531
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.fuel_b = disk.twoFaceDiskSection6.diskSection1.fuel_a + disk.twoFaceDiskSection6.diskSection1.fuel_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3531(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3531};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[914]] /* disk.twoFaceDiskSection6.diskSection1.fuel_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[913]] /* disk.twoFaceDiskSection6.diskSection1.fuel_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[915]] /* disk.twoFaceDiskSection6.diskSection1.fuel_len PARAM */);
  threadData->lastEquationSolved = 3531;
}

/*
equation index: 3532
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.sh1_a = disk.twoFaceDiskSection6.diskSection1.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3532(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3532};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[934]] /* disk.twoFaceDiskSection6.diskSection1.sh1_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[914]] /* disk.twoFaceDiskSection6.diskSection1.fuel_b PARAM */);
  threadData->lastEquationSolved = 3532;
}

/*
equation index: 3533
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.sh1_b = disk.twoFaceDiskSection6.diskSection1.sh1_a + disk.twoFaceDiskSection6.diskSection1.sh1_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3533(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3533};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[935]] /* disk.twoFaceDiskSection6.diskSection1.sh1_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[934]] /* disk.twoFaceDiskSection6.diskSection1.sh1_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[936]] /* disk.twoFaceDiskSection6.diskSection1.sh1_len PARAM */);
  threadData->lastEquationSolved = 3533;
}

/*
equation index: 3534
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.ovl_shield1.ss1b_deg = disk.twoFaceDiskSection6.diskSection1.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3534(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3534};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[929]] /* disk.twoFaceDiskSection6.diskSection1.ovl_shield1.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[935]] /* disk.twoFaceDiskSection6.diskSection1.sh1_b PARAM */);
  threadData->lastEquationSolved = 3534;
}

/*
equation index: 3535
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.ovl_shield1.ss1a_deg = disk.twoFaceDiskSection6.diskSection1.sh1_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3535(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3535};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[928]] /* disk.twoFaceDiskSection6.diskSection1.ovl_shield1.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[934]] /* disk.twoFaceDiskSection6.diskSection1.sh1_a PARAM */);
  threadData->lastEquationSolved = 3535;
}

/*
equation index: 3536
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.ovl_fuel.ms1b_deg = disk.twoFaceDiskSection6.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3536(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3536};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[923]] /* disk.twoFaceDiskSection6.diskSection1.ovl_fuel.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[917]] /* disk.twoFaceDiskSection6.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 3536;
}

/*
equation index: 3537
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.ovl_fuel.ms1a_deg = disk.twoFaceDiskSection6.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3537(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3537};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[922]] /* disk.twoFaceDiskSection6.diskSection1.ovl_fuel.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[916]] /* disk.twoFaceDiskSection6.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 3537;
}

/*
equation index: 3538
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.ovl_fuel.ss1b_deg = disk.twoFaceDiskSection6.diskSection1.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3538(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3538};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[925]] /* disk.twoFaceDiskSection6.diskSection1.ovl_fuel.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[914]] /* disk.twoFaceDiskSection6.diskSection1.fuel_b PARAM */);
  threadData->lastEquationSolved = 3538;
}

/*
equation index: 3539
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.ovl_fuel.ss1a_deg = disk.twoFaceDiskSection6.diskSection1.fuel_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3539(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3539};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[924]] /* disk.twoFaceDiskSection6.diskSection1.ovl_fuel.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[913]] /* disk.twoFaceDiskSection6.diskSection1.fuel_a PARAM */);
  threadData->lastEquationSolved = 3539;
}

/*
equation index: 3540
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.ovl_TPV.ms1b_deg = disk.twoFaceDiskSection6.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3540(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3540};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[919]] /* disk.twoFaceDiskSection6.diskSection1.ovl_TPV.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[917]] /* disk.twoFaceDiskSection6.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 3540;
}

/*
equation index: 3541
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.ovl_TPV.ms1a_deg = disk.twoFaceDiskSection6.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3541(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3541};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[918]] /* disk.twoFaceDiskSection6.diskSection1.ovl_TPV.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[916]] /* disk.twoFaceDiskSection6.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 3541;
}

/*
equation index: 3542
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.tpv_len = max(disk.twoFaceDiskSection6.diskSection1.eps_arc, tpv_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3542(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3542};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[943]] /* disk.twoFaceDiskSection6.diskSection1.tpv_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[908]] /* disk.twoFaceDiskSection6.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1333]] /* tpv_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3542;
}

/*
equation index: 3543
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.tpv_a = disk.twoFaceDiskSection6.diskSection1.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3543(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3543};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[941]] /* disk.twoFaceDiskSection6.diskSection1.tpv_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[935]] /* disk.twoFaceDiskSection6.diskSection1.sh1_b PARAM */);
  threadData->lastEquationSolved = 3543;
}

/*
equation index: 3544
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.tpv_b = disk.twoFaceDiskSection6.diskSection1.tpv_a + disk.twoFaceDiskSection6.diskSection1.tpv_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3544(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3544};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[942]] /* disk.twoFaceDiskSection6.diskSection1.tpv_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[941]] /* disk.twoFaceDiskSection6.diskSection1.tpv_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[943]] /* disk.twoFaceDiskSection6.diskSection1.tpv_len PARAM */);
  threadData->lastEquationSolved = 3544;
}

/*
equation index: 3545
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.ovl_TPV.ss1b_deg = disk.twoFaceDiskSection6.diskSection1.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3545(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3545};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[921]] /* disk.twoFaceDiskSection6.diskSection1.ovl_TPV.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[942]] /* disk.twoFaceDiskSection6.diskSection1.tpv_b PARAM */);
  threadData->lastEquationSolved = 3545;
}

/*
equation index: 3546
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.ovl_TPV.ss1a_deg = disk.twoFaceDiskSection6.diskSection1.tpv_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3546(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3546};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[920]] /* disk.twoFaceDiskSection6.diskSection1.ovl_TPV.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[941]] /* disk.twoFaceDiskSection6.diskSection1.tpv_a PARAM */);
  threadData->lastEquationSolved = 3546;
}

/*
equation index: 3547
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.ovl_shield2.ms1b_deg = disk.twoFaceDiskSection6.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3547(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3547};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[931]] /* disk.twoFaceDiskSection6.diskSection1.ovl_shield2.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[917]] /* disk.twoFaceDiskSection6.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 3547;
}

/*
equation index: 3548
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.ovl_shield2.ms1a_deg = disk.twoFaceDiskSection6.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3548(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3548};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[930]] /* disk.twoFaceDiskSection6.diskSection1.ovl_shield2.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[916]] /* disk.twoFaceDiskSection6.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 3548;
}

/*
equation index: 3549
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.sh2_len = max(disk.twoFaceDiskSection6.diskSection1.eps_arc, shield2_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3549(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3549};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[939]] /* disk.twoFaceDiskSection6.diskSection1.sh2_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[908]] /* disk.twoFaceDiskSection6.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1331]] /* shield2_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3549;
}

/*
equation index: 3550
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.sh2_a = disk.twoFaceDiskSection6.diskSection1.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3550(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3550};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[937]] /* disk.twoFaceDiskSection6.diskSection1.sh2_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[942]] /* disk.twoFaceDiskSection6.diskSection1.tpv_b PARAM */);
  threadData->lastEquationSolved = 3550;
}

/*
equation index: 3551
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.sh2_b = disk.twoFaceDiskSection6.diskSection1.sh2_a + disk.twoFaceDiskSection6.diskSection1.sh2_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3551(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3551};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[938]] /* disk.twoFaceDiskSection6.diskSection1.sh2_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[937]] /* disk.twoFaceDiskSection6.diskSection1.sh2_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[939]] /* disk.twoFaceDiskSection6.diskSection1.sh2_len PARAM */);
  threadData->lastEquationSolved = 3551;
}

/*
equation index: 3552
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.ovl_shield2.ss1b_deg = disk.twoFaceDiskSection6.diskSection1.sh2_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3552(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3552};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[933]] /* disk.twoFaceDiskSection6.diskSection1.ovl_shield2.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[938]] /* disk.twoFaceDiskSection6.diskSection1.sh2_b PARAM */);
  threadData->lastEquationSolved = 3552;
}

/*
equation index: 3553
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.ovl_shield2.ss1a_deg = disk.twoFaceDiskSection6.diskSection1.sh2_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3553(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3553};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[932]] /* disk.twoFaceDiskSection6.diskSection1.ovl_shield2.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[937]] /* disk.twoFaceDiskSection6.diskSection1.sh2_a PARAM */);
  threadData->lastEquationSolved = 3553;
}

/*
equation index: 3554
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.fracRad_TPV.Gr_base = Gr_tpv
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3554(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3554};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[909]] /* disk.twoFaceDiskSection6.diskSection1.fracRad_TPV.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[11]] /* Gr_tpv PARAM */);
  threadData->lastEquationSolved = 3554;
}

/*
equation index: 3555
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.fracRad_shield2.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3555(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3555};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[912]] /* disk.twoFaceDiskSection6.diskSection1.fracRad_shield2.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 3555;
}

/*
equation index: 3556
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.fracRad_shield1.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3556(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3556};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[911]] /* disk.twoFaceDiskSection6.diskSection1.fracRad_shield1.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 3556;
}

/*
equation index: 3557
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.fracRad_fuel.Gr_base = Gr_fuel
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3557(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3557};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[910]] /* disk.twoFaceDiskSection6.diskSection1.fracRad_fuel.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[9]] /* Gr_fuel PARAM */);
  threadData->lastEquationSolved = 3557;
}

/*
equation index: 3558
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.T_start = disk.twoFaceDiskSection6.T_start
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3558(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3558};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[893]] /* disk.twoFaceDiskSection6.diskSection1.T_start PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[891]] /* disk.twoFaceDiskSection6.T_start PARAM */);
  threadData->lastEquationSolved = 3558;
}

/*
equation index: 3559
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.tSwitch = disk.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3559(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3559};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[887]] /* disk.twoFaceDiskSection5.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[16]] /* disk.tSwitch PARAM */);
  threadData->lastEquationSolved = 3559;
}

/*
equation index: 3560
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.tSwitch = disk.twoFaceDiskSection5.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3560(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3560};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[883]] /* disk.twoFaceDiskSection5.diskSection2.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[887]] /* disk.twoFaceDiskSection5.tSwitch PARAM */);
  threadData->lastEquationSolved = 3560;
}

/*
equation index: 3561
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.conduction_shield2.tSwitch = disk.twoFaceDiskSection5.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3561(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3561};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[848]] /* disk.twoFaceDiskSection5.diskSection2.conduction_shield2.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[883]] /* disk.twoFaceDiskSection5.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 3561;
}

/*
equation index: 3562
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.conduction_TPV.tSwitch = disk.twoFaceDiskSection5.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3562(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3562};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[839]] /* disk.twoFaceDiskSection5.diskSection2.conduction_TPV.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[883]] /* disk.twoFaceDiskSection5.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 3562;
}

/*
equation index: 3563
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.conduction_shield.tSwitch = disk.twoFaceDiskSection5.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3563(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3563};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[845]] /* disk.twoFaceDiskSection5.diskSection2.conduction_shield.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[883]] /* disk.twoFaceDiskSection5.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 3563;
}

/*
equation index: 3564
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.conduction_fuel.tSwitch = disk.twoFaceDiskSection5.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3564(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3564};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[842]] /* disk.twoFaceDiskSection5.diskSection2.conduction_fuel.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[883]] /* disk.twoFaceDiskSection5.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 3564;
}

/*
equation index: 3565
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.C = disk.heat_capacity_section
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3565(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3565};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[780]] /* disk.twoFaceDiskSection5.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[15]] /* disk.heat_capacity_section PARAM */);
  threadData->lastEquationSolved = 3565;
}

/*
equation index: 3566
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.C_each = 0.5 * disk.twoFaceDiskSection5.C
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3566(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3566};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[781]] /* disk.twoFaceDiskSection5.C_each PARAM */) = (0.5) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[780]] /* disk.twoFaceDiskSection5.C PARAM */));
  threadData->lastEquationSolved = 3566;
}

/*
equation index: 3567
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.C = disk.twoFaceDiskSection5.C_each
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3567(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3567};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[835]] /* disk.twoFaceDiskSection5.diskSection2.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[781]] /* disk.twoFaceDiskSection5.C_each PARAM */);
  threadData->lastEquationSolved = 3567;
}

/*
equation index: 3568
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.disk_section_heatCapacitor.C = disk.twoFaceDiskSection5.diskSection2.C
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3568(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3568};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[850]] /* disk.twoFaceDiskSection5.diskSection2.disk_section_heatCapacitor.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[835]] /* disk.twoFaceDiskSection5.diskSection2.C PARAM */);
  threadData->lastEquationSolved = 3568;
}

/*
equation index: 3569
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.delta = 360.0 / (*Real*)(disk.twoFaceDiskSection5.diskSection2.N)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3569(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3569};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[849]] /* disk.twoFaceDiskSection5.diskSection2.delta PARAM */) = DIVISION_SIM(360.0,((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[53]] /* disk.twoFaceDiskSection5.diskSection2.N PARAM */)),"/*Real*/(disk.twoFaceDiskSection5.diskSection2.N)",equationIndexes);
  threadData->lastEquationSolved = 3569;
}

/*
equation index: 3571
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.section_num = disk.twoFaceDiskSection5.section_num
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3571(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3571};
  (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[54]] /* disk.twoFaceDiskSection5.diskSection2.section_num PARAM */) = (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[55]] /* disk.twoFaceDiskSection5.section_num PARAM */);
  threadData->lastEquationSolved = 3571;
}

/*
equation index: 3572
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.ms_a = (*Real*)(disk.twoFaceDiskSection5.diskSection2.section_num - 1) * disk.twoFaceDiskSection5.diskSection2.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3572(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3572};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[859]] /* disk.twoFaceDiskSection5.diskSection2.ms_a PARAM */) = (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[54]] /* disk.twoFaceDiskSection5.diskSection2.section_num PARAM */) - ((modelica_integer) 1))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[849]] /* disk.twoFaceDiskSection5.diskSection2.delta PARAM */));
  threadData->lastEquationSolved = 3572;
}

/*
equation index: 3573
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.ms_b = disk.twoFaceDiskSection5.diskSection2.ms_a + (if disk.twoFaceDiskSection5.diskSection2.Lm >= disk.twoFaceDiskSection5.diskSection2.N then (*Real*)(disk.twoFaceDiskSection5.diskSection2.Lm) * disk.twoFaceDiskSection5.diskSection2.delta - disk.twoFaceDiskSection5.diskSection2.eps_arc else (*Real*)(disk.twoFaceDiskSection5.diskSection2.Lm) * disk.twoFaceDiskSection5.diskSection2.delta)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3573(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3573};
  modelica_boolean tmp14;
  tmp14 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[52]] /* disk.twoFaceDiskSection5.diskSection2.Lm PARAM */),(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[53]] /* disk.twoFaceDiskSection5.diskSection2.N PARAM */));
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[860]] /* disk.twoFaceDiskSection5.diskSection2.ms_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[859]] /* disk.twoFaceDiskSection5.diskSection2.ms_a PARAM */) + (tmp14?(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[52]] /* disk.twoFaceDiskSection5.diskSection2.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[849]] /* disk.twoFaceDiskSection5.diskSection2.delta PARAM */)) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[851]] /* disk.twoFaceDiskSection5.diskSection2.eps_arc PARAM */):(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[52]] /* disk.twoFaceDiskSection5.diskSection2.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[849]] /* disk.twoFaceDiskSection5.diskSection2.delta PARAM */)));
  threadData->lastEquationSolved = 3573;
}

/*
equation index: 3574
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.ovl_shield1.ms1b_deg = disk.twoFaceDiskSection5.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3574(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3574};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[870]] /* disk.twoFaceDiskSection5.diskSection2.ovl_shield1.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[860]] /* disk.twoFaceDiskSection5.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 3574;
}

/*
equation index: 3575
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.ovl_shield1.ms1a_deg = disk.twoFaceDiskSection5.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3575(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3575};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[869]] /* disk.twoFaceDiskSection5.diskSection2.ovl_shield1.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[859]] /* disk.twoFaceDiskSection5.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 3575;
}

/*
equation index: 3576
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.sh1_len = max(disk.twoFaceDiskSection5.diskSection2.eps_arc, shield1_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3576(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3576};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[879]] /* disk.twoFaceDiskSection5.diskSection2.sh1_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[851]] /* disk.twoFaceDiskSection5.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1330]] /* shield1_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3576;
}

/*
equation index: 3577
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.fuel_len = max(disk.twoFaceDiskSection5.diskSection2.eps_arc, fuel_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3577(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3577};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[858]] /* disk.twoFaceDiskSection5.diskSection2.fuel_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[851]] /* disk.twoFaceDiskSection5.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1326]] /* fuel_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3577;
}

/*
equation index: 3579
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.fuel_b = disk.twoFaceDiskSection5.diskSection2.fuel_a + disk.twoFaceDiskSection5.diskSection2.fuel_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3579(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3579};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[857]] /* disk.twoFaceDiskSection5.diskSection2.fuel_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[856]] /* disk.twoFaceDiskSection5.diskSection2.fuel_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[858]] /* disk.twoFaceDiskSection5.diskSection2.fuel_len PARAM */);
  threadData->lastEquationSolved = 3579;
}

/*
equation index: 3580
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.sh1_a = disk.twoFaceDiskSection5.diskSection2.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3580(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3580};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[877]] /* disk.twoFaceDiskSection5.diskSection2.sh1_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[857]] /* disk.twoFaceDiskSection5.diskSection2.fuel_b PARAM */);
  threadData->lastEquationSolved = 3580;
}

/*
equation index: 3581
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.sh1_b = disk.twoFaceDiskSection5.diskSection2.sh1_a + disk.twoFaceDiskSection5.diskSection2.sh1_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3581(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3581};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[878]] /* disk.twoFaceDiskSection5.diskSection2.sh1_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[877]] /* disk.twoFaceDiskSection5.diskSection2.sh1_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[879]] /* disk.twoFaceDiskSection5.diskSection2.sh1_len PARAM */);
  threadData->lastEquationSolved = 3581;
}

/*
equation index: 3582
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.ovl_shield1.ss1b_deg = disk.twoFaceDiskSection5.diskSection2.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3582(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3582};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[872]] /* disk.twoFaceDiskSection5.diskSection2.ovl_shield1.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[878]] /* disk.twoFaceDiskSection5.diskSection2.sh1_b PARAM */);
  threadData->lastEquationSolved = 3582;
}

/*
equation index: 3583
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.ovl_shield1.ss1a_deg = disk.twoFaceDiskSection5.diskSection2.sh1_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3583(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3583};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[871]] /* disk.twoFaceDiskSection5.diskSection2.ovl_shield1.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[877]] /* disk.twoFaceDiskSection5.diskSection2.sh1_a PARAM */);
  threadData->lastEquationSolved = 3583;
}

/*
equation index: 3584
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.ovl_fuel.ms1b_deg = disk.twoFaceDiskSection5.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3584(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3584};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[866]] /* disk.twoFaceDiskSection5.diskSection2.ovl_fuel.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[860]] /* disk.twoFaceDiskSection5.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 3584;
}

/*
equation index: 3585
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.ovl_fuel.ms1a_deg = disk.twoFaceDiskSection5.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3585(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3585};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[865]] /* disk.twoFaceDiskSection5.diskSection2.ovl_fuel.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[859]] /* disk.twoFaceDiskSection5.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 3585;
}

/*
equation index: 3586
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.ovl_fuel.ss1b_deg = disk.twoFaceDiskSection5.diskSection2.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3586(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3586};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[868]] /* disk.twoFaceDiskSection5.diskSection2.ovl_fuel.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[857]] /* disk.twoFaceDiskSection5.diskSection2.fuel_b PARAM */);
  threadData->lastEquationSolved = 3586;
}

/*
equation index: 3587
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.ovl_fuel.ss1a_deg = disk.twoFaceDiskSection5.diskSection2.fuel_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3587(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3587};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[867]] /* disk.twoFaceDiskSection5.diskSection2.ovl_fuel.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[856]] /* disk.twoFaceDiskSection5.diskSection2.fuel_a PARAM */);
  threadData->lastEquationSolved = 3587;
}

/*
equation index: 3588
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.ovl_TPV.ms1b_deg = disk.twoFaceDiskSection5.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3588(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3588};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[862]] /* disk.twoFaceDiskSection5.diskSection2.ovl_TPV.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[860]] /* disk.twoFaceDiskSection5.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 3588;
}

/*
equation index: 3589
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.ovl_TPV.ms1a_deg = disk.twoFaceDiskSection5.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3589(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3589};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[861]] /* disk.twoFaceDiskSection5.diskSection2.ovl_TPV.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[859]] /* disk.twoFaceDiskSection5.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 3589;
}

/*
equation index: 3590
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.tpv_len = max(disk.twoFaceDiskSection5.diskSection2.eps_arc, tpv_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3590(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3590};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[886]] /* disk.twoFaceDiskSection5.diskSection2.tpv_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[851]] /* disk.twoFaceDiskSection5.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1333]] /* tpv_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3590;
}

/*
equation index: 3591
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.tpv_a = disk.twoFaceDiskSection5.diskSection2.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3591(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3591};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[884]] /* disk.twoFaceDiskSection5.diskSection2.tpv_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[878]] /* disk.twoFaceDiskSection5.diskSection2.sh1_b PARAM */);
  threadData->lastEquationSolved = 3591;
}

/*
equation index: 3592
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.tpv_b = disk.twoFaceDiskSection5.diskSection2.tpv_a + disk.twoFaceDiskSection5.diskSection2.tpv_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3592(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3592};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[885]] /* disk.twoFaceDiskSection5.diskSection2.tpv_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[884]] /* disk.twoFaceDiskSection5.diskSection2.tpv_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[886]] /* disk.twoFaceDiskSection5.diskSection2.tpv_len PARAM */);
  threadData->lastEquationSolved = 3592;
}

/*
equation index: 3593
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.ovl_TPV.ss1b_deg = disk.twoFaceDiskSection5.diskSection2.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3593(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3593};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[864]] /* disk.twoFaceDiskSection5.diskSection2.ovl_TPV.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[885]] /* disk.twoFaceDiskSection5.diskSection2.tpv_b PARAM */);
  threadData->lastEquationSolved = 3593;
}

/*
equation index: 3594
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.ovl_TPV.ss1a_deg = disk.twoFaceDiskSection5.diskSection2.tpv_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3594(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3594};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[863]] /* disk.twoFaceDiskSection5.diskSection2.ovl_TPV.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[884]] /* disk.twoFaceDiskSection5.diskSection2.tpv_a PARAM */);
  threadData->lastEquationSolved = 3594;
}

/*
equation index: 3595
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.ovl_shield2.ms1b_deg = disk.twoFaceDiskSection5.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3595(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3595};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[874]] /* disk.twoFaceDiskSection5.diskSection2.ovl_shield2.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[860]] /* disk.twoFaceDiskSection5.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 3595;
}

/*
equation index: 3596
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.ovl_shield2.ms1a_deg = disk.twoFaceDiskSection5.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3596(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3596};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[873]] /* disk.twoFaceDiskSection5.diskSection2.ovl_shield2.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[859]] /* disk.twoFaceDiskSection5.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 3596;
}

/*
equation index: 3597
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.sh2_len = max(disk.twoFaceDiskSection5.diskSection2.eps_arc, shield2_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3597(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3597};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[882]] /* disk.twoFaceDiskSection5.diskSection2.sh2_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[851]] /* disk.twoFaceDiskSection5.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1331]] /* shield2_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3597;
}

/*
equation index: 3598
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.sh2_a = disk.twoFaceDiskSection5.diskSection2.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3598(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3598};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[880]] /* disk.twoFaceDiskSection5.diskSection2.sh2_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[885]] /* disk.twoFaceDiskSection5.diskSection2.tpv_b PARAM */);
  threadData->lastEquationSolved = 3598;
}

/*
equation index: 3599
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.sh2_b = disk.twoFaceDiskSection5.diskSection2.sh2_a + disk.twoFaceDiskSection5.diskSection2.sh2_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3599(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3599};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[881]] /* disk.twoFaceDiskSection5.diskSection2.sh2_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[880]] /* disk.twoFaceDiskSection5.diskSection2.sh2_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[882]] /* disk.twoFaceDiskSection5.diskSection2.sh2_len PARAM */);
  threadData->lastEquationSolved = 3599;
}

/*
equation index: 3600
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.ovl_shield2.ss1b_deg = disk.twoFaceDiskSection5.diskSection2.sh2_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3600(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3600};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[876]] /* disk.twoFaceDiskSection5.diskSection2.ovl_shield2.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[881]] /* disk.twoFaceDiskSection5.diskSection2.sh2_b PARAM */);
  threadData->lastEquationSolved = 3600;
}

/*
equation index: 3601
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.ovl_shield2.ss1a_deg = disk.twoFaceDiskSection5.diskSection2.sh2_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3601(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3601};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[875]] /* disk.twoFaceDiskSection5.diskSection2.ovl_shield2.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[880]] /* disk.twoFaceDiskSection5.diskSection2.sh2_a PARAM */);
  threadData->lastEquationSolved = 3601;
}

/*
equation index: 3602
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.fracRad_TPV.Gr_base = Gr_tpv
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3602(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3602};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[852]] /* disk.twoFaceDiskSection5.diskSection2.fracRad_TPV.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[11]] /* Gr_tpv PARAM */);
  threadData->lastEquationSolved = 3602;
}

/*
equation index: 3603
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.fracRad_shield2.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3603(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3603};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[855]] /* disk.twoFaceDiskSection5.diskSection2.fracRad_shield2.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 3603;
}

/*
equation index: 3604
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.fracRad_shield1.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3604(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3604};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[854]] /* disk.twoFaceDiskSection5.diskSection2.fracRad_shield1.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 3604;
}

/*
equation index: 3605
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.fracRad_fuel.Gr_base = Gr_fuel
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3605(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3605};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[853]] /* disk.twoFaceDiskSection5.diskSection2.fracRad_fuel.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[9]] /* Gr_fuel PARAM */);
  threadData->lastEquationSolved = 3605;
}

/*
equation index: 3606
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.T_start = disk.T_start
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3606(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3606};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[782]] /* disk.twoFaceDiskSection5.T_start PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[14]] /* disk.T_start PARAM */);
  threadData->lastEquationSolved = 3606;
}

/*
equation index: 3607
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.T_start = disk.twoFaceDiskSection5.T_start
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3607(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3607};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[836]] /* disk.twoFaceDiskSection5.diskSection2.T_start PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[782]] /* disk.twoFaceDiskSection5.T_start PARAM */);
  threadData->lastEquationSolved = 3607;
}

/*
equation index: 3608
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.tSwitch = disk.twoFaceDiskSection5.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3608(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3608};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[831]] /* disk.twoFaceDiskSection5.diskSection1.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[887]] /* disk.twoFaceDiskSection5.tSwitch PARAM */);
  threadData->lastEquationSolved = 3608;
}

/*
equation index: 3609
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.conduction_shield2.tSwitch = disk.twoFaceDiskSection5.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3609(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3609};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[796]] /* disk.twoFaceDiskSection5.diskSection1.conduction_shield2.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[831]] /* disk.twoFaceDiskSection5.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3609;
}

/*
equation index: 3610
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.conduction_TPV.tSwitch = disk.twoFaceDiskSection5.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3610(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3610};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[787]] /* disk.twoFaceDiskSection5.diskSection1.conduction_TPV.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[831]] /* disk.twoFaceDiskSection5.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3610;
}

/*
equation index: 3611
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.conduction_shield.tSwitch = disk.twoFaceDiskSection5.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3611(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3611};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[793]] /* disk.twoFaceDiskSection5.diskSection1.conduction_shield.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[831]] /* disk.twoFaceDiskSection5.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3611;
}

/*
equation index: 3612
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.conduction_fuel.tSwitch = disk.twoFaceDiskSection5.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3612(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3612};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[790]] /* disk.twoFaceDiskSection5.diskSection1.conduction_fuel.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[831]] /* disk.twoFaceDiskSection5.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3612;
}

/*
equation index: 3613
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.C = disk.twoFaceDiskSection5.C_each
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3613(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3613};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[783]] /* disk.twoFaceDiskSection5.diskSection1.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[781]] /* disk.twoFaceDiskSection5.C_each PARAM */);
  threadData->lastEquationSolved = 3613;
}

/*
equation index: 3614
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.disk_section_heatCapacitor.C = disk.twoFaceDiskSection5.diskSection1.C
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3614(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3614};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[798]] /* disk.twoFaceDiskSection5.diskSection1.disk_section_heatCapacitor.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[783]] /* disk.twoFaceDiskSection5.diskSection1.C PARAM */);
  threadData->lastEquationSolved = 3614;
}

/*
equation index: 3615
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.delta = 360.0 / (*Real*)(disk.twoFaceDiskSection5.diskSection1.N)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3615(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3615};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[797]] /* disk.twoFaceDiskSection5.diskSection1.delta PARAM */) = DIVISION_SIM(360.0,((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[50]] /* disk.twoFaceDiskSection5.diskSection1.N PARAM */)),"/*Real*/(disk.twoFaceDiskSection5.diskSection1.N)",equationIndexes);
  threadData->lastEquationSolved = 3615;
}

/*
equation index: 3617
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.section_num = disk.twoFaceDiskSection5.section_num
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3617(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3617};
  (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[51]] /* disk.twoFaceDiskSection5.diskSection1.section_num PARAM */) = (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[55]] /* disk.twoFaceDiskSection5.section_num PARAM */);
  threadData->lastEquationSolved = 3617;
}

/*
equation index: 3618
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.ms_a = (*Real*)(disk.twoFaceDiskSection5.diskSection1.section_num - 1) * disk.twoFaceDiskSection5.diskSection1.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3618(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3618};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[807]] /* disk.twoFaceDiskSection5.diskSection1.ms_a PARAM */) = (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[51]] /* disk.twoFaceDiskSection5.diskSection1.section_num PARAM */) - ((modelica_integer) 1))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[797]] /* disk.twoFaceDiskSection5.diskSection1.delta PARAM */));
  threadData->lastEquationSolved = 3618;
}

/*
equation index: 3619
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.ms_b = disk.twoFaceDiskSection5.diskSection1.ms_a + (if disk.twoFaceDiskSection5.diskSection1.Lm >= disk.twoFaceDiskSection5.diskSection1.N then (*Real*)(disk.twoFaceDiskSection5.diskSection1.Lm) * disk.twoFaceDiskSection5.diskSection1.delta - disk.twoFaceDiskSection5.diskSection1.eps_arc else (*Real*)(disk.twoFaceDiskSection5.diskSection1.Lm) * disk.twoFaceDiskSection5.diskSection1.delta)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3619(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3619};
  modelica_boolean tmp15;
  tmp15 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[49]] /* disk.twoFaceDiskSection5.diskSection1.Lm PARAM */),(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[50]] /* disk.twoFaceDiskSection5.diskSection1.N PARAM */));
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[808]] /* disk.twoFaceDiskSection5.diskSection1.ms_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[807]] /* disk.twoFaceDiskSection5.diskSection1.ms_a PARAM */) + (tmp15?(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[49]] /* disk.twoFaceDiskSection5.diskSection1.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[797]] /* disk.twoFaceDiskSection5.diskSection1.delta PARAM */)) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[799]] /* disk.twoFaceDiskSection5.diskSection1.eps_arc PARAM */):(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[49]] /* disk.twoFaceDiskSection5.diskSection1.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[797]] /* disk.twoFaceDiskSection5.diskSection1.delta PARAM */)));
  threadData->lastEquationSolved = 3619;
}

/*
equation index: 3620
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.ovl_shield1.ms1b_deg = disk.twoFaceDiskSection5.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3620(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3620};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[818]] /* disk.twoFaceDiskSection5.diskSection1.ovl_shield1.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[808]] /* disk.twoFaceDiskSection5.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 3620;
}

/*
equation index: 3621
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.ovl_shield1.ms1a_deg = disk.twoFaceDiskSection5.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3621(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3621};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[817]] /* disk.twoFaceDiskSection5.diskSection1.ovl_shield1.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[807]] /* disk.twoFaceDiskSection5.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 3621;
}

/*
equation index: 3622
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.sh1_len = max(disk.twoFaceDiskSection5.diskSection1.eps_arc, shield1_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3622(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3622};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[827]] /* disk.twoFaceDiskSection5.diskSection1.sh1_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[799]] /* disk.twoFaceDiskSection5.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1330]] /* shield1_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3622;
}

/*
equation index: 3623
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.fuel_len = max(disk.twoFaceDiskSection5.diskSection1.eps_arc, fuel_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3623(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3623};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[806]] /* disk.twoFaceDiskSection5.diskSection1.fuel_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[799]] /* disk.twoFaceDiskSection5.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1326]] /* fuel_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3623;
}

/*
equation index: 3625
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.fuel_b = disk.twoFaceDiskSection5.diskSection1.fuel_a + disk.twoFaceDiskSection5.diskSection1.fuel_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3625(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3625};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[805]] /* disk.twoFaceDiskSection5.diskSection1.fuel_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[804]] /* disk.twoFaceDiskSection5.diskSection1.fuel_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[806]] /* disk.twoFaceDiskSection5.diskSection1.fuel_len PARAM */);
  threadData->lastEquationSolved = 3625;
}

/*
equation index: 3626
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.sh1_a = disk.twoFaceDiskSection5.diskSection1.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3626(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3626};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[825]] /* disk.twoFaceDiskSection5.diskSection1.sh1_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[805]] /* disk.twoFaceDiskSection5.diskSection1.fuel_b PARAM */);
  threadData->lastEquationSolved = 3626;
}

/*
equation index: 3627
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.sh1_b = disk.twoFaceDiskSection5.diskSection1.sh1_a + disk.twoFaceDiskSection5.diskSection1.sh1_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3627(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3627};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[826]] /* disk.twoFaceDiskSection5.diskSection1.sh1_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[825]] /* disk.twoFaceDiskSection5.diskSection1.sh1_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[827]] /* disk.twoFaceDiskSection5.diskSection1.sh1_len PARAM */);
  threadData->lastEquationSolved = 3627;
}

/*
equation index: 3628
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.ovl_shield1.ss1b_deg = disk.twoFaceDiskSection5.diskSection1.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3628(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3628};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[820]] /* disk.twoFaceDiskSection5.diskSection1.ovl_shield1.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[826]] /* disk.twoFaceDiskSection5.diskSection1.sh1_b PARAM */);
  threadData->lastEquationSolved = 3628;
}

/*
equation index: 3629
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.ovl_shield1.ss1a_deg = disk.twoFaceDiskSection5.diskSection1.sh1_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3629(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3629};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[819]] /* disk.twoFaceDiskSection5.diskSection1.ovl_shield1.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[825]] /* disk.twoFaceDiskSection5.diskSection1.sh1_a PARAM */);
  threadData->lastEquationSolved = 3629;
}

/*
equation index: 3630
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.ovl_fuel.ms1b_deg = disk.twoFaceDiskSection5.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3630(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3630};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[814]] /* disk.twoFaceDiskSection5.diskSection1.ovl_fuel.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[808]] /* disk.twoFaceDiskSection5.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 3630;
}

/*
equation index: 3631
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.ovl_fuel.ms1a_deg = disk.twoFaceDiskSection5.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3631(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3631};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[813]] /* disk.twoFaceDiskSection5.diskSection1.ovl_fuel.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[807]] /* disk.twoFaceDiskSection5.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 3631;
}

/*
equation index: 3632
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.ovl_fuel.ss1b_deg = disk.twoFaceDiskSection5.diskSection1.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3632(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3632};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[816]] /* disk.twoFaceDiskSection5.diskSection1.ovl_fuel.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[805]] /* disk.twoFaceDiskSection5.diskSection1.fuel_b PARAM */);
  threadData->lastEquationSolved = 3632;
}

/*
equation index: 3633
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.ovl_fuel.ss1a_deg = disk.twoFaceDiskSection5.diskSection1.fuel_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3633(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3633};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[815]] /* disk.twoFaceDiskSection5.diskSection1.ovl_fuel.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[804]] /* disk.twoFaceDiskSection5.diskSection1.fuel_a PARAM */);
  threadData->lastEquationSolved = 3633;
}

/*
equation index: 3634
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.ovl_TPV.ms1b_deg = disk.twoFaceDiskSection5.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3634(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3634};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[810]] /* disk.twoFaceDiskSection5.diskSection1.ovl_TPV.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[808]] /* disk.twoFaceDiskSection5.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 3634;
}

/*
equation index: 3635
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.ovl_TPV.ms1a_deg = disk.twoFaceDiskSection5.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3635(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3635};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[809]] /* disk.twoFaceDiskSection5.diskSection1.ovl_TPV.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[807]] /* disk.twoFaceDiskSection5.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 3635;
}

/*
equation index: 3636
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.tpv_len = max(disk.twoFaceDiskSection5.diskSection1.eps_arc, tpv_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3636(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3636};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[834]] /* disk.twoFaceDiskSection5.diskSection1.tpv_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[799]] /* disk.twoFaceDiskSection5.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1333]] /* tpv_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3636;
}

/*
equation index: 3637
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.tpv_a = disk.twoFaceDiskSection5.diskSection1.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3637(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3637};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[832]] /* disk.twoFaceDiskSection5.diskSection1.tpv_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[826]] /* disk.twoFaceDiskSection5.diskSection1.sh1_b PARAM */);
  threadData->lastEquationSolved = 3637;
}

/*
equation index: 3638
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.tpv_b = disk.twoFaceDiskSection5.diskSection1.tpv_a + disk.twoFaceDiskSection5.diskSection1.tpv_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3638(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3638};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[833]] /* disk.twoFaceDiskSection5.diskSection1.tpv_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[832]] /* disk.twoFaceDiskSection5.diskSection1.tpv_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[834]] /* disk.twoFaceDiskSection5.diskSection1.tpv_len PARAM */);
  threadData->lastEquationSolved = 3638;
}

/*
equation index: 3639
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.ovl_TPV.ss1b_deg = disk.twoFaceDiskSection5.diskSection1.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3639(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3639};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[812]] /* disk.twoFaceDiskSection5.diskSection1.ovl_TPV.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[833]] /* disk.twoFaceDiskSection5.diskSection1.tpv_b PARAM */);
  threadData->lastEquationSolved = 3639;
}

/*
equation index: 3640
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.ovl_TPV.ss1a_deg = disk.twoFaceDiskSection5.diskSection1.tpv_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3640(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3640};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[811]] /* disk.twoFaceDiskSection5.diskSection1.ovl_TPV.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[832]] /* disk.twoFaceDiskSection5.diskSection1.tpv_a PARAM */);
  threadData->lastEquationSolved = 3640;
}

/*
equation index: 3641
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.ovl_shield2.ms1b_deg = disk.twoFaceDiskSection5.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3641(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3641};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[822]] /* disk.twoFaceDiskSection5.diskSection1.ovl_shield2.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[808]] /* disk.twoFaceDiskSection5.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 3641;
}

/*
equation index: 3642
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.ovl_shield2.ms1a_deg = disk.twoFaceDiskSection5.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3642(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3642};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[821]] /* disk.twoFaceDiskSection5.diskSection1.ovl_shield2.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[807]] /* disk.twoFaceDiskSection5.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 3642;
}

/*
equation index: 3643
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.sh2_len = max(disk.twoFaceDiskSection5.diskSection1.eps_arc, shield2_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3643(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3643};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[830]] /* disk.twoFaceDiskSection5.diskSection1.sh2_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[799]] /* disk.twoFaceDiskSection5.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1331]] /* shield2_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3643;
}

/*
equation index: 3644
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.sh2_a = disk.twoFaceDiskSection5.diskSection1.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3644(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3644};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[828]] /* disk.twoFaceDiskSection5.diskSection1.sh2_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[833]] /* disk.twoFaceDiskSection5.diskSection1.tpv_b PARAM */);
  threadData->lastEquationSolved = 3644;
}

/*
equation index: 3645
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.sh2_b = disk.twoFaceDiskSection5.diskSection1.sh2_a + disk.twoFaceDiskSection5.diskSection1.sh2_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3645(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3645};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[829]] /* disk.twoFaceDiskSection5.diskSection1.sh2_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[828]] /* disk.twoFaceDiskSection5.diskSection1.sh2_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[830]] /* disk.twoFaceDiskSection5.diskSection1.sh2_len PARAM */);
  threadData->lastEquationSolved = 3645;
}

/*
equation index: 3646
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.ovl_shield2.ss1b_deg = disk.twoFaceDiskSection5.diskSection1.sh2_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3646(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3646};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[824]] /* disk.twoFaceDiskSection5.diskSection1.ovl_shield2.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[829]] /* disk.twoFaceDiskSection5.diskSection1.sh2_b PARAM */);
  threadData->lastEquationSolved = 3646;
}

/*
equation index: 3647
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.ovl_shield2.ss1a_deg = disk.twoFaceDiskSection5.diskSection1.sh2_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3647(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3647};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[823]] /* disk.twoFaceDiskSection5.diskSection1.ovl_shield2.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[828]] /* disk.twoFaceDiskSection5.diskSection1.sh2_a PARAM */);
  threadData->lastEquationSolved = 3647;
}

/*
equation index: 3648
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.fracRad_TPV.Gr_base = Gr_tpv
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3648(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3648};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[800]] /* disk.twoFaceDiskSection5.diskSection1.fracRad_TPV.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[11]] /* Gr_tpv PARAM */);
  threadData->lastEquationSolved = 3648;
}

/*
equation index: 3649
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.fracRad_shield2.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3649(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3649};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[803]] /* disk.twoFaceDiskSection5.diskSection1.fracRad_shield2.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 3649;
}

/*
equation index: 3650
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.fracRad_shield1.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3650(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3650};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[802]] /* disk.twoFaceDiskSection5.diskSection1.fracRad_shield1.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 3650;
}

/*
equation index: 3651
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.fracRad_fuel.Gr_base = Gr_fuel
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3651(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3651};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[801]] /* disk.twoFaceDiskSection5.diskSection1.fracRad_fuel.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[9]] /* Gr_fuel PARAM */);
  threadData->lastEquationSolved = 3651;
}

/*
equation index: 3652
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.T_start = disk.twoFaceDiskSection5.T_start
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3652(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3652};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[784]] /* disk.twoFaceDiskSection5.diskSection1.T_start PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[782]] /* disk.twoFaceDiskSection5.T_start PARAM */);
  threadData->lastEquationSolved = 3652;
}

/*
equation index: 3653
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.tSwitch = disk.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3653(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3653};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[778]] /* disk.twoFaceDiskSection4.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[16]] /* disk.tSwitch PARAM */);
  threadData->lastEquationSolved = 3653;
}

/*
equation index: 3654
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.tSwitch = disk.twoFaceDiskSection4.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3654(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3654};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[774]] /* disk.twoFaceDiskSection4.diskSection2.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[778]] /* disk.twoFaceDiskSection4.tSwitch PARAM */);
  threadData->lastEquationSolved = 3654;
}

/*
equation index: 3655
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.conduction_shield2.tSwitch = disk.twoFaceDiskSection4.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3655(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3655};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[739]] /* disk.twoFaceDiskSection4.diskSection2.conduction_shield2.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[774]] /* disk.twoFaceDiskSection4.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 3655;
}

/*
equation index: 3656
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.conduction_TPV.tSwitch = disk.twoFaceDiskSection4.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3656(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3656};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[730]] /* disk.twoFaceDiskSection4.diskSection2.conduction_TPV.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[774]] /* disk.twoFaceDiskSection4.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 3656;
}

/*
equation index: 3657
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.conduction_shield.tSwitch = disk.twoFaceDiskSection4.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3657(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3657};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[736]] /* disk.twoFaceDiskSection4.diskSection2.conduction_shield.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[774]] /* disk.twoFaceDiskSection4.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 3657;
}

/*
equation index: 3658
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.conduction_fuel.tSwitch = disk.twoFaceDiskSection4.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3658(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3658};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[733]] /* disk.twoFaceDiskSection4.diskSection2.conduction_fuel.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[774]] /* disk.twoFaceDiskSection4.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 3658;
}

/*
equation index: 3659
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.C = disk.heat_capacity_section
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3659(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3659};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[671]] /* disk.twoFaceDiskSection4.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[15]] /* disk.heat_capacity_section PARAM */);
  threadData->lastEquationSolved = 3659;
}

/*
equation index: 3660
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.C_each = 0.5 * disk.twoFaceDiskSection4.C
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3660(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3660};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[672]] /* disk.twoFaceDiskSection4.C_each PARAM */) = (0.5) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[671]] /* disk.twoFaceDiskSection4.C PARAM */));
  threadData->lastEquationSolved = 3660;
}

/*
equation index: 3661
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.C = disk.twoFaceDiskSection4.C_each
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3661(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3661};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[726]] /* disk.twoFaceDiskSection4.diskSection2.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[672]] /* disk.twoFaceDiskSection4.C_each PARAM */);
  threadData->lastEquationSolved = 3661;
}

/*
equation index: 3662
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.disk_section_heatCapacitor.C = disk.twoFaceDiskSection4.diskSection2.C
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3662(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3662};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[741]] /* disk.twoFaceDiskSection4.diskSection2.disk_section_heatCapacitor.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[726]] /* disk.twoFaceDiskSection4.diskSection2.C PARAM */);
  threadData->lastEquationSolved = 3662;
}

/*
equation index: 3663
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.delta = 360.0 / (*Real*)(disk.twoFaceDiskSection4.diskSection2.N)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3663(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3663};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[740]] /* disk.twoFaceDiskSection4.diskSection2.delta PARAM */) = DIVISION_SIM(360.0,((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[46]] /* disk.twoFaceDiskSection4.diskSection2.N PARAM */)),"/*Real*/(disk.twoFaceDiskSection4.diskSection2.N)",equationIndexes);
  threadData->lastEquationSolved = 3663;
}

/*
equation index: 3665
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.section_num = disk.twoFaceDiskSection4.section_num
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3665(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3665};
  (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[47]] /* disk.twoFaceDiskSection4.diskSection2.section_num PARAM */) = (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[48]] /* disk.twoFaceDiskSection4.section_num PARAM */);
  threadData->lastEquationSolved = 3665;
}

/*
equation index: 3666
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.ms_a = (*Real*)(disk.twoFaceDiskSection4.diskSection2.section_num - 1) * disk.twoFaceDiskSection4.diskSection2.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3666(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3666};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[750]] /* disk.twoFaceDiskSection4.diskSection2.ms_a PARAM */) = (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[47]] /* disk.twoFaceDiskSection4.diskSection2.section_num PARAM */) - ((modelica_integer) 1))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[740]] /* disk.twoFaceDiskSection4.diskSection2.delta PARAM */));
  threadData->lastEquationSolved = 3666;
}

/*
equation index: 3667
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.ms_b = disk.twoFaceDiskSection4.diskSection2.ms_a + (if disk.twoFaceDiskSection4.diskSection2.Lm >= disk.twoFaceDiskSection4.diskSection2.N then (*Real*)(disk.twoFaceDiskSection4.diskSection2.Lm) * disk.twoFaceDiskSection4.diskSection2.delta - disk.twoFaceDiskSection4.diskSection2.eps_arc else (*Real*)(disk.twoFaceDiskSection4.diskSection2.Lm) * disk.twoFaceDiskSection4.diskSection2.delta)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3667(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3667};
  modelica_boolean tmp16;
  tmp16 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[45]] /* disk.twoFaceDiskSection4.diskSection2.Lm PARAM */),(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[46]] /* disk.twoFaceDiskSection4.diskSection2.N PARAM */));
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[751]] /* disk.twoFaceDiskSection4.diskSection2.ms_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[750]] /* disk.twoFaceDiskSection4.diskSection2.ms_a PARAM */) + (tmp16?(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[45]] /* disk.twoFaceDiskSection4.diskSection2.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[740]] /* disk.twoFaceDiskSection4.diskSection2.delta PARAM */)) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[742]] /* disk.twoFaceDiskSection4.diskSection2.eps_arc PARAM */):(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[45]] /* disk.twoFaceDiskSection4.diskSection2.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[740]] /* disk.twoFaceDiskSection4.diskSection2.delta PARAM */)));
  threadData->lastEquationSolved = 3667;
}

/*
equation index: 3668
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.ovl_shield1.ms1b_deg = disk.twoFaceDiskSection4.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3668(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3668};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[761]] /* disk.twoFaceDiskSection4.diskSection2.ovl_shield1.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[751]] /* disk.twoFaceDiskSection4.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 3668;
}

/*
equation index: 3669
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.ovl_shield1.ms1a_deg = disk.twoFaceDiskSection4.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3669(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3669};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[760]] /* disk.twoFaceDiskSection4.diskSection2.ovl_shield1.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[750]] /* disk.twoFaceDiskSection4.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 3669;
}

/*
equation index: 3670
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.sh1_len = max(disk.twoFaceDiskSection4.diskSection2.eps_arc, shield1_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3670(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3670};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[770]] /* disk.twoFaceDiskSection4.diskSection2.sh1_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[742]] /* disk.twoFaceDiskSection4.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1330]] /* shield1_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3670;
}

/*
equation index: 3671
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.fuel_len = max(disk.twoFaceDiskSection4.diskSection2.eps_arc, fuel_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3671(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3671};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[749]] /* disk.twoFaceDiskSection4.diskSection2.fuel_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[742]] /* disk.twoFaceDiskSection4.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1326]] /* fuel_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3671;
}

/*
equation index: 3673
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.fuel_b = disk.twoFaceDiskSection4.diskSection2.fuel_a + disk.twoFaceDiskSection4.diskSection2.fuel_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3673(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3673};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[748]] /* disk.twoFaceDiskSection4.diskSection2.fuel_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[747]] /* disk.twoFaceDiskSection4.diskSection2.fuel_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[749]] /* disk.twoFaceDiskSection4.diskSection2.fuel_len PARAM */);
  threadData->lastEquationSolved = 3673;
}

/*
equation index: 3674
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.sh1_a = disk.twoFaceDiskSection4.diskSection2.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3674(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3674};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[768]] /* disk.twoFaceDiskSection4.diskSection2.sh1_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[748]] /* disk.twoFaceDiskSection4.diskSection2.fuel_b PARAM */);
  threadData->lastEquationSolved = 3674;
}

/*
equation index: 3675
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.sh1_b = disk.twoFaceDiskSection4.diskSection2.sh1_a + disk.twoFaceDiskSection4.diskSection2.sh1_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3675(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3675};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[769]] /* disk.twoFaceDiskSection4.diskSection2.sh1_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[768]] /* disk.twoFaceDiskSection4.diskSection2.sh1_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[770]] /* disk.twoFaceDiskSection4.diskSection2.sh1_len PARAM */);
  threadData->lastEquationSolved = 3675;
}

/*
equation index: 3676
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.ovl_shield1.ss1b_deg = disk.twoFaceDiskSection4.diskSection2.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3676(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3676};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[763]] /* disk.twoFaceDiskSection4.diskSection2.ovl_shield1.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[769]] /* disk.twoFaceDiskSection4.diskSection2.sh1_b PARAM */);
  threadData->lastEquationSolved = 3676;
}

/*
equation index: 3677
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.ovl_shield1.ss1a_deg = disk.twoFaceDiskSection4.diskSection2.sh1_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3677(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3677};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[762]] /* disk.twoFaceDiskSection4.diskSection2.ovl_shield1.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[768]] /* disk.twoFaceDiskSection4.diskSection2.sh1_a PARAM */);
  threadData->lastEquationSolved = 3677;
}

/*
equation index: 3678
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.ovl_fuel.ms1b_deg = disk.twoFaceDiskSection4.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3678(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3678};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[757]] /* disk.twoFaceDiskSection4.diskSection2.ovl_fuel.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[751]] /* disk.twoFaceDiskSection4.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 3678;
}

/*
equation index: 3679
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.ovl_fuel.ms1a_deg = disk.twoFaceDiskSection4.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3679(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3679};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[756]] /* disk.twoFaceDiskSection4.diskSection2.ovl_fuel.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[750]] /* disk.twoFaceDiskSection4.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 3679;
}

/*
equation index: 3680
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.ovl_fuel.ss1b_deg = disk.twoFaceDiskSection4.diskSection2.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3680(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3680};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[759]] /* disk.twoFaceDiskSection4.diskSection2.ovl_fuel.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[748]] /* disk.twoFaceDiskSection4.diskSection2.fuel_b PARAM */);
  threadData->lastEquationSolved = 3680;
}

/*
equation index: 3681
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.ovl_fuel.ss1a_deg = disk.twoFaceDiskSection4.diskSection2.fuel_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3681(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3681};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[758]] /* disk.twoFaceDiskSection4.diskSection2.ovl_fuel.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[747]] /* disk.twoFaceDiskSection4.diskSection2.fuel_a PARAM */);
  threadData->lastEquationSolved = 3681;
}

/*
equation index: 3682
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.ovl_TPV.ms1b_deg = disk.twoFaceDiskSection4.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3682(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3682};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[753]] /* disk.twoFaceDiskSection4.diskSection2.ovl_TPV.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[751]] /* disk.twoFaceDiskSection4.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 3682;
}

/*
equation index: 3683
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.ovl_TPV.ms1a_deg = disk.twoFaceDiskSection4.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3683(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3683};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[752]] /* disk.twoFaceDiskSection4.diskSection2.ovl_TPV.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[750]] /* disk.twoFaceDiskSection4.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 3683;
}

/*
equation index: 3684
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.tpv_len = max(disk.twoFaceDiskSection4.diskSection2.eps_arc, tpv_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3684(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3684};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[777]] /* disk.twoFaceDiskSection4.diskSection2.tpv_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[742]] /* disk.twoFaceDiskSection4.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1333]] /* tpv_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3684;
}

/*
equation index: 3685
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.tpv_a = disk.twoFaceDiskSection4.diskSection2.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3685(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3685};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[775]] /* disk.twoFaceDiskSection4.diskSection2.tpv_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[769]] /* disk.twoFaceDiskSection4.diskSection2.sh1_b PARAM */);
  threadData->lastEquationSolved = 3685;
}

/*
equation index: 3686
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.tpv_b = disk.twoFaceDiskSection4.diskSection2.tpv_a + disk.twoFaceDiskSection4.diskSection2.tpv_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3686(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3686};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[776]] /* disk.twoFaceDiskSection4.diskSection2.tpv_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[775]] /* disk.twoFaceDiskSection4.diskSection2.tpv_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[777]] /* disk.twoFaceDiskSection4.diskSection2.tpv_len PARAM */);
  threadData->lastEquationSolved = 3686;
}

/*
equation index: 3687
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.ovl_TPV.ss1b_deg = disk.twoFaceDiskSection4.diskSection2.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3687(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3687};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[755]] /* disk.twoFaceDiskSection4.diskSection2.ovl_TPV.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[776]] /* disk.twoFaceDiskSection4.diskSection2.tpv_b PARAM */);
  threadData->lastEquationSolved = 3687;
}

/*
equation index: 3688
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.ovl_TPV.ss1a_deg = disk.twoFaceDiskSection4.diskSection2.tpv_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3688(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3688};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[754]] /* disk.twoFaceDiskSection4.diskSection2.ovl_TPV.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[775]] /* disk.twoFaceDiskSection4.diskSection2.tpv_a PARAM */);
  threadData->lastEquationSolved = 3688;
}

/*
equation index: 3689
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.ovl_shield2.ms1b_deg = disk.twoFaceDiskSection4.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3689(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3689};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[765]] /* disk.twoFaceDiskSection4.diskSection2.ovl_shield2.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[751]] /* disk.twoFaceDiskSection4.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 3689;
}

/*
equation index: 3690
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.ovl_shield2.ms1a_deg = disk.twoFaceDiskSection4.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3690(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3690};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[764]] /* disk.twoFaceDiskSection4.diskSection2.ovl_shield2.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[750]] /* disk.twoFaceDiskSection4.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 3690;
}

/*
equation index: 3691
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.sh2_len = max(disk.twoFaceDiskSection4.diskSection2.eps_arc, shield2_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3691(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3691};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[773]] /* disk.twoFaceDiskSection4.diskSection2.sh2_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[742]] /* disk.twoFaceDiskSection4.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1331]] /* shield2_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3691;
}

/*
equation index: 3692
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.sh2_a = disk.twoFaceDiskSection4.diskSection2.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3692(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3692};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[771]] /* disk.twoFaceDiskSection4.diskSection2.sh2_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[776]] /* disk.twoFaceDiskSection4.diskSection2.tpv_b PARAM */);
  threadData->lastEquationSolved = 3692;
}

/*
equation index: 3693
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.sh2_b = disk.twoFaceDiskSection4.diskSection2.sh2_a + disk.twoFaceDiskSection4.diskSection2.sh2_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3693(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3693};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[772]] /* disk.twoFaceDiskSection4.diskSection2.sh2_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[771]] /* disk.twoFaceDiskSection4.diskSection2.sh2_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[773]] /* disk.twoFaceDiskSection4.diskSection2.sh2_len PARAM */);
  threadData->lastEquationSolved = 3693;
}

/*
equation index: 3694
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.ovl_shield2.ss1b_deg = disk.twoFaceDiskSection4.diskSection2.sh2_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3694(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3694};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[767]] /* disk.twoFaceDiskSection4.diskSection2.ovl_shield2.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[772]] /* disk.twoFaceDiskSection4.diskSection2.sh2_b PARAM */);
  threadData->lastEquationSolved = 3694;
}

/*
equation index: 3695
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.ovl_shield2.ss1a_deg = disk.twoFaceDiskSection4.diskSection2.sh2_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3695(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3695};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[766]] /* disk.twoFaceDiskSection4.diskSection2.ovl_shield2.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[771]] /* disk.twoFaceDiskSection4.diskSection2.sh2_a PARAM */);
  threadData->lastEquationSolved = 3695;
}

/*
equation index: 3696
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.fracRad_TPV.Gr_base = Gr_tpv
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3696(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3696};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[743]] /* disk.twoFaceDiskSection4.diskSection2.fracRad_TPV.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[11]] /* Gr_tpv PARAM */);
  threadData->lastEquationSolved = 3696;
}

/*
equation index: 3697
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.fracRad_shield2.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3697(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3697};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[746]] /* disk.twoFaceDiskSection4.diskSection2.fracRad_shield2.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 3697;
}

/*
equation index: 3698
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.fracRad_shield1.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3698(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3698};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[745]] /* disk.twoFaceDiskSection4.diskSection2.fracRad_shield1.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 3698;
}

/*
equation index: 3699
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.fracRad_fuel.Gr_base = Gr_fuel
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3699(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3699};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[744]] /* disk.twoFaceDiskSection4.diskSection2.fracRad_fuel.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[9]] /* Gr_fuel PARAM */);
  threadData->lastEquationSolved = 3699;
}

/*
equation index: 3700
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.T_start = disk.T_start
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3700(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3700};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[673]] /* disk.twoFaceDiskSection4.T_start PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[14]] /* disk.T_start PARAM */);
  threadData->lastEquationSolved = 3700;
}

/*
equation index: 3701
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.T_start = disk.twoFaceDiskSection4.T_start
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3701(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3701};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[727]] /* disk.twoFaceDiskSection4.diskSection2.T_start PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[673]] /* disk.twoFaceDiskSection4.T_start PARAM */);
  threadData->lastEquationSolved = 3701;
}

/*
equation index: 3702
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.tSwitch = disk.twoFaceDiskSection4.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3702(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3702};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[722]] /* disk.twoFaceDiskSection4.diskSection1.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[778]] /* disk.twoFaceDiskSection4.tSwitch PARAM */);
  threadData->lastEquationSolved = 3702;
}

/*
equation index: 3703
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.conduction_shield2.tSwitch = disk.twoFaceDiskSection4.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3703(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3703};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[687]] /* disk.twoFaceDiskSection4.diskSection1.conduction_shield2.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[722]] /* disk.twoFaceDiskSection4.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3703;
}

/*
equation index: 3704
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.conduction_TPV.tSwitch = disk.twoFaceDiskSection4.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3704(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3704};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[678]] /* disk.twoFaceDiskSection4.diskSection1.conduction_TPV.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[722]] /* disk.twoFaceDiskSection4.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3704;
}

/*
equation index: 3705
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.conduction_shield.tSwitch = disk.twoFaceDiskSection4.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3705(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3705};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[684]] /* disk.twoFaceDiskSection4.diskSection1.conduction_shield.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[722]] /* disk.twoFaceDiskSection4.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3705;
}

/*
equation index: 3706
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.conduction_fuel.tSwitch = disk.twoFaceDiskSection4.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3706(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3706};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[681]] /* disk.twoFaceDiskSection4.diskSection1.conduction_fuel.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[722]] /* disk.twoFaceDiskSection4.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3706;
}

/*
equation index: 3707
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.C = disk.twoFaceDiskSection4.C_each
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3707(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3707};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[674]] /* disk.twoFaceDiskSection4.diskSection1.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[672]] /* disk.twoFaceDiskSection4.C_each PARAM */);
  threadData->lastEquationSolved = 3707;
}

/*
equation index: 3708
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.disk_section_heatCapacitor.C = disk.twoFaceDiskSection4.diskSection1.C
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3708(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3708};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[689]] /* disk.twoFaceDiskSection4.diskSection1.disk_section_heatCapacitor.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[674]] /* disk.twoFaceDiskSection4.diskSection1.C PARAM */);
  threadData->lastEquationSolved = 3708;
}

/*
equation index: 3709
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.delta = 360.0 / (*Real*)(disk.twoFaceDiskSection4.diskSection1.N)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3709(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3709};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[688]] /* disk.twoFaceDiskSection4.diskSection1.delta PARAM */) = DIVISION_SIM(360.0,((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[43]] /* disk.twoFaceDiskSection4.diskSection1.N PARAM */)),"/*Real*/(disk.twoFaceDiskSection4.diskSection1.N)",equationIndexes);
  threadData->lastEquationSolved = 3709;
}

/*
equation index: 3711
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.section_num = disk.twoFaceDiskSection4.section_num
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3711(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3711};
  (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[44]] /* disk.twoFaceDiskSection4.diskSection1.section_num PARAM */) = (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[48]] /* disk.twoFaceDiskSection4.section_num PARAM */);
  threadData->lastEquationSolved = 3711;
}

/*
equation index: 3712
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.ms_a = (*Real*)(disk.twoFaceDiskSection4.diskSection1.section_num - 1) * disk.twoFaceDiskSection4.diskSection1.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3712(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3712};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[698]] /* disk.twoFaceDiskSection4.diskSection1.ms_a PARAM */) = (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[44]] /* disk.twoFaceDiskSection4.diskSection1.section_num PARAM */) - ((modelica_integer) 1))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[688]] /* disk.twoFaceDiskSection4.diskSection1.delta PARAM */));
  threadData->lastEquationSolved = 3712;
}

/*
equation index: 3713
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.ms_b = disk.twoFaceDiskSection4.diskSection1.ms_a + (if disk.twoFaceDiskSection4.diskSection1.Lm >= disk.twoFaceDiskSection4.diskSection1.N then (*Real*)(disk.twoFaceDiskSection4.diskSection1.Lm) * disk.twoFaceDiskSection4.diskSection1.delta - disk.twoFaceDiskSection4.diskSection1.eps_arc else (*Real*)(disk.twoFaceDiskSection4.diskSection1.Lm) * disk.twoFaceDiskSection4.diskSection1.delta)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3713(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3713};
  modelica_boolean tmp17;
  tmp17 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[42]] /* disk.twoFaceDiskSection4.diskSection1.Lm PARAM */),(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[43]] /* disk.twoFaceDiskSection4.diskSection1.N PARAM */));
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[699]] /* disk.twoFaceDiskSection4.diskSection1.ms_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[698]] /* disk.twoFaceDiskSection4.diskSection1.ms_a PARAM */) + (tmp17?(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[42]] /* disk.twoFaceDiskSection4.diskSection1.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[688]] /* disk.twoFaceDiskSection4.diskSection1.delta PARAM */)) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[690]] /* disk.twoFaceDiskSection4.diskSection1.eps_arc PARAM */):(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[42]] /* disk.twoFaceDiskSection4.diskSection1.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[688]] /* disk.twoFaceDiskSection4.diskSection1.delta PARAM */)));
  threadData->lastEquationSolved = 3713;
}

/*
equation index: 3714
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.ovl_shield1.ms1b_deg = disk.twoFaceDiskSection4.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3714(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3714};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[709]] /* disk.twoFaceDiskSection4.diskSection1.ovl_shield1.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[699]] /* disk.twoFaceDiskSection4.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 3714;
}

/*
equation index: 3715
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.ovl_shield1.ms1a_deg = disk.twoFaceDiskSection4.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3715(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3715};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[708]] /* disk.twoFaceDiskSection4.diskSection1.ovl_shield1.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[698]] /* disk.twoFaceDiskSection4.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 3715;
}

/*
equation index: 3716
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.sh1_len = max(disk.twoFaceDiskSection4.diskSection1.eps_arc, shield1_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3716(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3716};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[718]] /* disk.twoFaceDiskSection4.diskSection1.sh1_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[690]] /* disk.twoFaceDiskSection4.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1330]] /* shield1_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3716;
}

/*
equation index: 3717
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.fuel_len = max(disk.twoFaceDiskSection4.diskSection1.eps_arc, fuel_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3717(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3717};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[697]] /* disk.twoFaceDiskSection4.diskSection1.fuel_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[690]] /* disk.twoFaceDiskSection4.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1326]] /* fuel_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3717;
}

/*
equation index: 3719
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.fuel_b = disk.twoFaceDiskSection4.diskSection1.fuel_a + disk.twoFaceDiskSection4.diskSection1.fuel_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3719(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3719};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[696]] /* disk.twoFaceDiskSection4.diskSection1.fuel_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[695]] /* disk.twoFaceDiskSection4.diskSection1.fuel_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[697]] /* disk.twoFaceDiskSection4.diskSection1.fuel_len PARAM */);
  threadData->lastEquationSolved = 3719;
}

/*
equation index: 3720
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.sh1_a = disk.twoFaceDiskSection4.diskSection1.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3720(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3720};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[716]] /* disk.twoFaceDiskSection4.diskSection1.sh1_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[696]] /* disk.twoFaceDiskSection4.diskSection1.fuel_b PARAM */);
  threadData->lastEquationSolved = 3720;
}

/*
equation index: 3721
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.sh1_b = disk.twoFaceDiskSection4.diskSection1.sh1_a + disk.twoFaceDiskSection4.diskSection1.sh1_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3721(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3721};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[717]] /* disk.twoFaceDiskSection4.diskSection1.sh1_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[716]] /* disk.twoFaceDiskSection4.diskSection1.sh1_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[718]] /* disk.twoFaceDiskSection4.diskSection1.sh1_len PARAM */);
  threadData->lastEquationSolved = 3721;
}

/*
equation index: 3722
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.ovl_shield1.ss1b_deg = disk.twoFaceDiskSection4.diskSection1.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3722(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3722};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[711]] /* disk.twoFaceDiskSection4.diskSection1.ovl_shield1.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[717]] /* disk.twoFaceDiskSection4.diskSection1.sh1_b PARAM */);
  threadData->lastEquationSolved = 3722;
}

/*
equation index: 3723
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.ovl_shield1.ss1a_deg = disk.twoFaceDiskSection4.diskSection1.sh1_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3723(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3723};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[710]] /* disk.twoFaceDiskSection4.diskSection1.ovl_shield1.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[716]] /* disk.twoFaceDiskSection4.diskSection1.sh1_a PARAM */);
  threadData->lastEquationSolved = 3723;
}

/*
equation index: 3724
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.ovl_fuel.ms1b_deg = disk.twoFaceDiskSection4.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3724(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3724};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[705]] /* disk.twoFaceDiskSection4.diskSection1.ovl_fuel.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[699]] /* disk.twoFaceDiskSection4.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 3724;
}

/*
equation index: 3725
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.ovl_fuel.ms1a_deg = disk.twoFaceDiskSection4.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3725(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3725};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[704]] /* disk.twoFaceDiskSection4.diskSection1.ovl_fuel.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[698]] /* disk.twoFaceDiskSection4.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 3725;
}

/*
equation index: 3726
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.ovl_fuel.ss1b_deg = disk.twoFaceDiskSection4.diskSection1.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3726(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3726};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[707]] /* disk.twoFaceDiskSection4.diskSection1.ovl_fuel.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[696]] /* disk.twoFaceDiskSection4.diskSection1.fuel_b PARAM */);
  threadData->lastEquationSolved = 3726;
}

/*
equation index: 3727
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.ovl_fuel.ss1a_deg = disk.twoFaceDiskSection4.diskSection1.fuel_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3727(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3727};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[706]] /* disk.twoFaceDiskSection4.diskSection1.ovl_fuel.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[695]] /* disk.twoFaceDiskSection4.diskSection1.fuel_a PARAM */);
  threadData->lastEquationSolved = 3727;
}

/*
equation index: 3728
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.ovl_TPV.ms1b_deg = disk.twoFaceDiskSection4.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3728(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3728};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[701]] /* disk.twoFaceDiskSection4.diskSection1.ovl_TPV.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[699]] /* disk.twoFaceDiskSection4.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 3728;
}

/*
equation index: 3729
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.ovl_TPV.ms1a_deg = disk.twoFaceDiskSection4.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3729(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3729};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[700]] /* disk.twoFaceDiskSection4.diskSection1.ovl_TPV.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[698]] /* disk.twoFaceDiskSection4.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 3729;
}

/*
equation index: 3730
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.tpv_len = max(disk.twoFaceDiskSection4.diskSection1.eps_arc, tpv_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3730(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3730};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[725]] /* disk.twoFaceDiskSection4.diskSection1.tpv_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[690]] /* disk.twoFaceDiskSection4.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1333]] /* tpv_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3730;
}

/*
equation index: 3731
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.tpv_a = disk.twoFaceDiskSection4.diskSection1.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3731(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3731};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[723]] /* disk.twoFaceDiskSection4.diskSection1.tpv_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[717]] /* disk.twoFaceDiskSection4.diskSection1.sh1_b PARAM */);
  threadData->lastEquationSolved = 3731;
}

/*
equation index: 3732
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.tpv_b = disk.twoFaceDiskSection4.diskSection1.tpv_a + disk.twoFaceDiskSection4.diskSection1.tpv_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3732(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3732};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[724]] /* disk.twoFaceDiskSection4.diskSection1.tpv_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[723]] /* disk.twoFaceDiskSection4.diskSection1.tpv_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[725]] /* disk.twoFaceDiskSection4.diskSection1.tpv_len PARAM */);
  threadData->lastEquationSolved = 3732;
}

/*
equation index: 3733
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.ovl_TPV.ss1b_deg = disk.twoFaceDiskSection4.diskSection1.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3733(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3733};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[703]] /* disk.twoFaceDiskSection4.diskSection1.ovl_TPV.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[724]] /* disk.twoFaceDiskSection4.diskSection1.tpv_b PARAM */);
  threadData->lastEquationSolved = 3733;
}

/*
equation index: 3734
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.ovl_TPV.ss1a_deg = disk.twoFaceDiskSection4.diskSection1.tpv_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3734(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3734};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[702]] /* disk.twoFaceDiskSection4.diskSection1.ovl_TPV.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[723]] /* disk.twoFaceDiskSection4.diskSection1.tpv_a PARAM */);
  threadData->lastEquationSolved = 3734;
}

/*
equation index: 3735
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.ovl_shield2.ms1b_deg = disk.twoFaceDiskSection4.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3735(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3735};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[713]] /* disk.twoFaceDiskSection4.diskSection1.ovl_shield2.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[699]] /* disk.twoFaceDiskSection4.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 3735;
}

/*
equation index: 3736
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.ovl_shield2.ms1a_deg = disk.twoFaceDiskSection4.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3736(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3736};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[712]] /* disk.twoFaceDiskSection4.diskSection1.ovl_shield2.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[698]] /* disk.twoFaceDiskSection4.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 3736;
}

/*
equation index: 3737
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.sh2_len = max(disk.twoFaceDiskSection4.diskSection1.eps_arc, shield2_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3737(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3737};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[721]] /* disk.twoFaceDiskSection4.diskSection1.sh2_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[690]] /* disk.twoFaceDiskSection4.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1331]] /* shield2_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3737;
}

/*
equation index: 3738
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.sh2_a = disk.twoFaceDiskSection4.diskSection1.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3738(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3738};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[719]] /* disk.twoFaceDiskSection4.diskSection1.sh2_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[724]] /* disk.twoFaceDiskSection4.diskSection1.tpv_b PARAM */);
  threadData->lastEquationSolved = 3738;
}

/*
equation index: 3739
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.sh2_b = disk.twoFaceDiskSection4.diskSection1.sh2_a + disk.twoFaceDiskSection4.diskSection1.sh2_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3739(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3739};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[720]] /* disk.twoFaceDiskSection4.diskSection1.sh2_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[719]] /* disk.twoFaceDiskSection4.diskSection1.sh2_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[721]] /* disk.twoFaceDiskSection4.diskSection1.sh2_len PARAM */);
  threadData->lastEquationSolved = 3739;
}

/*
equation index: 3740
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.ovl_shield2.ss1b_deg = disk.twoFaceDiskSection4.diskSection1.sh2_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3740(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3740};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[715]] /* disk.twoFaceDiskSection4.diskSection1.ovl_shield2.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[720]] /* disk.twoFaceDiskSection4.diskSection1.sh2_b PARAM */);
  threadData->lastEquationSolved = 3740;
}

/*
equation index: 3741
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.ovl_shield2.ss1a_deg = disk.twoFaceDiskSection4.diskSection1.sh2_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3741(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3741};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[714]] /* disk.twoFaceDiskSection4.diskSection1.ovl_shield2.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[719]] /* disk.twoFaceDiskSection4.diskSection1.sh2_a PARAM */);
  threadData->lastEquationSolved = 3741;
}

/*
equation index: 3742
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.fracRad_TPV.Gr_base = Gr_tpv
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3742(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3742};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[691]] /* disk.twoFaceDiskSection4.diskSection1.fracRad_TPV.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[11]] /* Gr_tpv PARAM */);
  threadData->lastEquationSolved = 3742;
}

/*
equation index: 3743
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.fracRad_shield2.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3743(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3743};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[694]] /* disk.twoFaceDiskSection4.diskSection1.fracRad_shield2.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 3743;
}

/*
equation index: 3744
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.fracRad_shield1.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3744(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3744};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[693]] /* disk.twoFaceDiskSection4.diskSection1.fracRad_shield1.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 3744;
}

/*
equation index: 3745
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.fracRad_fuel.Gr_base = Gr_fuel
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3745(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3745};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[692]] /* disk.twoFaceDiskSection4.diskSection1.fracRad_fuel.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[9]] /* Gr_fuel PARAM */);
  threadData->lastEquationSolved = 3745;
}

/*
equation index: 3746
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.T_start = disk.twoFaceDiskSection4.T_start
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3746(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3746};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[675]] /* disk.twoFaceDiskSection4.diskSection1.T_start PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[673]] /* disk.twoFaceDiskSection4.T_start PARAM */);
  threadData->lastEquationSolved = 3746;
}

/*
equation index: 3747
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.tSwitch = disk.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3747(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3747};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[669]] /* disk.twoFaceDiskSection3.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[16]] /* disk.tSwitch PARAM */);
  threadData->lastEquationSolved = 3747;
}

/*
equation index: 3748
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.tSwitch = disk.twoFaceDiskSection3.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3748(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3748};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[665]] /* disk.twoFaceDiskSection3.diskSection2.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[669]] /* disk.twoFaceDiskSection3.tSwitch PARAM */);
  threadData->lastEquationSolved = 3748;
}

/*
equation index: 3749
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.conduction_shield2.tSwitch = disk.twoFaceDiskSection3.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3749(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3749};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[630]] /* disk.twoFaceDiskSection3.diskSection2.conduction_shield2.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[665]] /* disk.twoFaceDiskSection3.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 3749;
}

/*
equation index: 3750
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.conduction_TPV.tSwitch = disk.twoFaceDiskSection3.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3750(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3750};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[621]] /* disk.twoFaceDiskSection3.diskSection2.conduction_TPV.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[665]] /* disk.twoFaceDiskSection3.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 3750;
}

/*
equation index: 3751
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.conduction_shield.tSwitch = disk.twoFaceDiskSection3.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3751(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3751};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[627]] /* disk.twoFaceDiskSection3.diskSection2.conduction_shield.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[665]] /* disk.twoFaceDiskSection3.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 3751;
}

/*
equation index: 3752
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.conduction_fuel.tSwitch = disk.twoFaceDiskSection3.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3752(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3752};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[624]] /* disk.twoFaceDiskSection3.diskSection2.conduction_fuel.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[665]] /* disk.twoFaceDiskSection3.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 3752;
}

/*
equation index: 3753
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.C = disk.heat_capacity_section
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3753(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3753};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[562]] /* disk.twoFaceDiskSection3.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[15]] /* disk.heat_capacity_section PARAM */);
  threadData->lastEquationSolved = 3753;
}

/*
equation index: 3754
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.C_each = 0.5 * disk.twoFaceDiskSection3.C
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3754(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3754};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[563]] /* disk.twoFaceDiskSection3.C_each PARAM */) = (0.5) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[562]] /* disk.twoFaceDiskSection3.C PARAM */));
  threadData->lastEquationSolved = 3754;
}

/*
equation index: 3755
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.C = disk.twoFaceDiskSection3.C_each
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3755(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3755};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[617]] /* disk.twoFaceDiskSection3.diskSection2.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[563]] /* disk.twoFaceDiskSection3.C_each PARAM */);
  threadData->lastEquationSolved = 3755;
}

/*
equation index: 3756
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.disk_section_heatCapacitor.C = disk.twoFaceDiskSection3.diskSection2.C
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3756(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3756};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[632]] /* disk.twoFaceDiskSection3.diskSection2.disk_section_heatCapacitor.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[617]] /* disk.twoFaceDiskSection3.diskSection2.C PARAM */);
  threadData->lastEquationSolved = 3756;
}

/*
equation index: 3757
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.delta = 360.0 / (*Real*)(disk.twoFaceDiskSection3.diskSection2.N)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3757(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3757};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[631]] /* disk.twoFaceDiskSection3.diskSection2.delta PARAM */) = DIVISION_SIM(360.0,((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[39]] /* disk.twoFaceDiskSection3.diskSection2.N PARAM */)),"/*Real*/(disk.twoFaceDiskSection3.diskSection2.N)",equationIndexes);
  threadData->lastEquationSolved = 3757;
}

/*
equation index: 3759
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.section_num = disk.twoFaceDiskSection3.section_num
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3759(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3759};
  (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[40]] /* disk.twoFaceDiskSection3.diskSection2.section_num PARAM */) = (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[41]] /* disk.twoFaceDiskSection3.section_num PARAM */);
  threadData->lastEquationSolved = 3759;
}

/*
equation index: 3760
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.ms_a = (*Real*)(disk.twoFaceDiskSection3.diskSection2.section_num - 1) * disk.twoFaceDiskSection3.diskSection2.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3760(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3760};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[641]] /* disk.twoFaceDiskSection3.diskSection2.ms_a PARAM */) = (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[40]] /* disk.twoFaceDiskSection3.diskSection2.section_num PARAM */) - ((modelica_integer) 1))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[631]] /* disk.twoFaceDiskSection3.diskSection2.delta PARAM */));
  threadData->lastEquationSolved = 3760;
}

/*
equation index: 3761
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.ms_b = disk.twoFaceDiskSection3.diskSection2.ms_a + (if disk.twoFaceDiskSection3.diskSection2.Lm >= disk.twoFaceDiskSection3.diskSection2.N then (*Real*)(disk.twoFaceDiskSection3.diskSection2.Lm) * disk.twoFaceDiskSection3.diskSection2.delta - disk.twoFaceDiskSection3.diskSection2.eps_arc else (*Real*)(disk.twoFaceDiskSection3.diskSection2.Lm) * disk.twoFaceDiskSection3.diskSection2.delta)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3761(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3761};
  modelica_boolean tmp18;
  tmp18 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[38]] /* disk.twoFaceDiskSection3.diskSection2.Lm PARAM */),(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[39]] /* disk.twoFaceDiskSection3.diskSection2.N PARAM */));
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[642]] /* disk.twoFaceDiskSection3.diskSection2.ms_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[641]] /* disk.twoFaceDiskSection3.diskSection2.ms_a PARAM */) + (tmp18?(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[38]] /* disk.twoFaceDiskSection3.diskSection2.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[631]] /* disk.twoFaceDiskSection3.diskSection2.delta PARAM */)) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[633]] /* disk.twoFaceDiskSection3.diskSection2.eps_arc PARAM */):(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[38]] /* disk.twoFaceDiskSection3.diskSection2.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[631]] /* disk.twoFaceDiskSection3.diskSection2.delta PARAM */)));
  threadData->lastEquationSolved = 3761;
}

/*
equation index: 3762
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.ovl_shield1.ms1b_deg = disk.twoFaceDiskSection3.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3762(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3762};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[652]] /* disk.twoFaceDiskSection3.diskSection2.ovl_shield1.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[642]] /* disk.twoFaceDiskSection3.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 3762;
}

/*
equation index: 3763
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.ovl_shield1.ms1a_deg = disk.twoFaceDiskSection3.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3763(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3763};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[651]] /* disk.twoFaceDiskSection3.diskSection2.ovl_shield1.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[641]] /* disk.twoFaceDiskSection3.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 3763;
}

/*
equation index: 3764
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.sh1_len = max(disk.twoFaceDiskSection3.diskSection2.eps_arc, shield1_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3764(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3764};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[661]] /* disk.twoFaceDiskSection3.diskSection2.sh1_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[633]] /* disk.twoFaceDiskSection3.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1330]] /* shield1_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3764;
}

/*
equation index: 3765
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.fuel_len = max(disk.twoFaceDiskSection3.diskSection2.eps_arc, fuel_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3765(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3765};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[640]] /* disk.twoFaceDiskSection3.diskSection2.fuel_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[633]] /* disk.twoFaceDiskSection3.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1326]] /* fuel_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3765;
}

/*
equation index: 3767
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.fuel_b = disk.twoFaceDiskSection3.diskSection2.fuel_a + disk.twoFaceDiskSection3.diskSection2.fuel_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3767(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3767};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[639]] /* disk.twoFaceDiskSection3.diskSection2.fuel_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[638]] /* disk.twoFaceDiskSection3.diskSection2.fuel_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[640]] /* disk.twoFaceDiskSection3.diskSection2.fuel_len PARAM */);
  threadData->lastEquationSolved = 3767;
}

/*
equation index: 3768
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.sh1_a = disk.twoFaceDiskSection3.diskSection2.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3768(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3768};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[659]] /* disk.twoFaceDiskSection3.diskSection2.sh1_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[639]] /* disk.twoFaceDiskSection3.diskSection2.fuel_b PARAM */);
  threadData->lastEquationSolved = 3768;
}

/*
equation index: 3769
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.sh1_b = disk.twoFaceDiskSection3.diskSection2.sh1_a + disk.twoFaceDiskSection3.diskSection2.sh1_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3769(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3769};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[660]] /* disk.twoFaceDiskSection3.diskSection2.sh1_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[659]] /* disk.twoFaceDiskSection3.diskSection2.sh1_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[661]] /* disk.twoFaceDiskSection3.diskSection2.sh1_len PARAM */);
  threadData->lastEquationSolved = 3769;
}

/*
equation index: 3770
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.ovl_shield1.ss1b_deg = disk.twoFaceDiskSection3.diskSection2.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3770(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3770};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[654]] /* disk.twoFaceDiskSection3.diskSection2.ovl_shield1.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[660]] /* disk.twoFaceDiskSection3.diskSection2.sh1_b PARAM */);
  threadData->lastEquationSolved = 3770;
}

/*
equation index: 3771
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.ovl_shield1.ss1a_deg = disk.twoFaceDiskSection3.diskSection2.sh1_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3771(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3771};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[653]] /* disk.twoFaceDiskSection3.diskSection2.ovl_shield1.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[659]] /* disk.twoFaceDiskSection3.diskSection2.sh1_a PARAM */);
  threadData->lastEquationSolved = 3771;
}

/*
equation index: 3772
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.ovl_fuel.ms1b_deg = disk.twoFaceDiskSection3.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3772(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3772};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[648]] /* disk.twoFaceDiskSection3.diskSection2.ovl_fuel.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[642]] /* disk.twoFaceDiskSection3.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 3772;
}

/*
equation index: 3773
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.ovl_fuel.ms1a_deg = disk.twoFaceDiskSection3.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3773(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3773};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[647]] /* disk.twoFaceDiskSection3.diskSection2.ovl_fuel.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[641]] /* disk.twoFaceDiskSection3.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 3773;
}

/*
equation index: 3774
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.ovl_fuel.ss1b_deg = disk.twoFaceDiskSection3.diskSection2.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3774(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3774};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[650]] /* disk.twoFaceDiskSection3.diskSection2.ovl_fuel.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[639]] /* disk.twoFaceDiskSection3.diskSection2.fuel_b PARAM */);
  threadData->lastEquationSolved = 3774;
}

/*
equation index: 3775
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.ovl_fuel.ss1a_deg = disk.twoFaceDiskSection3.diskSection2.fuel_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3775(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3775};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[649]] /* disk.twoFaceDiskSection3.diskSection2.ovl_fuel.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[638]] /* disk.twoFaceDiskSection3.diskSection2.fuel_a PARAM */);
  threadData->lastEquationSolved = 3775;
}

/*
equation index: 3776
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.ovl_TPV.ms1b_deg = disk.twoFaceDiskSection3.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3776(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3776};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[644]] /* disk.twoFaceDiskSection3.diskSection2.ovl_TPV.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[642]] /* disk.twoFaceDiskSection3.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 3776;
}

/*
equation index: 3777
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.ovl_TPV.ms1a_deg = disk.twoFaceDiskSection3.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3777(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3777};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[643]] /* disk.twoFaceDiskSection3.diskSection2.ovl_TPV.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[641]] /* disk.twoFaceDiskSection3.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 3777;
}

/*
equation index: 3778
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.tpv_len = max(disk.twoFaceDiskSection3.diskSection2.eps_arc, tpv_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3778(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3778};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[668]] /* disk.twoFaceDiskSection3.diskSection2.tpv_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[633]] /* disk.twoFaceDiskSection3.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1333]] /* tpv_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3778;
}

/*
equation index: 3779
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.tpv_a = disk.twoFaceDiskSection3.diskSection2.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3779(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3779};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[666]] /* disk.twoFaceDiskSection3.diskSection2.tpv_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[660]] /* disk.twoFaceDiskSection3.diskSection2.sh1_b PARAM */);
  threadData->lastEquationSolved = 3779;
}

/*
equation index: 3780
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.tpv_b = disk.twoFaceDiskSection3.diskSection2.tpv_a + disk.twoFaceDiskSection3.diskSection2.tpv_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3780(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3780};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[667]] /* disk.twoFaceDiskSection3.diskSection2.tpv_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[666]] /* disk.twoFaceDiskSection3.diskSection2.tpv_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[668]] /* disk.twoFaceDiskSection3.diskSection2.tpv_len PARAM */);
  threadData->lastEquationSolved = 3780;
}

/*
equation index: 3781
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.ovl_TPV.ss1b_deg = disk.twoFaceDiskSection3.diskSection2.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3781(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3781};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[646]] /* disk.twoFaceDiskSection3.diskSection2.ovl_TPV.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[667]] /* disk.twoFaceDiskSection3.diskSection2.tpv_b PARAM */);
  threadData->lastEquationSolved = 3781;
}

/*
equation index: 3782
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.ovl_TPV.ss1a_deg = disk.twoFaceDiskSection3.diskSection2.tpv_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3782(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3782};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[645]] /* disk.twoFaceDiskSection3.diskSection2.ovl_TPV.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[666]] /* disk.twoFaceDiskSection3.diskSection2.tpv_a PARAM */);
  threadData->lastEquationSolved = 3782;
}

/*
equation index: 3783
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.ovl_shield2.ms1b_deg = disk.twoFaceDiskSection3.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3783(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3783};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[656]] /* disk.twoFaceDiskSection3.diskSection2.ovl_shield2.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[642]] /* disk.twoFaceDiskSection3.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 3783;
}

/*
equation index: 3784
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.ovl_shield2.ms1a_deg = disk.twoFaceDiskSection3.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3784(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3784};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[655]] /* disk.twoFaceDiskSection3.diskSection2.ovl_shield2.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[641]] /* disk.twoFaceDiskSection3.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 3784;
}

/*
equation index: 3785
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.sh2_len = max(disk.twoFaceDiskSection3.diskSection2.eps_arc, shield2_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3785(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3785};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[664]] /* disk.twoFaceDiskSection3.diskSection2.sh2_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[633]] /* disk.twoFaceDiskSection3.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1331]] /* shield2_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3785;
}

/*
equation index: 3786
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.sh2_a = disk.twoFaceDiskSection3.diskSection2.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3786(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3786};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[662]] /* disk.twoFaceDiskSection3.diskSection2.sh2_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[667]] /* disk.twoFaceDiskSection3.diskSection2.tpv_b PARAM */);
  threadData->lastEquationSolved = 3786;
}

/*
equation index: 3787
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.sh2_b = disk.twoFaceDiskSection3.diskSection2.sh2_a + disk.twoFaceDiskSection3.diskSection2.sh2_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3787(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3787};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[663]] /* disk.twoFaceDiskSection3.diskSection2.sh2_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[662]] /* disk.twoFaceDiskSection3.diskSection2.sh2_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[664]] /* disk.twoFaceDiskSection3.diskSection2.sh2_len PARAM */);
  threadData->lastEquationSolved = 3787;
}

/*
equation index: 3788
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.ovl_shield2.ss1b_deg = disk.twoFaceDiskSection3.diskSection2.sh2_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3788(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3788};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[658]] /* disk.twoFaceDiskSection3.diskSection2.ovl_shield2.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[663]] /* disk.twoFaceDiskSection3.diskSection2.sh2_b PARAM */);
  threadData->lastEquationSolved = 3788;
}

/*
equation index: 3789
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.ovl_shield2.ss1a_deg = disk.twoFaceDiskSection3.diskSection2.sh2_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3789(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3789};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[657]] /* disk.twoFaceDiskSection3.diskSection2.ovl_shield2.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[662]] /* disk.twoFaceDiskSection3.diskSection2.sh2_a PARAM */);
  threadData->lastEquationSolved = 3789;
}

/*
equation index: 3790
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.fracRad_TPV.Gr_base = Gr_tpv
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3790(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3790};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[634]] /* disk.twoFaceDiskSection3.diskSection2.fracRad_TPV.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[11]] /* Gr_tpv PARAM */);
  threadData->lastEquationSolved = 3790;
}

/*
equation index: 3791
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.fracRad_shield2.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3791(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3791};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[637]] /* disk.twoFaceDiskSection3.diskSection2.fracRad_shield2.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 3791;
}

/*
equation index: 3792
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.fracRad_shield1.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3792(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3792};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[636]] /* disk.twoFaceDiskSection3.diskSection2.fracRad_shield1.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 3792;
}

/*
equation index: 3793
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.fracRad_fuel.Gr_base = Gr_fuel
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3793(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3793};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[635]] /* disk.twoFaceDiskSection3.diskSection2.fracRad_fuel.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[9]] /* Gr_fuel PARAM */);
  threadData->lastEquationSolved = 3793;
}

/*
equation index: 3794
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.T_start = disk.T_start
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3794(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3794};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[564]] /* disk.twoFaceDiskSection3.T_start PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[14]] /* disk.T_start PARAM */);
  threadData->lastEquationSolved = 3794;
}

/*
equation index: 3795
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.T_start = disk.twoFaceDiskSection3.T_start
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3795(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3795};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[618]] /* disk.twoFaceDiskSection3.diskSection2.T_start PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[564]] /* disk.twoFaceDiskSection3.T_start PARAM */);
  threadData->lastEquationSolved = 3795;
}

/*
equation index: 3796
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.tSwitch = disk.twoFaceDiskSection3.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3796(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3796};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[613]] /* disk.twoFaceDiskSection3.diskSection1.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[669]] /* disk.twoFaceDiskSection3.tSwitch PARAM */);
  threadData->lastEquationSolved = 3796;
}

/*
equation index: 3797
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.conduction_shield2.tSwitch = disk.twoFaceDiskSection3.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3797(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3797};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[578]] /* disk.twoFaceDiskSection3.diskSection1.conduction_shield2.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[613]] /* disk.twoFaceDiskSection3.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3797;
}

/*
equation index: 3798
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.conduction_TPV.tSwitch = disk.twoFaceDiskSection3.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3798(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3798};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[569]] /* disk.twoFaceDiskSection3.diskSection1.conduction_TPV.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[613]] /* disk.twoFaceDiskSection3.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3798;
}

/*
equation index: 3799
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.conduction_shield.tSwitch = disk.twoFaceDiskSection3.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3799(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3799};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[575]] /* disk.twoFaceDiskSection3.diskSection1.conduction_shield.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[613]] /* disk.twoFaceDiskSection3.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3799;
}

/*
equation index: 3800
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.conduction_fuel.tSwitch = disk.twoFaceDiskSection3.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3800(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3800};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[572]] /* disk.twoFaceDiskSection3.diskSection1.conduction_fuel.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[613]] /* disk.twoFaceDiskSection3.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3800;
}

/*
equation index: 3801
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.C = disk.twoFaceDiskSection3.C_each
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3801(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3801};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[565]] /* disk.twoFaceDiskSection3.diskSection1.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[563]] /* disk.twoFaceDiskSection3.C_each PARAM */);
  threadData->lastEquationSolved = 3801;
}

/*
equation index: 3802
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.disk_section_heatCapacitor.C = disk.twoFaceDiskSection3.diskSection1.C
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3802(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3802};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[580]] /* disk.twoFaceDiskSection3.diskSection1.disk_section_heatCapacitor.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[565]] /* disk.twoFaceDiskSection3.diskSection1.C PARAM */);
  threadData->lastEquationSolved = 3802;
}

/*
equation index: 3803
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.delta = 360.0 / (*Real*)(disk.twoFaceDiskSection3.diskSection1.N)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3803(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3803};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[579]] /* disk.twoFaceDiskSection3.diskSection1.delta PARAM */) = DIVISION_SIM(360.0,((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[36]] /* disk.twoFaceDiskSection3.diskSection1.N PARAM */)),"/*Real*/(disk.twoFaceDiskSection3.diskSection1.N)",equationIndexes);
  threadData->lastEquationSolved = 3803;
}

/*
equation index: 3805
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.section_num = disk.twoFaceDiskSection3.section_num
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3805(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3805};
  (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[37]] /* disk.twoFaceDiskSection3.diskSection1.section_num PARAM */) = (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[41]] /* disk.twoFaceDiskSection3.section_num PARAM */);
  threadData->lastEquationSolved = 3805;
}

/*
equation index: 3806
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.ms_a = (*Real*)(disk.twoFaceDiskSection3.diskSection1.section_num - 1) * disk.twoFaceDiskSection3.diskSection1.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3806(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3806};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[589]] /* disk.twoFaceDiskSection3.diskSection1.ms_a PARAM */) = (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[37]] /* disk.twoFaceDiskSection3.diskSection1.section_num PARAM */) - ((modelica_integer) 1))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[579]] /* disk.twoFaceDiskSection3.diskSection1.delta PARAM */));
  threadData->lastEquationSolved = 3806;
}

/*
equation index: 3807
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.ms_b = disk.twoFaceDiskSection3.diskSection1.ms_a + (if disk.twoFaceDiskSection3.diskSection1.Lm >= disk.twoFaceDiskSection3.diskSection1.N then (*Real*)(disk.twoFaceDiskSection3.diskSection1.Lm) * disk.twoFaceDiskSection3.diskSection1.delta - disk.twoFaceDiskSection3.diskSection1.eps_arc else (*Real*)(disk.twoFaceDiskSection3.diskSection1.Lm) * disk.twoFaceDiskSection3.diskSection1.delta)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3807(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3807};
  modelica_boolean tmp19;
  tmp19 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[35]] /* disk.twoFaceDiskSection3.diskSection1.Lm PARAM */),(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[36]] /* disk.twoFaceDiskSection3.diskSection1.N PARAM */));
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[590]] /* disk.twoFaceDiskSection3.diskSection1.ms_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[589]] /* disk.twoFaceDiskSection3.diskSection1.ms_a PARAM */) + (tmp19?(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[35]] /* disk.twoFaceDiskSection3.diskSection1.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[579]] /* disk.twoFaceDiskSection3.diskSection1.delta PARAM */)) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[581]] /* disk.twoFaceDiskSection3.diskSection1.eps_arc PARAM */):(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[35]] /* disk.twoFaceDiskSection3.diskSection1.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[579]] /* disk.twoFaceDiskSection3.diskSection1.delta PARAM */)));
  threadData->lastEquationSolved = 3807;
}

/*
equation index: 3808
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.ovl_shield1.ms1b_deg = disk.twoFaceDiskSection3.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3808(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3808};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[600]] /* disk.twoFaceDiskSection3.diskSection1.ovl_shield1.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[590]] /* disk.twoFaceDiskSection3.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 3808;
}

/*
equation index: 3809
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.ovl_shield1.ms1a_deg = disk.twoFaceDiskSection3.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3809(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3809};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[599]] /* disk.twoFaceDiskSection3.diskSection1.ovl_shield1.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[589]] /* disk.twoFaceDiskSection3.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 3809;
}

/*
equation index: 3810
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.sh1_len = max(disk.twoFaceDiskSection3.diskSection1.eps_arc, shield1_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3810(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3810};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[609]] /* disk.twoFaceDiskSection3.diskSection1.sh1_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[581]] /* disk.twoFaceDiskSection3.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1330]] /* shield1_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3810;
}

/*
equation index: 3811
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.fuel_len = max(disk.twoFaceDiskSection3.diskSection1.eps_arc, fuel_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3811(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3811};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[588]] /* disk.twoFaceDiskSection3.diskSection1.fuel_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[581]] /* disk.twoFaceDiskSection3.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1326]] /* fuel_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3811;
}

/*
equation index: 3813
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.fuel_b = disk.twoFaceDiskSection3.diskSection1.fuel_a + disk.twoFaceDiskSection3.diskSection1.fuel_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3813(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3813};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[587]] /* disk.twoFaceDiskSection3.diskSection1.fuel_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[586]] /* disk.twoFaceDiskSection3.diskSection1.fuel_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[588]] /* disk.twoFaceDiskSection3.diskSection1.fuel_len PARAM */);
  threadData->lastEquationSolved = 3813;
}

/*
equation index: 3814
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.sh1_a = disk.twoFaceDiskSection3.diskSection1.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3814(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3814};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[607]] /* disk.twoFaceDiskSection3.diskSection1.sh1_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[587]] /* disk.twoFaceDiskSection3.diskSection1.fuel_b PARAM */);
  threadData->lastEquationSolved = 3814;
}

/*
equation index: 3815
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.sh1_b = disk.twoFaceDiskSection3.diskSection1.sh1_a + disk.twoFaceDiskSection3.diskSection1.sh1_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3815(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3815};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[608]] /* disk.twoFaceDiskSection3.diskSection1.sh1_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[607]] /* disk.twoFaceDiskSection3.diskSection1.sh1_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[609]] /* disk.twoFaceDiskSection3.diskSection1.sh1_len PARAM */);
  threadData->lastEquationSolved = 3815;
}

/*
equation index: 3816
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.ovl_shield1.ss1b_deg = disk.twoFaceDiskSection3.diskSection1.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3816(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3816};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[602]] /* disk.twoFaceDiskSection3.diskSection1.ovl_shield1.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[608]] /* disk.twoFaceDiskSection3.diskSection1.sh1_b PARAM */);
  threadData->lastEquationSolved = 3816;
}

/*
equation index: 3817
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.ovl_shield1.ss1a_deg = disk.twoFaceDiskSection3.diskSection1.sh1_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3817(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3817};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[601]] /* disk.twoFaceDiskSection3.diskSection1.ovl_shield1.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[607]] /* disk.twoFaceDiskSection3.diskSection1.sh1_a PARAM */);
  threadData->lastEquationSolved = 3817;
}

/*
equation index: 3818
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.ovl_fuel.ms1b_deg = disk.twoFaceDiskSection3.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3818(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3818};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[596]] /* disk.twoFaceDiskSection3.diskSection1.ovl_fuel.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[590]] /* disk.twoFaceDiskSection3.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 3818;
}

/*
equation index: 3819
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.ovl_fuel.ms1a_deg = disk.twoFaceDiskSection3.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3819(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3819};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[595]] /* disk.twoFaceDiskSection3.diskSection1.ovl_fuel.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[589]] /* disk.twoFaceDiskSection3.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 3819;
}

/*
equation index: 3820
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.ovl_fuel.ss1b_deg = disk.twoFaceDiskSection3.diskSection1.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3820(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3820};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[598]] /* disk.twoFaceDiskSection3.diskSection1.ovl_fuel.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[587]] /* disk.twoFaceDiskSection3.diskSection1.fuel_b PARAM */);
  threadData->lastEquationSolved = 3820;
}

/*
equation index: 3821
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.ovl_fuel.ss1a_deg = disk.twoFaceDiskSection3.diskSection1.fuel_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3821(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3821};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[597]] /* disk.twoFaceDiskSection3.diskSection1.ovl_fuel.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[586]] /* disk.twoFaceDiskSection3.diskSection1.fuel_a PARAM */);
  threadData->lastEquationSolved = 3821;
}

/*
equation index: 3822
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.ovl_TPV.ms1b_deg = disk.twoFaceDiskSection3.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3822(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3822};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[592]] /* disk.twoFaceDiskSection3.diskSection1.ovl_TPV.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[590]] /* disk.twoFaceDiskSection3.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 3822;
}

/*
equation index: 3823
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.ovl_TPV.ms1a_deg = disk.twoFaceDiskSection3.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3823(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3823};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[591]] /* disk.twoFaceDiskSection3.diskSection1.ovl_TPV.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[589]] /* disk.twoFaceDiskSection3.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 3823;
}

/*
equation index: 3824
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.tpv_len = max(disk.twoFaceDiskSection3.diskSection1.eps_arc, tpv_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3824(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3824};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[616]] /* disk.twoFaceDiskSection3.diskSection1.tpv_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[581]] /* disk.twoFaceDiskSection3.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1333]] /* tpv_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3824;
}

/*
equation index: 3825
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.tpv_a = disk.twoFaceDiskSection3.diskSection1.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3825(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3825};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[614]] /* disk.twoFaceDiskSection3.diskSection1.tpv_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[608]] /* disk.twoFaceDiskSection3.diskSection1.sh1_b PARAM */);
  threadData->lastEquationSolved = 3825;
}

/*
equation index: 3826
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.tpv_b = disk.twoFaceDiskSection3.diskSection1.tpv_a + disk.twoFaceDiskSection3.diskSection1.tpv_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3826(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3826};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[615]] /* disk.twoFaceDiskSection3.diskSection1.tpv_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[614]] /* disk.twoFaceDiskSection3.diskSection1.tpv_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[616]] /* disk.twoFaceDiskSection3.diskSection1.tpv_len PARAM */);
  threadData->lastEquationSolved = 3826;
}

/*
equation index: 3827
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.ovl_TPV.ss1b_deg = disk.twoFaceDiskSection3.diskSection1.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3827(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3827};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[594]] /* disk.twoFaceDiskSection3.diskSection1.ovl_TPV.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[615]] /* disk.twoFaceDiskSection3.diskSection1.tpv_b PARAM */);
  threadData->lastEquationSolved = 3827;
}
OMC_DISABLE_OPT
void RIMAEL_Reactor_updateBoundParameters_1(DATA *data, threadData_t *threadData)
{
  static void (*const eqFunctions[446])(DATA*, threadData_t*) = {
    RIMAEL_Reactor_eqFunction_3362,
    RIMAEL_Reactor_eqFunction_3363,
    RIMAEL_Reactor_eqFunction_3364,
    RIMAEL_Reactor_eqFunction_3365,
    RIMAEL_Reactor_eqFunction_3366,
    RIMAEL_Reactor_eqFunction_3367,
    RIMAEL_Reactor_eqFunction_3368,
    RIMAEL_Reactor_eqFunction_3369,
    RIMAEL_Reactor_eqFunction_3370,
    RIMAEL_Reactor_eqFunction_3371,
    RIMAEL_Reactor_eqFunction_3372,
    RIMAEL_Reactor_eqFunction_3373,
    RIMAEL_Reactor_eqFunction_3374,
    RIMAEL_Reactor_eqFunction_3375,
    RIMAEL_Reactor_eqFunction_3376,
    RIMAEL_Reactor_eqFunction_3377,
    RIMAEL_Reactor_eqFunction_3378,
    RIMAEL_Reactor_eqFunction_3379,
    RIMAEL_Reactor_eqFunction_3380,
    RIMAEL_Reactor_eqFunction_3381,
    RIMAEL_Reactor_eqFunction_3383,
    RIMAEL_Reactor_eqFunction_3384,
    RIMAEL_Reactor_eqFunction_3385,
    RIMAEL_Reactor_eqFunction_3386,
    RIMAEL_Reactor_eqFunction_3387,
    RIMAEL_Reactor_eqFunction_3388,
    RIMAEL_Reactor_eqFunction_3389,
    RIMAEL_Reactor_eqFunction_3391,
    RIMAEL_Reactor_eqFunction_3392,
    RIMAEL_Reactor_eqFunction_3393,
    RIMAEL_Reactor_eqFunction_3394,
    RIMAEL_Reactor_eqFunction_3395,
    RIMAEL_Reactor_eqFunction_3396,
    RIMAEL_Reactor_eqFunction_3397,
    RIMAEL_Reactor_eqFunction_3398,
    RIMAEL_Reactor_eqFunction_3399,
    RIMAEL_Reactor_eqFunction_3400,
    RIMAEL_Reactor_eqFunction_3401,
    RIMAEL_Reactor_eqFunction_3402,
    RIMAEL_Reactor_eqFunction_3403,
    RIMAEL_Reactor_eqFunction_3404,
    RIMAEL_Reactor_eqFunction_3405,
    RIMAEL_Reactor_eqFunction_3406,
    RIMAEL_Reactor_eqFunction_3407,
    RIMAEL_Reactor_eqFunction_3408,
    RIMAEL_Reactor_eqFunction_3409,
    RIMAEL_Reactor_eqFunction_3410,
    RIMAEL_Reactor_eqFunction_3411,
    RIMAEL_Reactor_eqFunction_3412,
    RIMAEL_Reactor_eqFunction_3413,
    RIMAEL_Reactor_eqFunction_3414,
    RIMAEL_Reactor_eqFunction_3415,
    RIMAEL_Reactor_eqFunction_3416,
    RIMAEL_Reactor_eqFunction_3417,
    RIMAEL_Reactor_eqFunction_3418,
    RIMAEL_Reactor_eqFunction_3419,
    RIMAEL_Reactor_eqFunction_3420,
    RIMAEL_Reactor_eqFunction_3421,
    RIMAEL_Reactor_eqFunction_3422,
    RIMAEL_Reactor_eqFunction_3423,
    RIMAEL_Reactor_eqFunction_3424,
    RIMAEL_Reactor_eqFunction_3425,
    RIMAEL_Reactor_eqFunction_3426,
    RIMAEL_Reactor_eqFunction_3427,
    RIMAEL_Reactor_eqFunction_3429,
    RIMAEL_Reactor_eqFunction_3430,
    RIMAEL_Reactor_eqFunction_3431,
    RIMAEL_Reactor_eqFunction_3432,
    RIMAEL_Reactor_eqFunction_3433,
    RIMAEL_Reactor_eqFunction_3434,
    RIMAEL_Reactor_eqFunction_3435,
    RIMAEL_Reactor_eqFunction_3437,
    RIMAEL_Reactor_eqFunction_3438,
    RIMAEL_Reactor_eqFunction_3439,
    RIMAEL_Reactor_eqFunction_3440,
    RIMAEL_Reactor_eqFunction_3441,
    RIMAEL_Reactor_eqFunction_3442,
    RIMAEL_Reactor_eqFunction_3443,
    RIMAEL_Reactor_eqFunction_3444,
    RIMAEL_Reactor_eqFunction_3445,
    RIMAEL_Reactor_eqFunction_3446,
    RIMAEL_Reactor_eqFunction_3447,
    RIMAEL_Reactor_eqFunction_3448,
    RIMAEL_Reactor_eqFunction_3449,
    RIMAEL_Reactor_eqFunction_3450,
    RIMAEL_Reactor_eqFunction_3451,
    RIMAEL_Reactor_eqFunction_3452,
    RIMAEL_Reactor_eqFunction_3453,
    RIMAEL_Reactor_eqFunction_3454,
    RIMAEL_Reactor_eqFunction_3455,
    RIMAEL_Reactor_eqFunction_3456,
    RIMAEL_Reactor_eqFunction_3457,
    RIMAEL_Reactor_eqFunction_3458,
    RIMAEL_Reactor_eqFunction_3459,
    RIMAEL_Reactor_eqFunction_3460,
    RIMAEL_Reactor_eqFunction_3461,
    RIMAEL_Reactor_eqFunction_3462,
    RIMAEL_Reactor_eqFunction_3463,
    RIMAEL_Reactor_eqFunction_3464,
    RIMAEL_Reactor_eqFunction_3465,
    RIMAEL_Reactor_eqFunction_3466,
    RIMAEL_Reactor_eqFunction_3467,
    RIMAEL_Reactor_eqFunction_3468,
    RIMAEL_Reactor_eqFunction_3469,
    RIMAEL_Reactor_eqFunction_3470,
    RIMAEL_Reactor_eqFunction_3471,
    RIMAEL_Reactor_eqFunction_3472,
    RIMAEL_Reactor_eqFunction_3473,
    RIMAEL_Reactor_eqFunction_3474,
    RIMAEL_Reactor_eqFunction_3475,
    RIMAEL_Reactor_eqFunction_3477,
    RIMAEL_Reactor_eqFunction_3478,
    RIMAEL_Reactor_eqFunction_3479,
    RIMAEL_Reactor_eqFunction_3480,
    RIMAEL_Reactor_eqFunction_3481,
    RIMAEL_Reactor_eqFunction_3482,
    RIMAEL_Reactor_eqFunction_3483,
    RIMAEL_Reactor_eqFunction_3485,
    RIMAEL_Reactor_eqFunction_3486,
    RIMAEL_Reactor_eqFunction_3487,
    RIMAEL_Reactor_eqFunction_3488,
    RIMAEL_Reactor_eqFunction_3489,
    RIMAEL_Reactor_eqFunction_3490,
    RIMAEL_Reactor_eqFunction_3491,
    RIMAEL_Reactor_eqFunction_3492,
    RIMAEL_Reactor_eqFunction_3493,
    RIMAEL_Reactor_eqFunction_3494,
    RIMAEL_Reactor_eqFunction_3495,
    RIMAEL_Reactor_eqFunction_3496,
    RIMAEL_Reactor_eqFunction_3497,
    RIMAEL_Reactor_eqFunction_3498,
    RIMAEL_Reactor_eqFunction_3499,
    RIMAEL_Reactor_eqFunction_3500,
    RIMAEL_Reactor_eqFunction_3501,
    RIMAEL_Reactor_eqFunction_3502,
    RIMAEL_Reactor_eqFunction_3503,
    RIMAEL_Reactor_eqFunction_3504,
    RIMAEL_Reactor_eqFunction_3505,
    RIMAEL_Reactor_eqFunction_3506,
    RIMAEL_Reactor_eqFunction_3507,
    RIMAEL_Reactor_eqFunction_3508,
    RIMAEL_Reactor_eqFunction_3509,
    RIMAEL_Reactor_eqFunction_3510,
    RIMAEL_Reactor_eqFunction_3511,
    RIMAEL_Reactor_eqFunction_3512,
    RIMAEL_Reactor_eqFunction_3513,
    RIMAEL_Reactor_eqFunction_3514,
    RIMAEL_Reactor_eqFunction_3515,
    RIMAEL_Reactor_eqFunction_3516,
    RIMAEL_Reactor_eqFunction_3517,
    RIMAEL_Reactor_eqFunction_3518,
    RIMAEL_Reactor_eqFunction_3519,
    RIMAEL_Reactor_eqFunction_3520,
    RIMAEL_Reactor_eqFunction_3521,
    RIMAEL_Reactor_eqFunction_3523,
    RIMAEL_Reactor_eqFunction_3524,
    RIMAEL_Reactor_eqFunction_3525,
    RIMAEL_Reactor_eqFunction_3526,
    RIMAEL_Reactor_eqFunction_3527,
    RIMAEL_Reactor_eqFunction_3528,
    RIMAEL_Reactor_eqFunction_3529,
    RIMAEL_Reactor_eqFunction_3531,
    RIMAEL_Reactor_eqFunction_3532,
    RIMAEL_Reactor_eqFunction_3533,
    RIMAEL_Reactor_eqFunction_3534,
    RIMAEL_Reactor_eqFunction_3535,
    RIMAEL_Reactor_eqFunction_3536,
    RIMAEL_Reactor_eqFunction_3537,
    RIMAEL_Reactor_eqFunction_3538,
    RIMAEL_Reactor_eqFunction_3539,
    RIMAEL_Reactor_eqFunction_3540,
    RIMAEL_Reactor_eqFunction_3541,
    RIMAEL_Reactor_eqFunction_3542,
    RIMAEL_Reactor_eqFunction_3543,
    RIMAEL_Reactor_eqFunction_3544,
    RIMAEL_Reactor_eqFunction_3545,
    RIMAEL_Reactor_eqFunction_3546,
    RIMAEL_Reactor_eqFunction_3547,
    RIMAEL_Reactor_eqFunction_3548,
    RIMAEL_Reactor_eqFunction_3549,
    RIMAEL_Reactor_eqFunction_3550,
    RIMAEL_Reactor_eqFunction_3551,
    RIMAEL_Reactor_eqFunction_3552,
    RIMAEL_Reactor_eqFunction_3553,
    RIMAEL_Reactor_eqFunction_3554,
    RIMAEL_Reactor_eqFunction_3555,
    RIMAEL_Reactor_eqFunction_3556,
    RIMAEL_Reactor_eqFunction_3557,
    RIMAEL_Reactor_eqFunction_3558,
    RIMAEL_Reactor_eqFunction_3559,
    RIMAEL_Reactor_eqFunction_3560,
    RIMAEL_Reactor_eqFunction_3561,
    RIMAEL_Reactor_eqFunction_3562,
    RIMAEL_Reactor_eqFunction_3563,
    RIMAEL_Reactor_eqFunction_3564,
    RIMAEL_Reactor_eqFunction_3565,
    RIMAEL_Reactor_eqFunction_3566,
    RIMAEL_Reactor_eqFunction_3567,
    RIMAEL_Reactor_eqFunction_3568,
    RIMAEL_Reactor_eqFunction_3569,
    RIMAEL_Reactor_eqFunction_3571,
    RIMAEL_Reactor_eqFunction_3572,
    RIMAEL_Reactor_eqFunction_3573,
    RIMAEL_Reactor_eqFunction_3574,
    RIMAEL_Reactor_eqFunction_3575,
    RIMAEL_Reactor_eqFunction_3576,
    RIMAEL_Reactor_eqFunction_3577,
    RIMAEL_Reactor_eqFunction_3579,
    RIMAEL_Reactor_eqFunction_3580,
    RIMAEL_Reactor_eqFunction_3581,
    RIMAEL_Reactor_eqFunction_3582,
    RIMAEL_Reactor_eqFunction_3583,
    RIMAEL_Reactor_eqFunction_3584,
    RIMAEL_Reactor_eqFunction_3585,
    RIMAEL_Reactor_eqFunction_3586,
    RIMAEL_Reactor_eqFunction_3587,
    RIMAEL_Reactor_eqFunction_3588,
    RIMAEL_Reactor_eqFunction_3589,
    RIMAEL_Reactor_eqFunction_3590,
    RIMAEL_Reactor_eqFunction_3591,
    RIMAEL_Reactor_eqFunction_3592,
    RIMAEL_Reactor_eqFunction_3593,
    RIMAEL_Reactor_eqFunction_3594,
    RIMAEL_Reactor_eqFunction_3595,
    RIMAEL_Reactor_eqFunction_3596,
    RIMAEL_Reactor_eqFunction_3597,
    RIMAEL_Reactor_eqFunction_3598,
    RIMAEL_Reactor_eqFunction_3599,
    RIMAEL_Reactor_eqFunction_3600,
    RIMAEL_Reactor_eqFunction_3601,
    RIMAEL_Reactor_eqFunction_3602,
    RIMAEL_Reactor_eqFunction_3603,
    RIMAEL_Reactor_eqFunction_3604,
    RIMAEL_Reactor_eqFunction_3605,
    RIMAEL_Reactor_eqFunction_3606,
    RIMAEL_Reactor_eqFunction_3607,
    RIMAEL_Reactor_eqFunction_3608,
    RIMAEL_Reactor_eqFunction_3609,
    RIMAEL_Reactor_eqFunction_3610,
    RIMAEL_Reactor_eqFunction_3611,
    RIMAEL_Reactor_eqFunction_3612,
    RIMAEL_Reactor_eqFunction_3613,
    RIMAEL_Reactor_eqFunction_3614,
    RIMAEL_Reactor_eqFunction_3615,
    RIMAEL_Reactor_eqFunction_3617,
    RIMAEL_Reactor_eqFunction_3618,
    RIMAEL_Reactor_eqFunction_3619,
    RIMAEL_Reactor_eqFunction_3620,
    RIMAEL_Reactor_eqFunction_3621,
    RIMAEL_Reactor_eqFunction_3622,
    RIMAEL_Reactor_eqFunction_3623,
    RIMAEL_Reactor_eqFunction_3625,
    RIMAEL_Reactor_eqFunction_3626,
    RIMAEL_Reactor_eqFunction_3627,
    RIMAEL_Reactor_eqFunction_3628,
    RIMAEL_Reactor_eqFunction_3629,
    RIMAEL_Reactor_eqFunction_3630,
    RIMAEL_Reactor_eqFunction_3631,
    RIMAEL_Reactor_eqFunction_3632,
    RIMAEL_Reactor_eqFunction_3633,
    RIMAEL_Reactor_eqFunction_3634,
    RIMAEL_Reactor_eqFunction_3635,
    RIMAEL_Reactor_eqFunction_3636,
    RIMAEL_Reactor_eqFunction_3637,
    RIMAEL_Reactor_eqFunction_3638,
    RIMAEL_Reactor_eqFunction_3639,
    RIMAEL_Reactor_eqFunction_3640,
    RIMAEL_Reactor_eqFunction_3641,
    RIMAEL_Reactor_eqFunction_3642,
    RIMAEL_Reactor_eqFunction_3643,
    RIMAEL_Reactor_eqFunction_3644,
    RIMAEL_Reactor_eqFunction_3645,
    RIMAEL_Reactor_eqFunction_3646,
    RIMAEL_Reactor_eqFunction_3647,
    RIMAEL_Reactor_eqFunction_3648,
    RIMAEL_Reactor_eqFunction_3649,
    RIMAEL_Reactor_eqFunction_3650,
    RIMAEL_Reactor_eqFunction_3651,
    RIMAEL_Reactor_eqFunction_3652,
    RIMAEL_Reactor_eqFunction_3653,
    RIMAEL_Reactor_eqFunction_3654,
    RIMAEL_Reactor_eqFunction_3655,
    RIMAEL_Reactor_eqFunction_3656,
    RIMAEL_Reactor_eqFunction_3657,
    RIMAEL_Reactor_eqFunction_3658,
    RIMAEL_Reactor_eqFunction_3659,
    RIMAEL_Reactor_eqFunction_3660,
    RIMAEL_Reactor_eqFunction_3661,
    RIMAEL_Reactor_eqFunction_3662,
    RIMAEL_Reactor_eqFunction_3663,
    RIMAEL_Reactor_eqFunction_3665,
    RIMAEL_Reactor_eqFunction_3666,
    RIMAEL_Reactor_eqFunction_3667,
    RIMAEL_Reactor_eqFunction_3668,
    RIMAEL_Reactor_eqFunction_3669,
    RIMAEL_Reactor_eqFunction_3670,
    RIMAEL_Reactor_eqFunction_3671,
    RIMAEL_Reactor_eqFunction_3673,
    RIMAEL_Reactor_eqFunction_3674,
    RIMAEL_Reactor_eqFunction_3675,
    RIMAEL_Reactor_eqFunction_3676,
    RIMAEL_Reactor_eqFunction_3677,
    RIMAEL_Reactor_eqFunction_3678,
    RIMAEL_Reactor_eqFunction_3679,
    RIMAEL_Reactor_eqFunction_3680,
    RIMAEL_Reactor_eqFunction_3681,
    RIMAEL_Reactor_eqFunction_3682,
    RIMAEL_Reactor_eqFunction_3683,
    RIMAEL_Reactor_eqFunction_3684,
    RIMAEL_Reactor_eqFunction_3685,
    RIMAEL_Reactor_eqFunction_3686,
    RIMAEL_Reactor_eqFunction_3687,
    RIMAEL_Reactor_eqFunction_3688,
    RIMAEL_Reactor_eqFunction_3689,
    RIMAEL_Reactor_eqFunction_3690,
    RIMAEL_Reactor_eqFunction_3691,
    RIMAEL_Reactor_eqFunction_3692,
    RIMAEL_Reactor_eqFunction_3693,
    RIMAEL_Reactor_eqFunction_3694,
    RIMAEL_Reactor_eqFunction_3695,
    RIMAEL_Reactor_eqFunction_3696,
    RIMAEL_Reactor_eqFunction_3697,
    RIMAEL_Reactor_eqFunction_3698,
    RIMAEL_Reactor_eqFunction_3699,
    RIMAEL_Reactor_eqFunction_3700,
    RIMAEL_Reactor_eqFunction_3701,
    RIMAEL_Reactor_eqFunction_3702,
    RIMAEL_Reactor_eqFunction_3703,
    RIMAEL_Reactor_eqFunction_3704,
    RIMAEL_Reactor_eqFunction_3705,
    RIMAEL_Reactor_eqFunction_3706,
    RIMAEL_Reactor_eqFunction_3707,
    RIMAEL_Reactor_eqFunction_3708,
    RIMAEL_Reactor_eqFunction_3709,
    RIMAEL_Reactor_eqFunction_3711,
    RIMAEL_Reactor_eqFunction_3712,
    RIMAEL_Reactor_eqFunction_3713,
    RIMAEL_Reactor_eqFunction_3714,
    RIMAEL_Reactor_eqFunction_3715,
    RIMAEL_Reactor_eqFunction_3716,
    RIMAEL_Reactor_eqFunction_3717,
    RIMAEL_Reactor_eqFunction_3719,
    RIMAEL_Reactor_eqFunction_3720,
    RIMAEL_Reactor_eqFunction_3721,
    RIMAEL_Reactor_eqFunction_3722,
    RIMAEL_Reactor_eqFunction_3723,
    RIMAEL_Reactor_eqFunction_3724,
    RIMAEL_Reactor_eqFunction_3725,
    RIMAEL_Reactor_eqFunction_3726,
    RIMAEL_Reactor_eqFunction_3727,
    RIMAEL_Reactor_eqFunction_3728,
    RIMAEL_Reactor_eqFunction_3729,
    RIMAEL_Reactor_eqFunction_3730,
    RIMAEL_Reactor_eqFunction_3731,
    RIMAEL_Reactor_eqFunction_3732,
    RIMAEL_Reactor_eqFunction_3733,
    RIMAEL_Reactor_eqFunction_3734,
    RIMAEL_Reactor_eqFunction_3735,
    RIMAEL_Reactor_eqFunction_3736,
    RIMAEL_Reactor_eqFunction_3737,
    RIMAEL_Reactor_eqFunction_3738,
    RIMAEL_Reactor_eqFunction_3739,
    RIMAEL_Reactor_eqFunction_3740,
    RIMAEL_Reactor_eqFunction_3741,
    RIMAEL_Reactor_eqFunction_3742,
    RIMAEL_Reactor_eqFunction_3743,
    RIMAEL_Reactor_eqFunction_3744,
    RIMAEL_Reactor_eqFunction_3745,
    RIMAEL_Reactor_eqFunction_3746,
    RIMAEL_Reactor_eqFunction_3747,
    RIMAEL_Reactor_eqFunction_3748,
    RIMAEL_Reactor_eqFunction_3749,
    RIMAEL_Reactor_eqFunction_3750,
    RIMAEL_Reactor_eqFunction_3751,
    RIMAEL_Reactor_eqFunction_3752,
    RIMAEL_Reactor_eqFunction_3753,
    RIMAEL_Reactor_eqFunction_3754,
    RIMAEL_Reactor_eqFunction_3755,
    RIMAEL_Reactor_eqFunction_3756,
    RIMAEL_Reactor_eqFunction_3757,
    RIMAEL_Reactor_eqFunction_3759,
    RIMAEL_Reactor_eqFunction_3760,
    RIMAEL_Reactor_eqFunction_3761,
    RIMAEL_Reactor_eqFunction_3762,
    RIMAEL_Reactor_eqFunction_3763,
    RIMAEL_Reactor_eqFunction_3764,
    RIMAEL_Reactor_eqFunction_3765,
    RIMAEL_Reactor_eqFunction_3767,
    RIMAEL_Reactor_eqFunction_3768,
    RIMAEL_Reactor_eqFunction_3769,
    RIMAEL_Reactor_eqFunction_3770,
    RIMAEL_Reactor_eqFunction_3771,
    RIMAEL_Reactor_eqFunction_3772,
    RIMAEL_Reactor_eqFunction_3773,
    RIMAEL_Reactor_eqFunction_3774,
    RIMAEL_Reactor_eqFunction_3775,
    RIMAEL_Reactor_eqFunction_3776,
    RIMAEL_Reactor_eqFunction_3777,
    RIMAEL_Reactor_eqFunction_3778,
    RIMAEL_Reactor_eqFunction_3779,
    RIMAEL_Reactor_eqFunction_3780,
    RIMAEL_Reactor_eqFunction_3781,
    RIMAEL_Reactor_eqFunction_3782,
    RIMAEL_Reactor_eqFunction_3783,
    RIMAEL_Reactor_eqFunction_3784,
    RIMAEL_Reactor_eqFunction_3785,
    RIMAEL_Reactor_eqFunction_3786,
    RIMAEL_Reactor_eqFunction_3787,
    RIMAEL_Reactor_eqFunction_3788,
    RIMAEL_Reactor_eqFunction_3789,
    RIMAEL_Reactor_eqFunction_3790,
    RIMAEL_Reactor_eqFunction_3791,
    RIMAEL_Reactor_eqFunction_3792,
    RIMAEL_Reactor_eqFunction_3793,
    RIMAEL_Reactor_eqFunction_3794,
    RIMAEL_Reactor_eqFunction_3795,
    RIMAEL_Reactor_eqFunction_3796,
    RIMAEL_Reactor_eqFunction_3797,
    RIMAEL_Reactor_eqFunction_3798,
    RIMAEL_Reactor_eqFunction_3799,
    RIMAEL_Reactor_eqFunction_3800,
    RIMAEL_Reactor_eqFunction_3801,
    RIMAEL_Reactor_eqFunction_3802,
    RIMAEL_Reactor_eqFunction_3803,
    RIMAEL_Reactor_eqFunction_3805,
    RIMAEL_Reactor_eqFunction_3806,
    RIMAEL_Reactor_eqFunction_3807,
    RIMAEL_Reactor_eqFunction_3808,
    RIMAEL_Reactor_eqFunction_3809,
    RIMAEL_Reactor_eqFunction_3810,
    RIMAEL_Reactor_eqFunction_3811,
    RIMAEL_Reactor_eqFunction_3813,
    RIMAEL_Reactor_eqFunction_3814,
    RIMAEL_Reactor_eqFunction_3815,
    RIMAEL_Reactor_eqFunction_3816,
    RIMAEL_Reactor_eqFunction_3817,
    RIMAEL_Reactor_eqFunction_3818,
    RIMAEL_Reactor_eqFunction_3819,
    RIMAEL_Reactor_eqFunction_3820,
    RIMAEL_Reactor_eqFunction_3821,
    RIMAEL_Reactor_eqFunction_3822,
    RIMAEL_Reactor_eqFunction_3823,
    RIMAEL_Reactor_eqFunction_3824,
    RIMAEL_Reactor_eqFunction_3825,
    RIMAEL_Reactor_eqFunction_3826,
    RIMAEL_Reactor_eqFunction_3827
  };
  
  for (int id = 0; id < 446; id++) {
    eqFunctions[id](data, threadData);
  }
}
#if defined(__cplusplus)
}
#endif