#include "RIMAEL.Reactor_model.h"
#if defined(__cplusplus)
extern "C" {
#endif

/*
equation index: 2896
type: SIMPLE_ASSIGN
AtmosphereFuelDisk1.tSwitch = tShutdown
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2896(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2896};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[7]] /* AtmosphereFuelDisk1.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1332]] /* tShutdown PARAM */);
  threadData->lastEquationSolved = 2896;
}

/*
equation index: 2897
type: SIMPLE_ASSIGN
AtmosphereFuelDisk1.FuelGapConductor.tSwitch = AtmosphereFuelDisk1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2897(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2897};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[6]] /* AtmosphereFuelDisk1.FuelGapConductor.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[7]] /* AtmosphereFuelDisk1.tSwitch PARAM */);
  threadData->lastEquationSolved = 2897;
}

/*
equation index: 2898
type: SIMPLE_ASSIGN
AtmosphereFuelDisk.tSwitch = tShutdown
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2898(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2898};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[3]] /* AtmosphereFuelDisk.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1332]] /* tShutdown PARAM */);
  threadData->lastEquationSolved = 2898;
}

/*
equation index: 2899
type: SIMPLE_ASSIGN
AtmosphereFuelDisk.FuelGapConductor.tSwitch = AtmosphereFuelDisk.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2899(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2899};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[2]] /* AtmosphereFuelDisk.FuelGapConductor.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[3]] /* AtmosphereFuelDisk.tSwitch PARAM */);
  threadData->lastEquationSolved = 2899;
}

/*
equation index: 2900
type: SIMPLE_ASSIGN
disk.tSwitch = tShutdown
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2900(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2900};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[16]] /* disk.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1332]] /* tShutdown PARAM */);
  threadData->lastEquationSolved = 2900;
}

/*
equation index: 2901
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.tSwitch = disk.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2901(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2901};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[451]] /* disk.twoFaceDiskSection12.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[16]] /* disk.tSwitch PARAM */);
  threadData->lastEquationSolved = 2901;
}

/*
equation index: 2902
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.tSwitch = disk.twoFaceDiskSection12.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2902(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2902};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[447]] /* disk.twoFaceDiskSection12.diskSection2.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[451]] /* disk.twoFaceDiskSection12.tSwitch PARAM */);
  threadData->lastEquationSolved = 2902;
}

/*
equation index: 2903
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.conduction_shield2.tSwitch = disk.twoFaceDiskSection12.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2903(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2903};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[412]] /* disk.twoFaceDiskSection12.diskSection2.conduction_shield2.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[447]] /* disk.twoFaceDiskSection12.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 2903;
}

/*
equation index: 2904
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.conduction_TPV.tSwitch = disk.twoFaceDiskSection12.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2904(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2904};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[403]] /* disk.twoFaceDiskSection12.diskSection2.conduction_TPV.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[447]] /* disk.twoFaceDiskSection12.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 2904;
}

/*
equation index: 2905
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.conduction_shield.tSwitch = disk.twoFaceDiskSection12.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2905(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2905};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[409]] /* disk.twoFaceDiskSection12.diskSection2.conduction_shield.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[447]] /* disk.twoFaceDiskSection12.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 2905;
}

/*
equation index: 2906
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.conduction_fuel.tSwitch = disk.twoFaceDiskSection12.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2906(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2906};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[406]] /* disk.twoFaceDiskSection12.diskSection2.conduction_fuel.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[447]] /* disk.twoFaceDiskSection12.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 2906;
}

/*
equation index: 2907
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.C = disk.heat_capacity_section
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2907(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2907};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[344]] /* disk.twoFaceDiskSection12.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[15]] /* disk.heat_capacity_section PARAM */);
  threadData->lastEquationSolved = 2907;
}

/*
equation index: 2908
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.C_each = 0.5 * disk.twoFaceDiskSection12.C
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2908(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2908};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[345]] /* disk.twoFaceDiskSection12.C_each PARAM */) = (0.5) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[344]] /* disk.twoFaceDiskSection12.C PARAM */));
  threadData->lastEquationSolved = 2908;
}

/*
equation index: 2909
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.C = disk.twoFaceDiskSection12.C_each
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2909(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2909};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[399]] /* disk.twoFaceDiskSection12.diskSection2.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[345]] /* disk.twoFaceDiskSection12.C_each PARAM */);
  threadData->lastEquationSolved = 2909;
}

/*
equation index: 2910
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.disk_section_heatCapacitor.C = disk.twoFaceDiskSection12.diskSection2.C
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2910(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2910};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[414]] /* disk.twoFaceDiskSection12.diskSection2.disk_section_heatCapacitor.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[399]] /* disk.twoFaceDiskSection12.diskSection2.C PARAM */);
  threadData->lastEquationSolved = 2910;
}

/*
equation index: 2911
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.delta = 360.0 / (*Real*)(disk.twoFaceDiskSection12.diskSection2.N)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2911(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2911};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[413]] /* disk.twoFaceDiskSection12.diskSection2.delta PARAM */) = DIVISION_SIM(360.0,((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[25]] /* disk.twoFaceDiskSection12.diskSection2.N PARAM */)),"/*Real*/(disk.twoFaceDiskSection12.diskSection2.N)",equationIndexes);
  threadData->lastEquationSolved = 2911;
}

/*
equation index: 2913
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.section_num = disk.twoFaceDiskSection12.section_num
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2913(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2913};
  (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[26]] /* disk.twoFaceDiskSection12.diskSection2.section_num PARAM */) = (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[27]] /* disk.twoFaceDiskSection12.section_num PARAM */);
  threadData->lastEquationSolved = 2913;
}

/*
equation index: 2914
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.ms_a = (*Real*)(disk.twoFaceDiskSection12.diskSection2.section_num - 1) * disk.twoFaceDiskSection12.diskSection2.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2914(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2914};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[423]] /* disk.twoFaceDiskSection12.diskSection2.ms_a PARAM */) = (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[26]] /* disk.twoFaceDiskSection12.diskSection2.section_num PARAM */) - ((modelica_integer) 1))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[413]] /* disk.twoFaceDiskSection12.diskSection2.delta PARAM */));
  threadData->lastEquationSolved = 2914;
}

/*
equation index: 2915
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.ms_b = disk.twoFaceDiskSection12.diskSection2.ms_a + (if disk.twoFaceDiskSection12.diskSection2.Lm >= disk.twoFaceDiskSection12.diskSection2.N then (*Real*)(disk.twoFaceDiskSection12.diskSection2.Lm) * disk.twoFaceDiskSection12.diskSection2.delta - disk.twoFaceDiskSection12.diskSection2.eps_arc else (*Real*)(disk.twoFaceDiskSection12.diskSection2.Lm) * disk.twoFaceDiskSection12.diskSection2.delta)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2915(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2915};
  modelica_boolean tmp0;
  tmp0 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[24]] /* disk.twoFaceDiskSection12.diskSection2.Lm PARAM */),(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[25]] /* disk.twoFaceDiskSection12.diskSection2.N PARAM */));
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[424]] /* disk.twoFaceDiskSection12.diskSection2.ms_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[423]] /* disk.twoFaceDiskSection12.diskSection2.ms_a PARAM */) + (tmp0?(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[24]] /* disk.twoFaceDiskSection12.diskSection2.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[413]] /* disk.twoFaceDiskSection12.diskSection2.delta PARAM */)) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[415]] /* disk.twoFaceDiskSection12.diskSection2.eps_arc PARAM */):(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[24]] /* disk.twoFaceDiskSection12.diskSection2.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[413]] /* disk.twoFaceDiskSection12.diskSection2.delta PARAM */)));
  threadData->lastEquationSolved = 2915;
}

/*
equation index: 2916
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.ovl_shield1.ms1b_deg = disk.twoFaceDiskSection12.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2916(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2916};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[434]] /* disk.twoFaceDiskSection12.diskSection2.ovl_shield1.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[424]] /* disk.twoFaceDiskSection12.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 2916;
}

/*
equation index: 2917
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.ovl_shield1.ms1a_deg = disk.twoFaceDiskSection12.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2917(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2917};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[433]] /* disk.twoFaceDiskSection12.diskSection2.ovl_shield1.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[423]] /* disk.twoFaceDiskSection12.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 2917;
}

/*
equation index: 2918
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.sh1_len = max(disk.twoFaceDiskSection12.diskSection2.eps_arc, shield1_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2918(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2918};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[443]] /* disk.twoFaceDiskSection12.diskSection2.sh1_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[415]] /* disk.twoFaceDiskSection12.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1330]] /* shield1_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 2918;
}

/*
equation index: 2919
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.fuel_len = max(disk.twoFaceDiskSection12.diskSection2.eps_arc, fuel_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2919(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2919};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[422]] /* disk.twoFaceDiskSection12.diskSection2.fuel_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[415]] /* disk.twoFaceDiskSection12.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1326]] /* fuel_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 2919;
}

/*
equation index: 2921
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.fuel_b = disk.twoFaceDiskSection12.diskSection2.fuel_a + disk.twoFaceDiskSection12.diskSection2.fuel_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2921(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2921};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[421]] /* disk.twoFaceDiskSection12.diskSection2.fuel_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[420]] /* disk.twoFaceDiskSection12.diskSection2.fuel_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[422]] /* disk.twoFaceDiskSection12.diskSection2.fuel_len PARAM */);
  threadData->lastEquationSolved = 2921;
}

/*
equation index: 2922
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.sh1_a = disk.twoFaceDiskSection12.diskSection2.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2922(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2922};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[441]] /* disk.twoFaceDiskSection12.diskSection2.sh1_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[421]] /* disk.twoFaceDiskSection12.diskSection2.fuel_b PARAM */);
  threadData->lastEquationSolved = 2922;
}

/*
equation index: 2923
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.sh1_b = disk.twoFaceDiskSection12.diskSection2.sh1_a + disk.twoFaceDiskSection12.diskSection2.sh1_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2923(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2923};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[442]] /* disk.twoFaceDiskSection12.diskSection2.sh1_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[441]] /* disk.twoFaceDiskSection12.diskSection2.sh1_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[443]] /* disk.twoFaceDiskSection12.diskSection2.sh1_len PARAM */);
  threadData->lastEquationSolved = 2923;
}

/*
equation index: 2924
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.ovl_shield1.ss1b_deg = disk.twoFaceDiskSection12.diskSection2.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2924(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2924};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[436]] /* disk.twoFaceDiskSection12.diskSection2.ovl_shield1.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[442]] /* disk.twoFaceDiskSection12.diskSection2.sh1_b PARAM */);
  threadData->lastEquationSolved = 2924;
}

/*
equation index: 2925
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.ovl_shield1.ss1a_deg = disk.twoFaceDiskSection12.diskSection2.sh1_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2925(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2925};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[435]] /* disk.twoFaceDiskSection12.diskSection2.ovl_shield1.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[441]] /* disk.twoFaceDiskSection12.diskSection2.sh1_a PARAM */);
  threadData->lastEquationSolved = 2925;
}

/*
equation index: 2926
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.ovl_fuel.ms1b_deg = disk.twoFaceDiskSection12.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2926(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2926};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[430]] /* disk.twoFaceDiskSection12.diskSection2.ovl_fuel.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[424]] /* disk.twoFaceDiskSection12.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 2926;
}

/*
equation index: 2927
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.ovl_fuel.ms1a_deg = disk.twoFaceDiskSection12.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2927(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2927};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[429]] /* disk.twoFaceDiskSection12.diskSection2.ovl_fuel.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[423]] /* disk.twoFaceDiskSection12.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 2927;
}

/*
equation index: 2928
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.ovl_fuel.ss1b_deg = disk.twoFaceDiskSection12.diskSection2.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2928(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2928};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[432]] /* disk.twoFaceDiskSection12.diskSection2.ovl_fuel.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[421]] /* disk.twoFaceDiskSection12.diskSection2.fuel_b PARAM */);
  threadData->lastEquationSolved = 2928;
}

/*
equation index: 2929
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.ovl_fuel.ss1a_deg = disk.twoFaceDiskSection12.diskSection2.fuel_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2929(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2929};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[431]] /* disk.twoFaceDiskSection12.diskSection2.ovl_fuel.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[420]] /* disk.twoFaceDiskSection12.diskSection2.fuel_a PARAM */);
  threadData->lastEquationSolved = 2929;
}

/*
equation index: 2930
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.ovl_TPV.ms1b_deg = disk.twoFaceDiskSection12.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2930(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2930};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[426]] /* disk.twoFaceDiskSection12.diskSection2.ovl_TPV.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[424]] /* disk.twoFaceDiskSection12.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 2930;
}

/*
equation index: 2931
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.ovl_TPV.ms1a_deg = disk.twoFaceDiskSection12.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2931(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2931};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[425]] /* disk.twoFaceDiskSection12.diskSection2.ovl_TPV.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[423]] /* disk.twoFaceDiskSection12.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 2931;
}

/*
equation index: 2932
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.tpv_len = max(disk.twoFaceDiskSection12.diskSection2.eps_arc, tpv_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2932(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2932};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[450]] /* disk.twoFaceDiskSection12.diskSection2.tpv_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[415]] /* disk.twoFaceDiskSection12.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1333]] /* tpv_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 2932;
}

/*
equation index: 2933
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.tpv_a = disk.twoFaceDiskSection12.diskSection2.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2933(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2933};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[448]] /* disk.twoFaceDiskSection12.diskSection2.tpv_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[442]] /* disk.twoFaceDiskSection12.diskSection2.sh1_b PARAM */);
  threadData->lastEquationSolved = 2933;
}

/*
equation index: 2934
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.tpv_b = disk.twoFaceDiskSection12.diskSection2.tpv_a + disk.twoFaceDiskSection12.diskSection2.tpv_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2934(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2934};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[449]] /* disk.twoFaceDiskSection12.diskSection2.tpv_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[448]] /* disk.twoFaceDiskSection12.diskSection2.tpv_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[450]] /* disk.twoFaceDiskSection12.diskSection2.tpv_len PARAM */);
  threadData->lastEquationSolved = 2934;
}

/*
equation index: 2935
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.ovl_TPV.ss1b_deg = disk.twoFaceDiskSection12.diskSection2.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2935(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2935};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[428]] /* disk.twoFaceDiskSection12.diskSection2.ovl_TPV.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[449]] /* disk.twoFaceDiskSection12.diskSection2.tpv_b PARAM */);
  threadData->lastEquationSolved = 2935;
}

/*
equation index: 2936
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.ovl_TPV.ss1a_deg = disk.twoFaceDiskSection12.diskSection2.tpv_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2936(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2936};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[427]] /* disk.twoFaceDiskSection12.diskSection2.ovl_TPV.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[448]] /* disk.twoFaceDiskSection12.diskSection2.tpv_a PARAM */);
  threadData->lastEquationSolved = 2936;
}

/*
equation index: 2937
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.ovl_shield2.ms1b_deg = disk.twoFaceDiskSection12.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2937(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2937};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[438]] /* disk.twoFaceDiskSection12.diskSection2.ovl_shield2.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[424]] /* disk.twoFaceDiskSection12.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 2937;
}

/*
equation index: 2938
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.ovl_shield2.ms1a_deg = disk.twoFaceDiskSection12.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2938(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2938};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[437]] /* disk.twoFaceDiskSection12.diskSection2.ovl_shield2.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[423]] /* disk.twoFaceDiskSection12.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 2938;
}

/*
equation index: 2939
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.sh2_len = max(disk.twoFaceDiskSection12.diskSection2.eps_arc, shield2_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2939(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2939};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[446]] /* disk.twoFaceDiskSection12.diskSection2.sh2_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[415]] /* disk.twoFaceDiskSection12.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1331]] /* shield2_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 2939;
}

/*
equation index: 2940
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.sh2_a = disk.twoFaceDiskSection12.diskSection2.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2940(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2940};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[444]] /* disk.twoFaceDiskSection12.diskSection2.sh2_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[449]] /* disk.twoFaceDiskSection12.diskSection2.tpv_b PARAM */);
  threadData->lastEquationSolved = 2940;
}

/*
equation index: 2941
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.sh2_b = disk.twoFaceDiskSection12.diskSection2.sh2_a + disk.twoFaceDiskSection12.diskSection2.sh2_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2941(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2941};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[445]] /* disk.twoFaceDiskSection12.diskSection2.sh2_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[444]] /* disk.twoFaceDiskSection12.diskSection2.sh2_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[446]] /* disk.twoFaceDiskSection12.diskSection2.sh2_len PARAM */);
  threadData->lastEquationSolved = 2941;
}

/*
equation index: 2942
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.ovl_shield2.ss1b_deg = disk.twoFaceDiskSection12.diskSection2.sh2_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2942(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2942};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[440]] /* disk.twoFaceDiskSection12.diskSection2.ovl_shield2.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[445]] /* disk.twoFaceDiskSection12.diskSection2.sh2_b PARAM */);
  threadData->lastEquationSolved = 2942;
}

/*
equation index: 2943
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.ovl_shield2.ss1a_deg = disk.twoFaceDiskSection12.diskSection2.sh2_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2943(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2943};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[439]] /* disk.twoFaceDiskSection12.diskSection2.ovl_shield2.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[444]] /* disk.twoFaceDiskSection12.diskSection2.sh2_a PARAM */);
  threadData->lastEquationSolved = 2943;
}

/*
equation index: 2944
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.fracRad_TPV.Gr_base = Gr_tpv
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2944(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2944};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[416]] /* disk.twoFaceDiskSection12.diskSection2.fracRad_TPV.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[11]] /* Gr_tpv PARAM */);
  threadData->lastEquationSolved = 2944;
}

/*
equation index: 2945
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.fracRad_shield2.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2945(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2945};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[419]] /* disk.twoFaceDiskSection12.diskSection2.fracRad_shield2.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 2945;
}

/*
equation index: 2946
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.fracRad_shield1.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2946(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2946};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[418]] /* disk.twoFaceDiskSection12.diskSection2.fracRad_shield1.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 2946;
}

/*
equation index: 2947
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.fracRad_fuel.Gr_base = Gr_fuel
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2947(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2947};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[417]] /* disk.twoFaceDiskSection12.diskSection2.fracRad_fuel.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[9]] /* Gr_fuel PARAM */);
  threadData->lastEquationSolved = 2947;
}

/*
equation index: 2948
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.T_start = disk.T_start
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2948(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2948};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[346]] /* disk.twoFaceDiskSection12.T_start PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[14]] /* disk.T_start PARAM */);
  threadData->lastEquationSolved = 2948;
}

/*
equation index: 2949
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.T_start = disk.twoFaceDiskSection12.T_start
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2949(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2949};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[400]] /* disk.twoFaceDiskSection12.diskSection2.T_start PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[346]] /* disk.twoFaceDiskSection12.T_start PARAM */);
  threadData->lastEquationSolved = 2949;
}

/*
equation index: 2950
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.tSwitch = disk.twoFaceDiskSection12.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2950(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2950};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[395]] /* disk.twoFaceDiskSection12.diskSection1.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[451]] /* disk.twoFaceDiskSection12.tSwitch PARAM */);
  threadData->lastEquationSolved = 2950;
}

/*
equation index: 2951
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.conduction_shield2.tSwitch = disk.twoFaceDiskSection12.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2951(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2951};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[360]] /* disk.twoFaceDiskSection12.diskSection1.conduction_shield2.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[395]] /* disk.twoFaceDiskSection12.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 2951;
}

/*
equation index: 2952
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.conduction_TPV.tSwitch = disk.twoFaceDiskSection12.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2952(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2952};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[351]] /* disk.twoFaceDiskSection12.diskSection1.conduction_TPV.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[395]] /* disk.twoFaceDiskSection12.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 2952;
}

/*
equation index: 2953
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.conduction_shield.tSwitch = disk.twoFaceDiskSection12.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2953(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2953};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[357]] /* disk.twoFaceDiskSection12.diskSection1.conduction_shield.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[395]] /* disk.twoFaceDiskSection12.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 2953;
}

/*
equation index: 2954
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.conduction_fuel.tSwitch = disk.twoFaceDiskSection12.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2954(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2954};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[354]] /* disk.twoFaceDiskSection12.diskSection1.conduction_fuel.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[395]] /* disk.twoFaceDiskSection12.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 2954;
}

/*
equation index: 2955
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.C = disk.twoFaceDiskSection12.C_each
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2955(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2955};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[347]] /* disk.twoFaceDiskSection12.diskSection1.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[345]] /* disk.twoFaceDiskSection12.C_each PARAM */);
  threadData->lastEquationSolved = 2955;
}

/*
equation index: 2956
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.disk_section_heatCapacitor.C = disk.twoFaceDiskSection12.diskSection1.C
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2956(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2956};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[362]] /* disk.twoFaceDiskSection12.diskSection1.disk_section_heatCapacitor.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[347]] /* disk.twoFaceDiskSection12.diskSection1.C PARAM */);
  threadData->lastEquationSolved = 2956;
}

/*
equation index: 2957
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.delta = 360.0 / (*Real*)(disk.twoFaceDiskSection12.diskSection1.N)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2957(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2957};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[361]] /* disk.twoFaceDiskSection12.diskSection1.delta PARAM */) = DIVISION_SIM(360.0,((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[22]] /* disk.twoFaceDiskSection12.diskSection1.N PARAM */)),"/*Real*/(disk.twoFaceDiskSection12.diskSection1.N)",equationIndexes);
  threadData->lastEquationSolved = 2957;
}

/*
equation index: 2959
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.section_num = disk.twoFaceDiskSection12.section_num
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2959(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2959};
  (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[23]] /* disk.twoFaceDiskSection12.diskSection1.section_num PARAM */) = (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[27]] /* disk.twoFaceDiskSection12.section_num PARAM */);
  threadData->lastEquationSolved = 2959;
}

/*
equation index: 2960
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.ms_a = (*Real*)(disk.twoFaceDiskSection12.diskSection1.section_num - 1) * disk.twoFaceDiskSection12.diskSection1.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2960(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2960};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[371]] /* disk.twoFaceDiskSection12.diskSection1.ms_a PARAM */) = (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[23]] /* disk.twoFaceDiskSection12.diskSection1.section_num PARAM */) - ((modelica_integer) 1))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[361]] /* disk.twoFaceDiskSection12.diskSection1.delta PARAM */));
  threadData->lastEquationSolved = 2960;
}

/*
equation index: 2961
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.ms_b = disk.twoFaceDiskSection12.diskSection1.ms_a + (if disk.twoFaceDiskSection12.diskSection1.Lm >= disk.twoFaceDiskSection12.diskSection1.N then (*Real*)(disk.twoFaceDiskSection12.diskSection1.Lm) * disk.twoFaceDiskSection12.diskSection1.delta - disk.twoFaceDiskSection12.diskSection1.eps_arc else (*Real*)(disk.twoFaceDiskSection12.diskSection1.Lm) * disk.twoFaceDiskSection12.diskSection1.delta)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2961(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2961};
  modelica_boolean tmp1;
  tmp1 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[21]] /* disk.twoFaceDiskSection12.diskSection1.Lm PARAM */),(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[22]] /* disk.twoFaceDiskSection12.diskSection1.N PARAM */));
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[372]] /* disk.twoFaceDiskSection12.diskSection1.ms_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[371]] /* disk.twoFaceDiskSection12.diskSection1.ms_a PARAM */) + (tmp1?(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[21]] /* disk.twoFaceDiskSection12.diskSection1.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[361]] /* disk.twoFaceDiskSection12.diskSection1.delta PARAM */)) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[363]] /* disk.twoFaceDiskSection12.diskSection1.eps_arc PARAM */):(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[21]] /* disk.twoFaceDiskSection12.diskSection1.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[361]] /* disk.twoFaceDiskSection12.diskSection1.delta PARAM */)));
  threadData->lastEquationSolved = 2961;
}

/*
equation index: 2962
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.ovl_shield1.ms1b_deg = disk.twoFaceDiskSection12.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2962(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2962};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[382]] /* disk.twoFaceDiskSection12.diskSection1.ovl_shield1.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[372]] /* disk.twoFaceDiskSection12.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 2962;
}

/*
equation index: 2963
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.ovl_shield1.ms1a_deg = disk.twoFaceDiskSection12.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2963(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2963};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[381]] /* disk.twoFaceDiskSection12.diskSection1.ovl_shield1.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[371]] /* disk.twoFaceDiskSection12.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 2963;
}

/*
equation index: 2964
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.sh1_len = max(disk.twoFaceDiskSection12.diskSection1.eps_arc, shield1_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2964(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2964};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[391]] /* disk.twoFaceDiskSection12.diskSection1.sh1_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[363]] /* disk.twoFaceDiskSection12.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1330]] /* shield1_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 2964;
}

/*
equation index: 2965
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.fuel_len = max(disk.twoFaceDiskSection12.diskSection1.eps_arc, fuel_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2965(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2965};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[370]] /* disk.twoFaceDiskSection12.diskSection1.fuel_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[363]] /* disk.twoFaceDiskSection12.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1326]] /* fuel_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 2965;
}

/*
equation index: 2967
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.fuel_b = disk.twoFaceDiskSection12.diskSection1.fuel_a + disk.twoFaceDiskSection12.diskSection1.fuel_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2967(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2967};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[369]] /* disk.twoFaceDiskSection12.diskSection1.fuel_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[368]] /* disk.twoFaceDiskSection12.diskSection1.fuel_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[370]] /* disk.twoFaceDiskSection12.diskSection1.fuel_len PARAM */);
  threadData->lastEquationSolved = 2967;
}

/*
equation index: 2968
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.sh1_a = disk.twoFaceDiskSection12.diskSection1.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2968(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2968};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[389]] /* disk.twoFaceDiskSection12.diskSection1.sh1_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[369]] /* disk.twoFaceDiskSection12.diskSection1.fuel_b PARAM */);
  threadData->lastEquationSolved = 2968;
}

/*
equation index: 2969
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.sh1_b = disk.twoFaceDiskSection12.diskSection1.sh1_a + disk.twoFaceDiskSection12.diskSection1.sh1_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2969(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2969};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[390]] /* disk.twoFaceDiskSection12.diskSection1.sh1_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[389]] /* disk.twoFaceDiskSection12.diskSection1.sh1_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[391]] /* disk.twoFaceDiskSection12.diskSection1.sh1_len PARAM */);
  threadData->lastEquationSolved = 2969;
}

/*
equation index: 2970
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.ovl_shield1.ss1b_deg = disk.twoFaceDiskSection12.diskSection1.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2970(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2970};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[384]] /* disk.twoFaceDiskSection12.diskSection1.ovl_shield1.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[390]] /* disk.twoFaceDiskSection12.diskSection1.sh1_b PARAM */);
  threadData->lastEquationSolved = 2970;
}

/*
equation index: 2971
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.ovl_shield1.ss1a_deg = disk.twoFaceDiskSection12.diskSection1.sh1_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2971(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2971};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[383]] /* disk.twoFaceDiskSection12.diskSection1.ovl_shield1.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[389]] /* disk.twoFaceDiskSection12.diskSection1.sh1_a PARAM */);
  threadData->lastEquationSolved = 2971;
}

/*
equation index: 2972
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.ovl_fuel.ms1b_deg = disk.twoFaceDiskSection12.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2972(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2972};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[378]] /* disk.twoFaceDiskSection12.diskSection1.ovl_fuel.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[372]] /* disk.twoFaceDiskSection12.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 2972;
}

/*
equation index: 2973
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.ovl_fuel.ms1a_deg = disk.twoFaceDiskSection12.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2973(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2973};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[377]] /* disk.twoFaceDiskSection12.diskSection1.ovl_fuel.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[371]] /* disk.twoFaceDiskSection12.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 2973;
}

/*
equation index: 2974
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.ovl_fuel.ss1b_deg = disk.twoFaceDiskSection12.diskSection1.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2974(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2974};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[380]] /* disk.twoFaceDiskSection12.diskSection1.ovl_fuel.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[369]] /* disk.twoFaceDiskSection12.diskSection1.fuel_b PARAM */);
  threadData->lastEquationSolved = 2974;
}

/*
equation index: 2975
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.ovl_fuel.ss1a_deg = disk.twoFaceDiskSection12.diskSection1.fuel_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2975(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2975};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[379]] /* disk.twoFaceDiskSection12.diskSection1.ovl_fuel.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[368]] /* disk.twoFaceDiskSection12.diskSection1.fuel_a PARAM */);
  threadData->lastEquationSolved = 2975;
}

/*
equation index: 2976
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.ovl_TPV.ms1b_deg = disk.twoFaceDiskSection12.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2976(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2976};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[374]] /* disk.twoFaceDiskSection12.diskSection1.ovl_TPV.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[372]] /* disk.twoFaceDiskSection12.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 2976;
}

/*
equation index: 2977
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.ovl_TPV.ms1a_deg = disk.twoFaceDiskSection12.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2977(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2977};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[373]] /* disk.twoFaceDiskSection12.diskSection1.ovl_TPV.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[371]] /* disk.twoFaceDiskSection12.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 2977;
}

/*
equation index: 2978
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.tpv_len = max(disk.twoFaceDiskSection12.diskSection1.eps_arc, tpv_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2978(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2978};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[398]] /* disk.twoFaceDiskSection12.diskSection1.tpv_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[363]] /* disk.twoFaceDiskSection12.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1333]] /* tpv_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 2978;
}

/*
equation index: 2979
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.tpv_a = disk.twoFaceDiskSection12.diskSection1.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2979(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2979};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[396]] /* disk.twoFaceDiskSection12.diskSection1.tpv_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[390]] /* disk.twoFaceDiskSection12.diskSection1.sh1_b PARAM */);
  threadData->lastEquationSolved = 2979;
}

/*
equation index: 2980
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.tpv_b = disk.twoFaceDiskSection12.diskSection1.tpv_a + disk.twoFaceDiskSection12.diskSection1.tpv_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2980(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2980};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[397]] /* disk.twoFaceDiskSection12.diskSection1.tpv_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[396]] /* disk.twoFaceDiskSection12.diskSection1.tpv_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[398]] /* disk.twoFaceDiskSection12.diskSection1.tpv_len PARAM */);
  threadData->lastEquationSolved = 2980;
}

/*
equation index: 2981
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.ovl_TPV.ss1b_deg = disk.twoFaceDiskSection12.diskSection1.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2981(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2981};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[376]] /* disk.twoFaceDiskSection12.diskSection1.ovl_TPV.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[397]] /* disk.twoFaceDiskSection12.diskSection1.tpv_b PARAM */);
  threadData->lastEquationSolved = 2981;
}

/*
equation index: 2982
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.ovl_TPV.ss1a_deg = disk.twoFaceDiskSection12.diskSection1.tpv_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2982(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2982};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[375]] /* disk.twoFaceDiskSection12.diskSection1.ovl_TPV.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[396]] /* disk.twoFaceDiskSection12.diskSection1.tpv_a PARAM */);
  threadData->lastEquationSolved = 2982;
}

/*
equation index: 2983
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.ovl_shield2.ms1b_deg = disk.twoFaceDiskSection12.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2983(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2983};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[386]] /* disk.twoFaceDiskSection12.diskSection1.ovl_shield2.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[372]] /* disk.twoFaceDiskSection12.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 2983;
}

/*
equation index: 2984
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.ovl_shield2.ms1a_deg = disk.twoFaceDiskSection12.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2984(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2984};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[385]] /* disk.twoFaceDiskSection12.diskSection1.ovl_shield2.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[371]] /* disk.twoFaceDiskSection12.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 2984;
}

/*
equation index: 2985
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.sh2_len = max(disk.twoFaceDiskSection12.diskSection1.eps_arc, shield2_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2985(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2985};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[394]] /* disk.twoFaceDiskSection12.diskSection1.sh2_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[363]] /* disk.twoFaceDiskSection12.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1331]] /* shield2_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 2985;
}

/*
equation index: 2986
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.sh2_a = disk.twoFaceDiskSection12.diskSection1.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2986(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2986};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[392]] /* disk.twoFaceDiskSection12.diskSection1.sh2_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[397]] /* disk.twoFaceDiskSection12.diskSection1.tpv_b PARAM */);
  threadData->lastEquationSolved = 2986;
}

/*
equation index: 2987
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.sh2_b = disk.twoFaceDiskSection12.diskSection1.sh2_a + disk.twoFaceDiskSection12.diskSection1.sh2_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2987(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2987};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[393]] /* disk.twoFaceDiskSection12.diskSection1.sh2_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[392]] /* disk.twoFaceDiskSection12.diskSection1.sh2_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[394]] /* disk.twoFaceDiskSection12.diskSection1.sh2_len PARAM */);
  threadData->lastEquationSolved = 2987;
}

/*
equation index: 2988
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.ovl_shield2.ss1b_deg = disk.twoFaceDiskSection12.diskSection1.sh2_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2988(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2988};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[388]] /* disk.twoFaceDiskSection12.diskSection1.ovl_shield2.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[393]] /* disk.twoFaceDiskSection12.diskSection1.sh2_b PARAM */);
  threadData->lastEquationSolved = 2988;
}

/*
equation index: 2989
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.ovl_shield2.ss1a_deg = disk.twoFaceDiskSection12.diskSection1.sh2_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2989(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2989};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[387]] /* disk.twoFaceDiskSection12.diskSection1.ovl_shield2.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[392]] /* disk.twoFaceDiskSection12.diskSection1.sh2_a PARAM */);
  threadData->lastEquationSolved = 2989;
}

/*
equation index: 2990
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.fracRad_TPV.Gr_base = Gr_tpv
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2990(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2990};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[364]] /* disk.twoFaceDiskSection12.diskSection1.fracRad_TPV.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[11]] /* Gr_tpv PARAM */);
  threadData->lastEquationSolved = 2990;
}

/*
equation index: 2991
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.fracRad_shield2.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2991(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2991};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[367]] /* disk.twoFaceDiskSection12.diskSection1.fracRad_shield2.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 2991;
}

/*
equation index: 2992
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.fracRad_shield1.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2992(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2992};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[366]] /* disk.twoFaceDiskSection12.diskSection1.fracRad_shield1.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 2992;
}

/*
equation index: 2993
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.fracRad_fuel.Gr_base = Gr_fuel
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2993(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2993};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[365]] /* disk.twoFaceDiskSection12.diskSection1.fracRad_fuel.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[9]] /* Gr_fuel PARAM */);
  threadData->lastEquationSolved = 2993;
}

/*
equation index: 2994
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.T_start = disk.twoFaceDiskSection12.T_start
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2994(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2994};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[348]] /* disk.twoFaceDiskSection12.diskSection1.T_start PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[346]] /* disk.twoFaceDiskSection12.T_start PARAM */);
  threadData->lastEquationSolved = 2994;
}

/*
equation index: 2995
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.tSwitch = disk.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2995(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2995};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[342]] /* disk.twoFaceDiskSection11.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[16]] /* disk.tSwitch PARAM */);
  threadData->lastEquationSolved = 2995;
}

/*
equation index: 2996
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.tSwitch = disk.twoFaceDiskSection11.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2996(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2996};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[338]] /* disk.twoFaceDiskSection11.diskSection2.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[342]] /* disk.twoFaceDiskSection11.tSwitch PARAM */);
  threadData->lastEquationSolved = 2996;
}

/*
equation index: 2997
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.conduction_shield2.tSwitch = disk.twoFaceDiskSection11.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2997(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2997};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[303]] /* disk.twoFaceDiskSection11.diskSection2.conduction_shield2.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[338]] /* disk.twoFaceDiskSection11.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 2997;
}

/*
equation index: 2998
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.conduction_TPV.tSwitch = disk.twoFaceDiskSection11.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2998(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2998};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[294]] /* disk.twoFaceDiskSection11.diskSection2.conduction_TPV.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[338]] /* disk.twoFaceDiskSection11.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 2998;
}

/*
equation index: 2999
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.conduction_shield.tSwitch = disk.twoFaceDiskSection11.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_2999(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2999};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[300]] /* disk.twoFaceDiskSection11.diskSection2.conduction_shield.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[338]] /* disk.twoFaceDiskSection11.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 2999;
}

/*
equation index: 3000
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.conduction_fuel.tSwitch = disk.twoFaceDiskSection11.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3000(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3000};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[297]] /* disk.twoFaceDiskSection11.diskSection2.conduction_fuel.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[338]] /* disk.twoFaceDiskSection11.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 3000;
}

/*
equation index: 3001
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.C = disk.heat_capacity_section
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3001(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3001};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[235]] /* disk.twoFaceDiskSection11.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[15]] /* disk.heat_capacity_section PARAM */);
  threadData->lastEquationSolved = 3001;
}

/*
equation index: 3002
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.C_each = 0.5 * disk.twoFaceDiskSection11.C
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3002(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3002};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[236]] /* disk.twoFaceDiskSection11.C_each PARAM */) = (0.5) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[235]] /* disk.twoFaceDiskSection11.C PARAM */));
  threadData->lastEquationSolved = 3002;
}

/*
equation index: 3003
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.C = disk.twoFaceDiskSection11.C_each
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3003(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3003};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[290]] /* disk.twoFaceDiskSection11.diskSection2.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[236]] /* disk.twoFaceDiskSection11.C_each PARAM */);
  threadData->lastEquationSolved = 3003;
}

/*
equation index: 3004
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.disk_section_heatCapacitor.C = disk.twoFaceDiskSection11.diskSection2.C
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3004(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3004};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[305]] /* disk.twoFaceDiskSection11.diskSection2.disk_section_heatCapacitor.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[290]] /* disk.twoFaceDiskSection11.diskSection2.C PARAM */);
  threadData->lastEquationSolved = 3004;
}

/*
equation index: 3005
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.delta = 360.0 / (*Real*)(disk.twoFaceDiskSection11.diskSection2.N)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3005(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3005};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[304]] /* disk.twoFaceDiskSection11.diskSection2.delta PARAM */) = DIVISION_SIM(360.0,((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[18]] /* disk.twoFaceDiskSection11.diskSection2.N PARAM */)),"/*Real*/(disk.twoFaceDiskSection11.diskSection2.N)",equationIndexes);
  threadData->lastEquationSolved = 3005;
}

/*
equation index: 3007
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.section_num = disk.twoFaceDiskSection11.section_num
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3007(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3007};
  (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[19]] /* disk.twoFaceDiskSection11.diskSection2.section_num PARAM */) = (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[20]] /* disk.twoFaceDiskSection11.section_num PARAM */);
  threadData->lastEquationSolved = 3007;
}

/*
equation index: 3008
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.ms_a = (*Real*)(disk.twoFaceDiskSection11.diskSection2.section_num - 1) * disk.twoFaceDiskSection11.diskSection2.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3008(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3008};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[314]] /* disk.twoFaceDiskSection11.diskSection2.ms_a PARAM */) = (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[19]] /* disk.twoFaceDiskSection11.diskSection2.section_num PARAM */) - ((modelica_integer) 1))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[304]] /* disk.twoFaceDiskSection11.diskSection2.delta PARAM */));
  threadData->lastEquationSolved = 3008;
}

/*
equation index: 3009
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.ms_b = disk.twoFaceDiskSection11.diskSection2.ms_a + (if disk.twoFaceDiskSection11.diskSection2.Lm >= disk.twoFaceDiskSection11.diskSection2.N then (*Real*)(disk.twoFaceDiskSection11.diskSection2.Lm) * disk.twoFaceDiskSection11.diskSection2.delta - disk.twoFaceDiskSection11.diskSection2.eps_arc else (*Real*)(disk.twoFaceDiskSection11.diskSection2.Lm) * disk.twoFaceDiskSection11.diskSection2.delta)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3009(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3009};
  modelica_boolean tmp2;
  tmp2 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[17]] /* disk.twoFaceDiskSection11.diskSection2.Lm PARAM */),(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[18]] /* disk.twoFaceDiskSection11.diskSection2.N PARAM */));
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[315]] /* disk.twoFaceDiskSection11.diskSection2.ms_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[314]] /* disk.twoFaceDiskSection11.diskSection2.ms_a PARAM */) + (tmp2?(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[17]] /* disk.twoFaceDiskSection11.diskSection2.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[304]] /* disk.twoFaceDiskSection11.diskSection2.delta PARAM */)) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[306]] /* disk.twoFaceDiskSection11.diskSection2.eps_arc PARAM */):(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[17]] /* disk.twoFaceDiskSection11.diskSection2.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[304]] /* disk.twoFaceDiskSection11.diskSection2.delta PARAM */)));
  threadData->lastEquationSolved = 3009;
}

/*
equation index: 3010
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.ovl_shield1.ms1b_deg = disk.twoFaceDiskSection11.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3010(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3010};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[325]] /* disk.twoFaceDiskSection11.diskSection2.ovl_shield1.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[315]] /* disk.twoFaceDiskSection11.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 3010;
}

/*
equation index: 3011
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.ovl_shield1.ms1a_deg = disk.twoFaceDiskSection11.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3011(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3011};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[324]] /* disk.twoFaceDiskSection11.diskSection2.ovl_shield1.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[314]] /* disk.twoFaceDiskSection11.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 3011;
}

/*
equation index: 3012
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.sh1_len = max(disk.twoFaceDiskSection11.diskSection2.eps_arc, shield1_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3012(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3012};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[334]] /* disk.twoFaceDiskSection11.diskSection2.sh1_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[306]] /* disk.twoFaceDiskSection11.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1330]] /* shield1_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3012;
}

/*
equation index: 3013
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.fuel_len = max(disk.twoFaceDiskSection11.diskSection2.eps_arc, fuel_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3013(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3013};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[313]] /* disk.twoFaceDiskSection11.diskSection2.fuel_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[306]] /* disk.twoFaceDiskSection11.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1326]] /* fuel_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3013;
}

/*
equation index: 3015
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.fuel_b = disk.twoFaceDiskSection11.diskSection2.fuel_a + disk.twoFaceDiskSection11.diskSection2.fuel_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3015(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3015};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[312]] /* disk.twoFaceDiskSection11.diskSection2.fuel_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[311]] /* disk.twoFaceDiskSection11.diskSection2.fuel_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[313]] /* disk.twoFaceDiskSection11.diskSection2.fuel_len PARAM */);
  threadData->lastEquationSolved = 3015;
}

/*
equation index: 3016
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.sh1_a = disk.twoFaceDiskSection11.diskSection2.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3016(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3016};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[332]] /* disk.twoFaceDiskSection11.diskSection2.sh1_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[312]] /* disk.twoFaceDiskSection11.diskSection2.fuel_b PARAM */);
  threadData->lastEquationSolved = 3016;
}

/*
equation index: 3017
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.sh1_b = disk.twoFaceDiskSection11.diskSection2.sh1_a + disk.twoFaceDiskSection11.diskSection2.sh1_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3017(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3017};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[333]] /* disk.twoFaceDiskSection11.diskSection2.sh1_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[332]] /* disk.twoFaceDiskSection11.diskSection2.sh1_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[334]] /* disk.twoFaceDiskSection11.diskSection2.sh1_len PARAM */);
  threadData->lastEquationSolved = 3017;
}

/*
equation index: 3018
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.ovl_shield1.ss1b_deg = disk.twoFaceDiskSection11.diskSection2.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3018(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3018};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[327]] /* disk.twoFaceDiskSection11.diskSection2.ovl_shield1.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[333]] /* disk.twoFaceDiskSection11.diskSection2.sh1_b PARAM */);
  threadData->lastEquationSolved = 3018;
}

/*
equation index: 3019
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.ovl_shield1.ss1a_deg = disk.twoFaceDiskSection11.diskSection2.sh1_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3019(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3019};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[326]] /* disk.twoFaceDiskSection11.diskSection2.ovl_shield1.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[332]] /* disk.twoFaceDiskSection11.diskSection2.sh1_a PARAM */);
  threadData->lastEquationSolved = 3019;
}

/*
equation index: 3020
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.ovl_fuel.ms1b_deg = disk.twoFaceDiskSection11.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3020(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3020};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[321]] /* disk.twoFaceDiskSection11.diskSection2.ovl_fuel.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[315]] /* disk.twoFaceDiskSection11.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 3020;
}

/*
equation index: 3021
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.ovl_fuel.ms1a_deg = disk.twoFaceDiskSection11.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3021(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3021};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[320]] /* disk.twoFaceDiskSection11.diskSection2.ovl_fuel.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[314]] /* disk.twoFaceDiskSection11.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 3021;
}

/*
equation index: 3022
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.ovl_fuel.ss1b_deg = disk.twoFaceDiskSection11.diskSection2.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3022(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3022};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[323]] /* disk.twoFaceDiskSection11.diskSection2.ovl_fuel.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[312]] /* disk.twoFaceDiskSection11.diskSection2.fuel_b PARAM */);
  threadData->lastEquationSolved = 3022;
}

/*
equation index: 3023
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.ovl_fuel.ss1a_deg = disk.twoFaceDiskSection11.diskSection2.fuel_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3023(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3023};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[322]] /* disk.twoFaceDiskSection11.diskSection2.ovl_fuel.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[311]] /* disk.twoFaceDiskSection11.diskSection2.fuel_a PARAM */);
  threadData->lastEquationSolved = 3023;
}

/*
equation index: 3024
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.ovl_TPV.ms1b_deg = disk.twoFaceDiskSection11.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3024(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3024};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[317]] /* disk.twoFaceDiskSection11.diskSection2.ovl_TPV.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[315]] /* disk.twoFaceDiskSection11.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 3024;
}

/*
equation index: 3025
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.ovl_TPV.ms1a_deg = disk.twoFaceDiskSection11.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3025(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3025};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[316]] /* disk.twoFaceDiskSection11.diskSection2.ovl_TPV.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[314]] /* disk.twoFaceDiskSection11.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 3025;
}

/*
equation index: 3026
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.tpv_len = max(disk.twoFaceDiskSection11.diskSection2.eps_arc, tpv_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3026(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3026};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[341]] /* disk.twoFaceDiskSection11.diskSection2.tpv_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[306]] /* disk.twoFaceDiskSection11.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1333]] /* tpv_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3026;
}

/*
equation index: 3027
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.tpv_a = disk.twoFaceDiskSection11.diskSection2.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3027(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3027};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[339]] /* disk.twoFaceDiskSection11.diskSection2.tpv_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[333]] /* disk.twoFaceDiskSection11.diskSection2.sh1_b PARAM */);
  threadData->lastEquationSolved = 3027;
}

/*
equation index: 3028
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.tpv_b = disk.twoFaceDiskSection11.diskSection2.tpv_a + disk.twoFaceDiskSection11.diskSection2.tpv_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3028(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3028};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[340]] /* disk.twoFaceDiskSection11.diskSection2.tpv_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[339]] /* disk.twoFaceDiskSection11.diskSection2.tpv_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[341]] /* disk.twoFaceDiskSection11.diskSection2.tpv_len PARAM */);
  threadData->lastEquationSolved = 3028;
}

/*
equation index: 3029
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.ovl_TPV.ss1b_deg = disk.twoFaceDiskSection11.diskSection2.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3029(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3029};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[319]] /* disk.twoFaceDiskSection11.diskSection2.ovl_TPV.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[340]] /* disk.twoFaceDiskSection11.diskSection2.tpv_b PARAM */);
  threadData->lastEquationSolved = 3029;
}

/*
equation index: 3030
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.ovl_TPV.ss1a_deg = disk.twoFaceDiskSection11.diskSection2.tpv_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3030(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3030};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[318]] /* disk.twoFaceDiskSection11.diskSection2.ovl_TPV.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[339]] /* disk.twoFaceDiskSection11.diskSection2.tpv_a PARAM */);
  threadData->lastEquationSolved = 3030;
}

/*
equation index: 3031
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.ovl_shield2.ms1b_deg = disk.twoFaceDiskSection11.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3031(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3031};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[329]] /* disk.twoFaceDiskSection11.diskSection2.ovl_shield2.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[315]] /* disk.twoFaceDiskSection11.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 3031;
}

/*
equation index: 3032
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.ovl_shield2.ms1a_deg = disk.twoFaceDiskSection11.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3032(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3032};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[328]] /* disk.twoFaceDiskSection11.diskSection2.ovl_shield2.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[314]] /* disk.twoFaceDiskSection11.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 3032;
}

/*
equation index: 3033
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.sh2_len = max(disk.twoFaceDiskSection11.diskSection2.eps_arc, shield2_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3033(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3033};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[337]] /* disk.twoFaceDiskSection11.diskSection2.sh2_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[306]] /* disk.twoFaceDiskSection11.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1331]] /* shield2_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3033;
}

/*
equation index: 3034
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.sh2_a = disk.twoFaceDiskSection11.diskSection2.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3034(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3034};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[335]] /* disk.twoFaceDiskSection11.diskSection2.sh2_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[340]] /* disk.twoFaceDiskSection11.diskSection2.tpv_b PARAM */);
  threadData->lastEquationSolved = 3034;
}

/*
equation index: 3035
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.sh2_b = disk.twoFaceDiskSection11.diskSection2.sh2_a + disk.twoFaceDiskSection11.diskSection2.sh2_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3035(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3035};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[336]] /* disk.twoFaceDiskSection11.diskSection2.sh2_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[335]] /* disk.twoFaceDiskSection11.diskSection2.sh2_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[337]] /* disk.twoFaceDiskSection11.diskSection2.sh2_len PARAM */);
  threadData->lastEquationSolved = 3035;
}

/*
equation index: 3036
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.ovl_shield2.ss1b_deg = disk.twoFaceDiskSection11.diskSection2.sh2_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3036(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3036};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[331]] /* disk.twoFaceDiskSection11.diskSection2.ovl_shield2.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[336]] /* disk.twoFaceDiskSection11.diskSection2.sh2_b PARAM */);
  threadData->lastEquationSolved = 3036;
}

/*
equation index: 3037
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.ovl_shield2.ss1a_deg = disk.twoFaceDiskSection11.diskSection2.sh2_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3037(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3037};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[330]] /* disk.twoFaceDiskSection11.diskSection2.ovl_shield2.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[335]] /* disk.twoFaceDiskSection11.diskSection2.sh2_a PARAM */);
  threadData->lastEquationSolved = 3037;
}

/*
equation index: 3038
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.fracRad_TPV.Gr_base = Gr_tpv
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3038(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3038};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[307]] /* disk.twoFaceDiskSection11.diskSection2.fracRad_TPV.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[11]] /* Gr_tpv PARAM */);
  threadData->lastEquationSolved = 3038;
}

/*
equation index: 3039
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.fracRad_shield2.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3039(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3039};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[310]] /* disk.twoFaceDiskSection11.diskSection2.fracRad_shield2.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 3039;
}

/*
equation index: 3040
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.fracRad_shield1.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3040(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3040};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[309]] /* disk.twoFaceDiskSection11.diskSection2.fracRad_shield1.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 3040;
}

/*
equation index: 3041
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.fracRad_fuel.Gr_base = Gr_fuel
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3041(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3041};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[308]] /* disk.twoFaceDiskSection11.diskSection2.fracRad_fuel.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[9]] /* Gr_fuel PARAM */);
  threadData->lastEquationSolved = 3041;
}

/*
equation index: 3042
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.T_start = disk.T_start
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3042(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3042};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[237]] /* disk.twoFaceDiskSection11.T_start PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[14]] /* disk.T_start PARAM */);
  threadData->lastEquationSolved = 3042;
}

/*
equation index: 3043
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.T_start = disk.twoFaceDiskSection11.T_start
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3043(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3043};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[291]] /* disk.twoFaceDiskSection11.diskSection2.T_start PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[237]] /* disk.twoFaceDiskSection11.T_start PARAM */);
  threadData->lastEquationSolved = 3043;
}

/*
equation index: 3044
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.tSwitch = disk.twoFaceDiskSection11.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3044(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3044};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[286]] /* disk.twoFaceDiskSection11.diskSection1.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[342]] /* disk.twoFaceDiskSection11.tSwitch PARAM */);
  threadData->lastEquationSolved = 3044;
}

/*
equation index: 3045
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.conduction_shield2.tSwitch = disk.twoFaceDiskSection11.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3045(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3045};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[251]] /* disk.twoFaceDiskSection11.diskSection1.conduction_shield2.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[286]] /* disk.twoFaceDiskSection11.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3045;
}

/*
equation index: 3046
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.conduction_TPV.tSwitch = disk.twoFaceDiskSection11.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3046(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3046};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[242]] /* disk.twoFaceDiskSection11.diskSection1.conduction_TPV.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[286]] /* disk.twoFaceDiskSection11.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3046;
}

/*
equation index: 3047
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.conduction_shield.tSwitch = disk.twoFaceDiskSection11.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3047(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3047};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[248]] /* disk.twoFaceDiskSection11.diskSection1.conduction_shield.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[286]] /* disk.twoFaceDiskSection11.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3047;
}

/*
equation index: 3048
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.conduction_fuel.tSwitch = disk.twoFaceDiskSection11.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3048(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3048};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[245]] /* disk.twoFaceDiskSection11.diskSection1.conduction_fuel.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[286]] /* disk.twoFaceDiskSection11.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3048;
}

/*
equation index: 3049
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.C = disk.twoFaceDiskSection11.C_each
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3049(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3049};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[238]] /* disk.twoFaceDiskSection11.diskSection1.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[236]] /* disk.twoFaceDiskSection11.C_each PARAM */);
  threadData->lastEquationSolved = 3049;
}

/*
equation index: 3050
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.disk_section_heatCapacitor.C = disk.twoFaceDiskSection11.diskSection1.C
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3050(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3050};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[253]] /* disk.twoFaceDiskSection11.diskSection1.disk_section_heatCapacitor.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[238]] /* disk.twoFaceDiskSection11.diskSection1.C PARAM */);
  threadData->lastEquationSolved = 3050;
}

/*
equation index: 3051
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.delta = 360.0 / (*Real*)(disk.twoFaceDiskSection11.diskSection1.N)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3051(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3051};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[252]] /* disk.twoFaceDiskSection11.diskSection1.delta PARAM */) = DIVISION_SIM(360.0,((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[15]] /* disk.twoFaceDiskSection11.diskSection1.N PARAM */)),"/*Real*/(disk.twoFaceDiskSection11.diskSection1.N)",equationIndexes);
  threadData->lastEquationSolved = 3051;
}

/*
equation index: 3053
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.section_num = disk.twoFaceDiskSection11.section_num
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3053(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3053};
  (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[16]] /* disk.twoFaceDiskSection11.diskSection1.section_num PARAM */) = (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[20]] /* disk.twoFaceDiskSection11.section_num PARAM */);
  threadData->lastEquationSolved = 3053;
}

/*
equation index: 3054
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.ms_a = (*Real*)(disk.twoFaceDiskSection11.diskSection1.section_num - 1) * disk.twoFaceDiskSection11.diskSection1.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3054(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3054};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[262]] /* disk.twoFaceDiskSection11.diskSection1.ms_a PARAM */) = (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[16]] /* disk.twoFaceDiskSection11.diskSection1.section_num PARAM */) - ((modelica_integer) 1))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[252]] /* disk.twoFaceDiskSection11.diskSection1.delta PARAM */));
  threadData->lastEquationSolved = 3054;
}

/*
equation index: 3055
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.ms_b = disk.twoFaceDiskSection11.diskSection1.ms_a + (if disk.twoFaceDiskSection11.diskSection1.Lm >= disk.twoFaceDiskSection11.diskSection1.N then (*Real*)(disk.twoFaceDiskSection11.diskSection1.Lm) * disk.twoFaceDiskSection11.diskSection1.delta - disk.twoFaceDiskSection11.diskSection1.eps_arc else (*Real*)(disk.twoFaceDiskSection11.diskSection1.Lm) * disk.twoFaceDiskSection11.diskSection1.delta)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3055(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3055};
  modelica_boolean tmp3;
  tmp3 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[14]] /* disk.twoFaceDiskSection11.diskSection1.Lm PARAM */),(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[15]] /* disk.twoFaceDiskSection11.diskSection1.N PARAM */));
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[263]] /* disk.twoFaceDiskSection11.diskSection1.ms_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[262]] /* disk.twoFaceDiskSection11.diskSection1.ms_a PARAM */) + (tmp3?(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[14]] /* disk.twoFaceDiskSection11.diskSection1.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[252]] /* disk.twoFaceDiskSection11.diskSection1.delta PARAM */)) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[254]] /* disk.twoFaceDiskSection11.diskSection1.eps_arc PARAM */):(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[14]] /* disk.twoFaceDiskSection11.diskSection1.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[252]] /* disk.twoFaceDiskSection11.diskSection1.delta PARAM */)));
  threadData->lastEquationSolved = 3055;
}

/*
equation index: 3056
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.ovl_shield1.ms1b_deg = disk.twoFaceDiskSection11.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3056(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3056};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[273]] /* disk.twoFaceDiskSection11.diskSection1.ovl_shield1.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[263]] /* disk.twoFaceDiskSection11.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 3056;
}

/*
equation index: 3057
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.ovl_shield1.ms1a_deg = disk.twoFaceDiskSection11.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3057(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3057};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[272]] /* disk.twoFaceDiskSection11.diskSection1.ovl_shield1.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[262]] /* disk.twoFaceDiskSection11.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 3057;
}

/*
equation index: 3058
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.sh1_len = max(disk.twoFaceDiskSection11.diskSection1.eps_arc, shield1_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3058(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3058};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[282]] /* disk.twoFaceDiskSection11.diskSection1.sh1_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[254]] /* disk.twoFaceDiskSection11.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1330]] /* shield1_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3058;
}

/*
equation index: 3059
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.fuel_len = max(disk.twoFaceDiskSection11.diskSection1.eps_arc, fuel_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3059(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3059};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[261]] /* disk.twoFaceDiskSection11.diskSection1.fuel_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[254]] /* disk.twoFaceDiskSection11.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1326]] /* fuel_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3059;
}

/*
equation index: 3061
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.fuel_b = disk.twoFaceDiskSection11.diskSection1.fuel_a + disk.twoFaceDiskSection11.diskSection1.fuel_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3061(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3061};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[260]] /* disk.twoFaceDiskSection11.diskSection1.fuel_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[259]] /* disk.twoFaceDiskSection11.diskSection1.fuel_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[261]] /* disk.twoFaceDiskSection11.diskSection1.fuel_len PARAM */);
  threadData->lastEquationSolved = 3061;
}

/*
equation index: 3062
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.sh1_a = disk.twoFaceDiskSection11.diskSection1.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3062(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3062};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[280]] /* disk.twoFaceDiskSection11.diskSection1.sh1_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[260]] /* disk.twoFaceDiskSection11.diskSection1.fuel_b PARAM */);
  threadData->lastEquationSolved = 3062;
}

/*
equation index: 3063
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.sh1_b = disk.twoFaceDiskSection11.diskSection1.sh1_a + disk.twoFaceDiskSection11.diskSection1.sh1_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3063(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3063};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[281]] /* disk.twoFaceDiskSection11.diskSection1.sh1_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[280]] /* disk.twoFaceDiskSection11.diskSection1.sh1_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[282]] /* disk.twoFaceDiskSection11.diskSection1.sh1_len PARAM */);
  threadData->lastEquationSolved = 3063;
}

/*
equation index: 3064
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.ovl_shield1.ss1b_deg = disk.twoFaceDiskSection11.diskSection1.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3064(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3064};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[275]] /* disk.twoFaceDiskSection11.diskSection1.ovl_shield1.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[281]] /* disk.twoFaceDiskSection11.diskSection1.sh1_b PARAM */);
  threadData->lastEquationSolved = 3064;
}

/*
equation index: 3065
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.ovl_shield1.ss1a_deg = disk.twoFaceDiskSection11.diskSection1.sh1_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3065(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3065};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[274]] /* disk.twoFaceDiskSection11.diskSection1.ovl_shield1.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[280]] /* disk.twoFaceDiskSection11.diskSection1.sh1_a PARAM */);
  threadData->lastEquationSolved = 3065;
}

/*
equation index: 3066
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.ovl_fuel.ms1b_deg = disk.twoFaceDiskSection11.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3066(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3066};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[269]] /* disk.twoFaceDiskSection11.diskSection1.ovl_fuel.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[263]] /* disk.twoFaceDiskSection11.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 3066;
}

/*
equation index: 3067
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.ovl_fuel.ms1a_deg = disk.twoFaceDiskSection11.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3067(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3067};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[268]] /* disk.twoFaceDiskSection11.diskSection1.ovl_fuel.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[262]] /* disk.twoFaceDiskSection11.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 3067;
}

/*
equation index: 3068
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.ovl_fuel.ss1b_deg = disk.twoFaceDiskSection11.diskSection1.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3068(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3068};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[271]] /* disk.twoFaceDiskSection11.diskSection1.ovl_fuel.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[260]] /* disk.twoFaceDiskSection11.diskSection1.fuel_b PARAM */);
  threadData->lastEquationSolved = 3068;
}

/*
equation index: 3069
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.ovl_fuel.ss1a_deg = disk.twoFaceDiskSection11.diskSection1.fuel_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3069(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3069};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[270]] /* disk.twoFaceDiskSection11.diskSection1.ovl_fuel.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[259]] /* disk.twoFaceDiskSection11.diskSection1.fuel_a PARAM */);
  threadData->lastEquationSolved = 3069;
}

/*
equation index: 3070
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.ovl_TPV.ms1b_deg = disk.twoFaceDiskSection11.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3070(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3070};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[265]] /* disk.twoFaceDiskSection11.diskSection1.ovl_TPV.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[263]] /* disk.twoFaceDiskSection11.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 3070;
}

/*
equation index: 3071
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.ovl_TPV.ms1a_deg = disk.twoFaceDiskSection11.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3071(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3071};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[264]] /* disk.twoFaceDiskSection11.diskSection1.ovl_TPV.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[262]] /* disk.twoFaceDiskSection11.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 3071;
}

/*
equation index: 3072
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.tpv_len = max(disk.twoFaceDiskSection11.diskSection1.eps_arc, tpv_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3072(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3072};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[289]] /* disk.twoFaceDiskSection11.diskSection1.tpv_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[254]] /* disk.twoFaceDiskSection11.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1333]] /* tpv_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3072;
}

/*
equation index: 3073
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.tpv_a = disk.twoFaceDiskSection11.diskSection1.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3073(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3073};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[287]] /* disk.twoFaceDiskSection11.diskSection1.tpv_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[281]] /* disk.twoFaceDiskSection11.diskSection1.sh1_b PARAM */);
  threadData->lastEquationSolved = 3073;
}

/*
equation index: 3074
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.tpv_b = disk.twoFaceDiskSection11.diskSection1.tpv_a + disk.twoFaceDiskSection11.diskSection1.tpv_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3074(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3074};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[288]] /* disk.twoFaceDiskSection11.diskSection1.tpv_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[287]] /* disk.twoFaceDiskSection11.diskSection1.tpv_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[289]] /* disk.twoFaceDiskSection11.diskSection1.tpv_len PARAM */);
  threadData->lastEquationSolved = 3074;
}

/*
equation index: 3075
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.ovl_TPV.ss1b_deg = disk.twoFaceDiskSection11.diskSection1.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3075(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3075};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[267]] /* disk.twoFaceDiskSection11.diskSection1.ovl_TPV.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[288]] /* disk.twoFaceDiskSection11.diskSection1.tpv_b PARAM */);
  threadData->lastEquationSolved = 3075;
}

/*
equation index: 3076
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.ovl_TPV.ss1a_deg = disk.twoFaceDiskSection11.diskSection1.tpv_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3076(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3076};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[266]] /* disk.twoFaceDiskSection11.diskSection1.ovl_TPV.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[287]] /* disk.twoFaceDiskSection11.diskSection1.tpv_a PARAM */);
  threadData->lastEquationSolved = 3076;
}

/*
equation index: 3077
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.ovl_shield2.ms1b_deg = disk.twoFaceDiskSection11.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3077(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3077};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[277]] /* disk.twoFaceDiskSection11.diskSection1.ovl_shield2.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[263]] /* disk.twoFaceDiskSection11.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 3077;
}

/*
equation index: 3078
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.ovl_shield2.ms1a_deg = disk.twoFaceDiskSection11.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3078(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3078};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[276]] /* disk.twoFaceDiskSection11.diskSection1.ovl_shield2.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[262]] /* disk.twoFaceDiskSection11.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 3078;
}

/*
equation index: 3079
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.sh2_len = max(disk.twoFaceDiskSection11.diskSection1.eps_arc, shield2_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3079(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3079};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[285]] /* disk.twoFaceDiskSection11.diskSection1.sh2_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[254]] /* disk.twoFaceDiskSection11.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1331]] /* shield2_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3079;
}

/*
equation index: 3080
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.sh2_a = disk.twoFaceDiskSection11.diskSection1.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3080(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3080};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[283]] /* disk.twoFaceDiskSection11.diskSection1.sh2_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[288]] /* disk.twoFaceDiskSection11.diskSection1.tpv_b PARAM */);
  threadData->lastEquationSolved = 3080;
}

/*
equation index: 3081
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.sh2_b = disk.twoFaceDiskSection11.diskSection1.sh2_a + disk.twoFaceDiskSection11.diskSection1.sh2_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3081(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3081};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[284]] /* disk.twoFaceDiskSection11.diskSection1.sh2_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[283]] /* disk.twoFaceDiskSection11.diskSection1.sh2_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[285]] /* disk.twoFaceDiskSection11.diskSection1.sh2_len PARAM */);
  threadData->lastEquationSolved = 3081;
}

/*
equation index: 3082
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.ovl_shield2.ss1b_deg = disk.twoFaceDiskSection11.diskSection1.sh2_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3082(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3082};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[279]] /* disk.twoFaceDiskSection11.diskSection1.ovl_shield2.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[284]] /* disk.twoFaceDiskSection11.diskSection1.sh2_b PARAM */);
  threadData->lastEquationSolved = 3082;
}

/*
equation index: 3083
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.ovl_shield2.ss1a_deg = disk.twoFaceDiskSection11.diskSection1.sh2_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3083(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3083};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[278]] /* disk.twoFaceDiskSection11.diskSection1.ovl_shield2.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[283]] /* disk.twoFaceDiskSection11.diskSection1.sh2_a PARAM */);
  threadData->lastEquationSolved = 3083;
}

/*
equation index: 3084
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.fracRad_TPV.Gr_base = Gr_tpv
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3084(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3084};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[255]] /* disk.twoFaceDiskSection11.diskSection1.fracRad_TPV.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[11]] /* Gr_tpv PARAM */);
  threadData->lastEquationSolved = 3084;
}

/*
equation index: 3085
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.fracRad_shield2.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3085(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3085};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[258]] /* disk.twoFaceDiskSection11.diskSection1.fracRad_shield2.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 3085;
}

/*
equation index: 3086
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.fracRad_shield1.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3086(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3086};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[257]] /* disk.twoFaceDiskSection11.diskSection1.fracRad_shield1.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 3086;
}

/*
equation index: 3087
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.fracRad_fuel.Gr_base = Gr_fuel
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3087(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3087};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[256]] /* disk.twoFaceDiskSection11.diskSection1.fracRad_fuel.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[9]] /* Gr_fuel PARAM */);
  threadData->lastEquationSolved = 3087;
}

/*
equation index: 3088
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.T_start = disk.twoFaceDiskSection11.T_start
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3088(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3088};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[239]] /* disk.twoFaceDiskSection11.diskSection1.T_start PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[237]] /* disk.twoFaceDiskSection11.T_start PARAM */);
  threadData->lastEquationSolved = 3088;
}

/*
equation index: 3089
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.tSwitch = disk.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3089(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3089};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[233]] /* disk.twoFaceDiskSection10.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[16]] /* disk.tSwitch PARAM */);
  threadData->lastEquationSolved = 3089;
}

/*
equation index: 3090
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.tSwitch = disk.twoFaceDiskSection10.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3090(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3090};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[229]] /* disk.twoFaceDiskSection10.diskSection2.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[233]] /* disk.twoFaceDiskSection10.tSwitch PARAM */);
  threadData->lastEquationSolved = 3090;
}

/*
equation index: 3091
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.conduction_shield2.tSwitch = disk.twoFaceDiskSection10.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3091(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3091};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[194]] /* disk.twoFaceDiskSection10.diskSection2.conduction_shield2.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[229]] /* disk.twoFaceDiskSection10.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 3091;
}

/*
equation index: 3092
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.conduction_TPV.tSwitch = disk.twoFaceDiskSection10.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3092(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3092};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[185]] /* disk.twoFaceDiskSection10.diskSection2.conduction_TPV.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[229]] /* disk.twoFaceDiskSection10.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 3092;
}

/*
equation index: 3093
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.conduction_shield.tSwitch = disk.twoFaceDiskSection10.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3093(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3093};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[191]] /* disk.twoFaceDiskSection10.diskSection2.conduction_shield.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[229]] /* disk.twoFaceDiskSection10.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 3093;
}

/*
equation index: 3094
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.conduction_fuel.tSwitch = disk.twoFaceDiskSection10.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3094(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3094};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[188]] /* disk.twoFaceDiskSection10.diskSection2.conduction_fuel.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[229]] /* disk.twoFaceDiskSection10.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 3094;
}

/*
equation index: 3095
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.C = disk.heat_capacity_section
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3095(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3095};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[126]] /* disk.twoFaceDiskSection10.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[15]] /* disk.heat_capacity_section PARAM */);
  threadData->lastEquationSolved = 3095;
}

/*
equation index: 3096
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.C_each = 0.5 * disk.twoFaceDiskSection10.C
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3096(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3096};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[127]] /* disk.twoFaceDiskSection10.C_each PARAM */) = (0.5) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[126]] /* disk.twoFaceDiskSection10.C PARAM */));
  threadData->lastEquationSolved = 3096;
}

/*
equation index: 3097
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.C = disk.twoFaceDiskSection10.C_each
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3097(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3097};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[181]] /* disk.twoFaceDiskSection10.diskSection2.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[127]] /* disk.twoFaceDiskSection10.C_each PARAM */);
  threadData->lastEquationSolved = 3097;
}

/*
equation index: 3098
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.disk_section_heatCapacitor.C = disk.twoFaceDiskSection10.diskSection2.C
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3098(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3098};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[196]] /* disk.twoFaceDiskSection10.diskSection2.disk_section_heatCapacitor.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[181]] /* disk.twoFaceDiskSection10.diskSection2.C PARAM */);
  threadData->lastEquationSolved = 3098;
}

/*
equation index: 3099
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.delta = 360.0 / (*Real*)(disk.twoFaceDiskSection10.diskSection2.N)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3099(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3099};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[195]] /* disk.twoFaceDiskSection10.diskSection2.delta PARAM */) = DIVISION_SIM(360.0,((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[11]] /* disk.twoFaceDiskSection10.diskSection2.N PARAM */)),"/*Real*/(disk.twoFaceDiskSection10.diskSection2.N)",equationIndexes);
  threadData->lastEquationSolved = 3099;
}

/*
equation index: 3101
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.section_num = disk.twoFaceDiskSection10.section_num
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3101(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3101};
  (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[12]] /* disk.twoFaceDiskSection10.diskSection2.section_num PARAM */) = (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[13]] /* disk.twoFaceDiskSection10.section_num PARAM */);
  threadData->lastEquationSolved = 3101;
}

/*
equation index: 3102
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.ms_a = (*Real*)(disk.twoFaceDiskSection10.diskSection2.section_num - 1) * disk.twoFaceDiskSection10.diskSection2.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3102(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3102};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[205]] /* disk.twoFaceDiskSection10.diskSection2.ms_a PARAM */) = (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[12]] /* disk.twoFaceDiskSection10.diskSection2.section_num PARAM */) - ((modelica_integer) 1))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[195]] /* disk.twoFaceDiskSection10.diskSection2.delta PARAM */));
  threadData->lastEquationSolved = 3102;
}

/*
equation index: 3103
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.ms_b = disk.twoFaceDiskSection10.diskSection2.ms_a + (if disk.twoFaceDiskSection10.diskSection2.Lm >= disk.twoFaceDiskSection10.diskSection2.N then (*Real*)(disk.twoFaceDiskSection10.diskSection2.Lm) * disk.twoFaceDiskSection10.diskSection2.delta - disk.twoFaceDiskSection10.diskSection2.eps_arc else (*Real*)(disk.twoFaceDiskSection10.diskSection2.Lm) * disk.twoFaceDiskSection10.diskSection2.delta)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3103(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3103};
  modelica_boolean tmp4;
  tmp4 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[10]] /* disk.twoFaceDiskSection10.diskSection2.Lm PARAM */),(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[11]] /* disk.twoFaceDiskSection10.diskSection2.N PARAM */));
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[206]] /* disk.twoFaceDiskSection10.diskSection2.ms_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[205]] /* disk.twoFaceDiskSection10.diskSection2.ms_a PARAM */) + (tmp4?(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[10]] /* disk.twoFaceDiskSection10.diskSection2.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[195]] /* disk.twoFaceDiskSection10.diskSection2.delta PARAM */)) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[197]] /* disk.twoFaceDiskSection10.diskSection2.eps_arc PARAM */):(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[10]] /* disk.twoFaceDiskSection10.diskSection2.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[195]] /* disk.twoFaceDiskSection10.diskSection2.delta PARAM */)));
  threadData->lastEquationSolved = 3103;
}

/*
equation index: 3104
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.ovl_shield1.ms1b_deg = disk.twoFaceDiskSection10.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3104(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3104};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[216]] /* disk.twoFaceDiskSection10.diskSection2.ovl_shield1.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[206]] /* disk.twoFaceDiskSection10.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 3104;
}

/*
equation index: 3105
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.ovl_shield1.ms1a_deg = disk.twoFaceDiskSection10.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3105(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3105};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[215]] /* disk.twoFaceDiskSection10.diskSection2.ovl_shield1.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[205]] /* disk.twoFaceDiskSection10.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 3105;
}

/*
equation index: 3106
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.sh1_len = max(disk.twoFaceDiskSection10.diskSection2.eps_arc, shield1_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3106(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3106};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[225]] /* disk.twoFaceDiskSection10.diskSection2.sh1_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[197]] /* disk.twoFaceDiskSection10.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1330]] /* shield1_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3106;
}

/*
equation index: 3107
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.fuel_len = max(disk.twoFaceDiskSection10.diskSection2.eps_arc, fuel_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3107(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3107};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[204]] /* disk.twoFaceDiskSection10.diskSection2.fuel_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[197]] /* disk.twoFaceDiskSection10.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1326]] /* fuel_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3107;
}

/*
equation index: 3109
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.fuel_b = disk.twoFaceDiskSection10.diskSection2.fuel_a + disk.twoFaceDiskSection10.diskSection2.fuel_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3109(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3109};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[203]] /* disk.twoFaceDiskSection10.diskSection2.fuel_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[202]] /* disk.twoFaceDiskSection10.diskSection2.fuel_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[204]] /* disk.twoFaceDiskSection10.diskSection2.fuel_len PARAM */);
  threadData->lastEquationSolved = 3109;
}

/*
equation index: 3110
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.sh1_a = disk.twoFaceDiskSection10.diskSection2.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3110(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3110};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[223]] /* disk.twoFaceDiskSection10.diskSection2.sh1_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[203]] /* disk.twoFaceDiskSection10.diskSection2.fuel_b PARAM */);
  threadData->lastEquationSolved = 3110;
}

/*
equation index: 3111
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.sh1_b = disk.twoFaceDiskSection10.diskSection2.sh1_a + disk.twoFaceDiskSection10.diskSection2.sh1_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3111(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3111};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[224]] /* disk.twoFaceDiskSection10.diskSection2.sh1_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[223]] /* disk.twoFaceDiskSection10.diskSection2.sh1_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[225]] /* disk.twoFaceDiskSection10.diskSection2.sh1_len PARAM */);
  threadData->lastEquationSolved = 3111;
}

/*
equation index: 3112
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.ovl_shield1.ss1b_deg = disk.twoFaceDiskSection10.diskSection2.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3112(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3112};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[218]] /* disk.twoFaceDiskSection10.diskSection2.ovl_shield1.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[224]] /* disk.twoFaceDiskSection10.diskSection2.sh1_b PARAM */);
  threadData->lastEquationSolved = 3112;
}

/*
equation index: 3113
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.ovl_shield1.ss1a_deg = disk.twoFaceDiskSection10.diskSection2.sh1_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3113(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3113};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[217]] /* disk.twoFaceDiskSection10.diskSection2.ovl_shield1.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[223]] /* disk.twoFaceDiskSection10.diskSection2.sh1_a PARAM */);
  threadData->lastEquationSolved = 3113;
}

/*
equation index: 3114
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.ovl_fuel.ms1b_deg = disk.twoFaceDiskSection10.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3114(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3114};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[212]] /* disk.twoFaceDiskSection10.diskSection2.ovl_fuel.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[206]] /* disk.twoFaceDiskSection10.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 3114;
}

/*
equation index: 3115
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.ovl_fuel.ms1a_deg = disk.twoFaceDiskSection10.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3115(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3115};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[211]] /* disk.twoFaceDiskSection10.diskSection2.ovl_fuel.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[205]] /* disk.twoFaceDiskSection10.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 3115;
}

/*
equation index: 3116
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.ovl_fuel.ss1b_deg = disk.twoFaceDiskSection10.diskSection2.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3116(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3116};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[214]] /* disk.twoFaceDiskSection10.diskSection2.ovl_fuel.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[203]] /* disk.twoFaceDiskSection10.diskSection2.fuel_b PARAM */);
  threadData->lastEquationSolved = 3116;
}

/*
equation index: 3117
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.ovl_fuel.ss1a_deg = disk.twoFaceDiskSection10.diskSection2.fuel_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3117(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3117};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[213]] /* disk.twoFaceDiskSection10.diskSection2.ovl_fuel.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[202]] /* disk.twoFaceDiskSection10.diskSection2.fuel_a PARAM */);
  threadData->lastEquationSolved = 3117;
}

/*
equation index: 3118
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.ovl_TPV.ms1b_deg = disk.twoFaceDiskSection10.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3118(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3118};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[208]] /* disk.twoFaceDiskSection10.diskSection2.ovl_TPV.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[206]] /* disk.twoFaceDiskSection10.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 3118;
}

/*
equation index: 3119
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.ovl_TPV.ms1a_deg = disk.twoFaceDiskSection10.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3119(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3119};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[207]] /* disk.twoFaceDiskSection10.diskSection2.ovl_TPV.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[205]] /* disk.twoFaceDiskSection10.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 3119;
}

/*
equation index: 3120
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.tpv_len = max(disk.twoFaceDiskSection10.diskSection2.eps_arc, tpv_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3120(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3120};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[232]] /* disk.twoFaceDiskSection10.diskSection2.tpv_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[197]] /* disk.twoFaceDiskSection10.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1333]] /* tpv_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3120;
}

/*
equation index: 3121
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.tpv_a = disk.twoFaceDiskSection10.diskSection2.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3121(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3121};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[230]] /* disk.twoFaceDiskSection10.diskSection2.tpv_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[224]] /* disk.twoFaceDiskSection10.diskSection2.sh1_b PARAM */);
  threadData->lastEquationSolved = 3121;
}

/*
equation index: 3122
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.tpv_b = disk.twoFaceDiskSection10.diskSection2.tpv_a + disk.twoFaceDiskSection10.diskSection2.tpv_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3122(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3122};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[231]] /* disk.twoFaceDiskSection10.diskSection2.tpv_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[230]] /* disk.twoFaceDiskSection10.diskSection2.tpv_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[232]] /* disk.twoFaceDiskSection10.diskSection2.tpv_len PARAM */);
  threadData->lastEquationSolved = 3122;
}

/*
equation index: 3123
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.ovl_TPV.ss1b_deg = disk.twoFaceDiskSection10.diskSection2.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3123(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3123};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[210]] /* disk.twoFaceDiskSection10.diskSection2.ovl_TPV.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[231]] /* disk.twoFaceDiskSection10.diskSection2.tpv_b PARAM */);
  threadData->lastEquationSolved = 3123;
}

/*
equation index: 3124
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.ovl_TPV.ss1a_deg = disk.twoFaceDiskSection10.diskSection2.tpv_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3124(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3124};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[209]] /* disk.twoFaceDiskSection10.diskSection2.ovl_TPV.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[230]] /* disk.twoFaceDiskSection10.diskSection2.tpv_a PARAM */);
  threadData->lastEquationSolved = 3124;
}

/*
equation index: 3125
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.ovl_shield2.ms1b_deg = disk.twoFaceDiskSection10.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3125(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3125};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[220]] /* disk.twoFaceDiskSection10.diskSection2.ovl_shield2.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[206]] /* disk.twoFaceDiskSection10.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 3125;
}

/*
equation index: 3126
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.ovl_shield2.ms1a_deg = disk.twoFaceDiskSection10.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3126(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3126};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[219]] /* disk.twoFaceDiskSection10.diskSection2.ovl_shield2.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[205]] /* disk.twoFaceDiskSection10.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 3126;
}

/*
equation index: 3127
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.sh2_len = max(disk.twoFaceDiskSection10.diskSection2.eps_arc, shield2_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3127(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3127};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[228]] /* disk.twoFaceDiskSection10.diskSection2.sh2_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[197]] /* disk.twoFaceDiskSection10.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1331]] /* shield2_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3127;
}

/*
equation index: 3128
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.sh2_a = disk.twoFaceDiskSection10.diskSection2.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3128(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3128};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[226]] /* disk.twoFaceDiskSection10.diskSection2.sh2_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[231]] /* disk.twoFaceDiskSection10.diskSection2.tpv_b PARAM */);
  threadData->lastEquationSolved = 3128;
}

/*
equation index: 3129
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.sh2_b = disk.twoFaceDiskSection10.diskSection2.sh2_a + disk.twoFaceDiskSection10.diskSection2.sh2_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3129(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3129};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[227]] /* disk.twoFaceDiskSection10.diskSection2.sh2_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[226]] /* disk.twoFaceDiskSection10.diskSection2.sh2_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[228]] /* disk.twoFaceDiskSection10.diskSection2.sh2_len PARAM */);
  threadData->lastEquationSolved = 3129;
}

/*
equation index: 3130
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.ovl_shield2.ss1b_deg = disk.twoFaceDiskSection10.diskSection2.sh2_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3130(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3130};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[222]] /* disk.twoFaceDiskSection10.diskSection2.ovl_shield2.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[227]] /* disk.twoFaceDiskSection10.diskSection2.sh2_b PARAM */);
  threadData->lastEquationSolved = 3130;
}

/*
equation index: 3131
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.ovl_shield2.ss1a_deg = disk.twoFaceDiskSection10.diskSection2.sh2_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3131(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3131};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[221]] /* disk.twoFaceDiskSection10.diskSection2.ovl_shield2.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[226]] /* disk.twoFaceDiskSection10.diskSection2.sh2_a PARAM */);
  threadData->lastEquationSolved = 3131;
}

/*
equation index: 3132
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.fracRad_TPV.Gr_base = Gr_tpv
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3132(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3132};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[198]] /* disk.twoFaceDiskSection10.diskSection2.fracRad_TPV.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[11]] /* Gr_tpv PARAM */);
  threadData->lastEquationSolved = 3132;
}

/*
equation index: 3133
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.fracRad_shield2.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3133(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3133};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[201]] /* disk.twoFaceDiskSection10.diskSection2.fracRad_shield2.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 3133;
}

/*
equation index: 3134
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.fracRad_shield1.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3134(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3134};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[200]] /* disk.twoFaceDiskSection10.diskSection2.fracRad_shield1.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 3134;
}

/*
equation index: 3135
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.fracRad_fuel.Gr_base = Gr_fuel
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3135(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3135};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[199]] /* disk.twoFaceDiskSection10.diskSection2.fracRad_fuel.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[9]] /* Gr_fuel PARAM */);
  threadData->lastEquationSolved = 3135;
}

/*
equation index: 3136
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.T_start = disk.T_start
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3136(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3136};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[128]] /* disk.twoFaceDiskSection10.T_start PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[14]] /* disk.T_start PARAM */);
  threadData->lastEquationSolved = 3136;
}

/*
equation index: 3137
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.T_start = disk.twoFaceDiskSection10.T_start
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3137(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3137};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[182]] /* disk.twoFaceDiskSection10.diskSection2.T_start PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[128]] /* disk.twoFaceDiskSection10.T_start PARAM */);
  threadData->lastEquationSolved = 3137;
}

/*
equation index: 3138
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.tSwitch = disk.twoFaceDiskSection10.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3138(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3138};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[177]] /* disk.twoFaceDiskSection10.diskSection1.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[233]] /* disk.twoFaceDiskSection10.tSwitch PARAM */);
  threadData->lastEquationSolved = 3138;
}

/*
equation index: 3139
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.conduction_shield2.tSwitch = disk.twoFaceDiskSection10.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3139(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3139};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[142]] /* disk.twoFaceDiskSection10.diskSection1.conduction_shield2.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[177]] /* disk.twoFaceDiskSection10.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3139;
}

/*
equation index: 3140
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.conduction_TPV.tSwitch = disk.twoFaceDiskSection10.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3140(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3140};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[133]] /* disk.twoFaceDiskSection10.diskSection1.conduction_TPV.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[177]] /* disk.twoFaceDiskSection10.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3140;
}

/*
equation index: 3141
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.conduction_shield.tSwitch = disk.twoFaceDiskSection10.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3141(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3141};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[139]] /* disk.twoFaceDiskSection10.diskSection1.conduction_shield.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[177]] /* disk.twoFaceDiskSection10.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3141;
}

/*
equation index: 3142
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.conduction_fuel.tSwitch = disk.twoFaceDiskSection10.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3142(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3142};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[136]] /* disk.twoFaceDiskSection10.diskSection1.conduction_fuel.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[177]] /* disk.twoFaceDiskSection10.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3142;
}

/*
equation index: 3143
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.C = disk.twoFaceDiskSection10.C_each
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3143(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3143};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[129]] /* disk.twoFaceDiskSection10.diskSection1.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[127]] /* disk.twoFaceDiskSection10.C_each PARAM */);
  threadData->lastEquationSolved = 3143;
}

/*
equation index: 3144
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.disk_section_heatCapacitor.C = disk.twoFaceDiskSection10.diskSection1.C
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3144(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3144};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[144]] /* disk.twoFaceDiskSection10.diskSection1.disk_section_heatCapacitor.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[129]] /* disk.twoFaceDiskSection10.diskSection1.C PARAM */);
  threadData->lastEquationSolved = 3144;
}

/*
equation index: 3145
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.delta = 360.0 / (*Real*)(disk.twoFaceDiskSection10.diskSection1.N)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3145(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3145};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[143]] /* disk.twoFaceDiskSection10.diskSection1.delta PARAM */) = DIVISION_SIM(360.0,((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[8]] /* disk.twoFaceDiskSection10.diskSection1.N PARAM */)),"/*Real*/(disk.twoFaceDiskSection10.diskSection1.N)",equationIndexes);
  threadData->lastEquationSolved = 3145;
}

/*
equation index: 3147
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.section_num = disk.twoFaceDiskSection10.section_num
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3147(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3147};
  (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[9]] /* disk.twoFaceDiskSection10.diskSection1.section_num PARAM */) = (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[13]] /* disk.twoFaceDiskSection10.section_num PARAM */);
  threadData->lastEquationSolved = 3147;
}

/*
equation index: 3148
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.ms_a = (*Real*)(disk.twoFaceDiskSection10.diskSection1.section_num - 1) * disk.twoFaceDiskSection10.diskSection1.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3148(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3148};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[153]] /* disk.twoFaceDiskSection10.diskSection1.ms_a PARAM */) = (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[9]] /* disk.twoFaceDiskSection10.diskSection1.section_num PARAM */) - ((modelica_integer) 1))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[143]] /* disk.twoFaceDiskSection10.diskSection1.delta PARAM */));
  threadData->lastEquationSolved = 3148;
}

/*
equation index: 3149
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.ms_b = disk.twoFaceDiskSection10.diskSection1.ms_a + (if disk.twoFaceDiskSection10.diskSection1.Lm >= disk.twoFaceDiskSection10.diskSection1.N then (*Real*)(disk.twoFaceDiskSection10.diskSection1.Lm) * disk.twoFaceDiskSection10.diskSection1.delta - disk.twoFaceDiskSection10.diskSection1.eps_arc else (*Real*)(disk.twoFaceDiskSection10.diskSection1.Lm) * disk.twoFaceDiskSection10.diskSection1.delta)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3149(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3149};
  modelica_boolean tmp5;
  tmp5 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[7]] /* disk.twoFaceDiskSection10.diskSection1.Lm PARAM */),(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[8]] /* disk.twoFaceDiskSection10.diskSection1.N PARAM */));
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[154]] /* disk.twoFaceDiskSection10.diskSection1.ms_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[153]] /* disk.twoFaceDiskSection10.diskSection1.ms_a PARAM */) + (tmp5?(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[7]] /* disk.twoFaceDiskSection10.diskSection1.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[143]] /* disk.twoFaceDiskSection10.diskSection1.delta PARAM */)) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[145]] /* disk.twoFaceDiskSection10.diskSection1.eps_arc PARAM */):(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[7]] /* disk.twoFaceDiskSection10.diskSection1.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[143]] /* disk.twoFaceDiskSection10.diskSection1.delta PARAM */)));
  threadData->lastEquationSolved = 3149;
}

/*
equation index: 3150
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.ovl_shield1.ms1b_deg = disk.twoFaceDiskSection10.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3150(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3150};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[164]] /* disk.twoFaceDiskSection10.diskSection1.ovl_shield1.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[154]] /* disk.twoFaceDiskSection10.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 3150;
}

/*
equation index: 3151
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.ovl_shield1.ms1a_deg = disk.twoFaceDiskSection10.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3151(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3151};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[163]] /* disk.twoFaceDiskSection10.diskSection1.ovl_shield1.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[153]] /* disk.twoFaceDiskSection10.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 3151;
}

/*
equation index: 3152
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.sh1_len = max(disk.twoFaceDiskSection10.diskSection1.eps_arc, shield1_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3152(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3152};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[173]] /* disk.twoFaceDiskSection10.diskSection1.sh1_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[145]] /* disk.twoFaceDiskSection10.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1330]] /* shield1_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3152;
}

/*
equation index: 3153
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.fuel_len = max(disk.twoFaceDiskSection10.diskSection1.eps_arc, fuel_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3153(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3153};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[152]] /* disk.twoFaceDiskSection10.diskSection1.fuel_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[145]] /* disk.twoFaceDiskSection10.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1326]] /* fuel_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3153;
}

/*
equation index: 3155
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.fuel_b = disk.twoFaceDiskSection10.diskSection1.fuel_a + disk.twoFaceDiskSection10.diskSection1.fuel_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3155(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3155};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[151]] /* disk.twoFaceDiskSection10.diskSection1.fuel_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[150]] /* disk.twoFaceDiskSection10.diskSection1.fuel_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[152]] /* disk.twoFaceDiskSection10.diskSection1.fuel_len PARAM */);
  threadData->lastEquationSolved = 3155;
}

/*
equation index: 3156
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.sh1_a = disk.twoFaceDiskSection10.diskSection1.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3156(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3156};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[171]] /* disk.twoFaceDiskSection10.diskSection1.sh1_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[151]] /* disk.twoFaceDiskSection10.diskSection1.fuel_b PARAM */);
  threadData->lastEquationSolved = 3156;
}

/*
equation index: 3157
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.sh1_b = disk.twoFaceDiskSection10.diskSection1.sh1_a + disk.twoFaceDiskSection10.diskSection1.sh1_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3157(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3157};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[172]] /* disk.twoFaceDiskSection10.diskSection1.sh1_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[171]] /* disk.twoFaceDiskSection10.diskSection1.sh1_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[173]] /* disk.twoFaceDiskSection10.diskSection1.sh1_len PARAM */);
  threadData->lastEquationSolved = 3157;
}

/*
equation index: 3158
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.ovl_shield1.ss1b_deg = disk.twoFaceDiskSection10.diskSection1.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3158(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3158};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[166]] /* disk.twoFaceDiskSection10.diskSection1.ovl_shield1.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[172]] /* disk.twoFaceDiskSection10.diskSection1.sh1_b PARAM */);
  threadData->lastEquationSolved = 3158;
}

/*
equation index: 3159
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.ovl_shield1.ss1a_deg = disk.twoFaceDiskSection10.diskSection1.sh1_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3159(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3159};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[165]] /* disk.twoFaceDiskSection10.diskSection1.ovl_shield1.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[171]] /* disk.twoFaceDiskSection10.diskSection1.sh1_a PARAM */);
  threadData->lastEquationSolved = 3159;
}

/*
equation index: 3160
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.ovl_fuel.ms1b_deg = disk.twoFaceDiskSection10.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3160(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3160};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[160]] /* disk.twoFaceDiskSection10.diskSection1.ovl_fuel.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[154]] /* disk.twoFaceDiskSection10.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 3160;
}

/*
equation index: 3161
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.ovl_fuel.ms1a_deg = disk.twoFaceDiskSection10.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3161(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3161};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[159]] /* disk.twoFaceDiskSection10.diskSection1.ovl_fuel.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[153]] /* disk.twoFaceDiskSection10.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 3161;
}

/*
equation index: 3162
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.ovl_fuel.ss1b_deg = disk.twoFaceDiskSection10.diskSection1.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3162(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3162};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[162]] /* disk.twoFaceDiskSection10.diskSection1.ovl_fuel.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[151]] /* disk.twoFaceDiskSection10.diskSection1.fuel_b PARAM */);
  threadData->lastEquationSolved = 3162;
}

/*
equation index: 3163
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.ovl_fuel.ss1a_deg = disk.twoFaceDiskSection10.diskSection1.fuel_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3163(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3163};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[161]] /* disk.twoFaceDiskSection10.diskSection1.ovl_fuel.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[150]] /* disk.twoFaceDiskSection10.diskSection1.fuel_a PARAM */);
  threadData->lastEquationSolved = 3163;
}

/*
equation index: 3164
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.ovl_TPV.ms1b_deg = disk.twoFaceDiskSection10.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3164(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3164};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[156]] /* disk.twoFaceDiskSection10.diskSection1.ovl_TPV.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[154]] /* disk.twoFaceDiskSection10.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 3164;
}

/*
equation index: 3165
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.ovl_TPV.ms1a_deg = disk.twoFaceDiskSection10.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3165(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3165};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[155]] /* disk.twoFaceDiskSection10.diskSection1.ovl_TPV.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[153]] /* disk.twoFaceDiskSection10.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 3165;
}

/*
equation index: 3166
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.tpv_len = max(disk.twoFaceDiskSection10.diskSection1.eps_arc, tpv_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3166(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3166};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[180]] /* disk.twoFaceDiskSection10.diskSection1.tpv_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[145]] /* disk.twoFaceDiskSection10.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1333]] /* tpv_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3166;
}

/*
equation index: 3167
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.tpv_a = disk.twoFaceDiskSection10.diskSection1.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3167(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3167};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[178]] /* disk.twoFaceDiskSection10.diskSection1.tpv_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[172]] /* disk.twoFaceDiskSection10.diskSection1.sh1_b PARAM */);
  threadData->lastEquationSolved = 3167;
}

/*
equation index: 3168
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.tpv_b = disk.twoFaceDiskSection10.diskSection1.tpv_a + disk.twoFaceDiskSection10.diskSection1.tpv_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3168(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3168};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[179]] /* disk.twoFaceDiskSection10.diskSection1.tpv_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[178]] /* disk.twoFaceDiskSection10.diskSection1.tpv_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[180]] /* disk.twoFaceDiskSection10.diskSection1.tpv_len PARAM */);
  threadData->lastEquationSolved = 3168;
}

/*
equation index: 3169
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.ovl_TPV.ss1b_deg = disk.twoFaceDiskSection10.diskSection1.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3169(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3169};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[158]] /* disk.twoFaceDiskSection10.diskSection1.ovl_TPV.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[179]] /* disk.twoFaceDiskSection10.diskSection1.tpv_b PARAM */);
  threadData->lastEquationSolved = 3169;
}

/*
equation index: 3170
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.ovl_TPV.ss1a_deg = disk.twoFaceDiskSection10.diskSection1.tpv_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3170(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3170};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[157]] /* disk.twoFaceDiskSection10.diskSection1.ovl_TPV.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[178]] /* disk.twoFaceDiskSection10.diskSection1.tpv_a PARAM */);
  threadData->lastEquationSolved = 3170;
}

/*
equation index: 3171
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.ovl_shield2.ms1b_deg = disk.twoFaceDiskSection10.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3171(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3171};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[168]] /* disk.twoFaceDiskSection10.diskSection1.ovl_shield2.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[154]] /* disk.twoFaceDiskSection10.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 3171;
}

/*
equation index: 3172
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.ovl_shield2.ms1a_deg = disk.twoFaceDiskSection10.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3172(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3172};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[167]] /* disk.twoFaceDiskSection10.diskSection1.ovl_shield2.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[153]] /* disk.twoFaceDiskSection10.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 3172;
}

/*
equation index: 3173
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.sh2_len = max(disk.twoFaceDiskSection10.diskSection1.eps_arc, shield2_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3173(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3173};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[176]] /* disk.twoFaceDiskSection10.diskSection1.sh2_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[145]] /* disk.twoFaceDiskSection10.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1331]] /* shield2_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3173;
}

/*
equation index: 3174
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.sh2_a = disk.twoFaceDiskSection10.diskSection1.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3174(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3174};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[174]] /* disk.twoFaceDiskSection10.diskSection1.sh2_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[179]] /* disk.twoFaceDiskSection10.diskSection1.tpv_b PARAM */);
  threadData->lastEquationSolved = 3174;
}

/*
equation index: 3175
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.sh2_b = disk.twoFaceDiskSection10.diskSection1.sh2_a + disk.twoFaceDiskSection10.diskSection1.sh2_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3175(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3175};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[175]] /* disk.twoFaceDiskSection10.diskSection1.sh2_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[174]] /* disk.twoFaceDiskSection10.diskSection1.sh2_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[176]] /* disk.twoFaceDiskSection10.diskSection1.sh2_len PARAM */);
  threadData->lastEquationSolved = 3175;
}

/*
equation index: 3176
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.ovl_shield2.ss1b_deg = disk.twoFaceDiskSection10.diskSection1.sh2_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3176(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3176};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[170]] /* disk.twoFaceDiskSection10.diskSection1.ovl_shield2.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[175]] /* disk.twoFaceDiskSection10.diskSection1.sh2_b PARAM */);
  threadData->lastEquationSolved = 3176;
}

/*
equation index: 3177
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.ovl_shield2.ss1a_deg = disk.twoFaceDiskSection10.diskSection1.sh2_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3177(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3177};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[169]] /* disk.twoFaceDiskSection10.diskSection1.ovl_shield2.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[174]] /* disk.twoFaceDiskSection10.diskSection1.sh2_a PARAM */);
  threadData->lastEquationSolved = 3177;
}

/*
equation index: 3178
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.fracRad_TPV.Gr_base = Gr_tpv
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3178(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3178};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[146]] /* disk.twoFaceDiskSection10.diskSection1.fracRad_TPV.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[11]] /* Gr_tpv PARAM */);
  threadData->lastEquationSolved = 3178;
}

/*
equation index: 3179
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.fracRad_shield2.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3179(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3179};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[149]] /* disk.twoFaceDiskSection10.diskSection1.fracRad_shield2.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 3179;
}

/*
equation index: 3180
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.fracRad_shield1.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3180(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3180};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[148]] /* disk.twoFaceDiskSection10.diskSection1.fracRad_shield1.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 3180;
}

/*
equation index: 3181
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.fracRad_fuel.Gr_base = Gr_fuel
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3181(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3181};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[147]] /* disk.twoFaceDiskSection10.diskSection1.fracRad_fuel.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[9]] /* Gr_fuel PARAM */);
  threadData->lastEquationSolved = 3181;
}

/*
equation index: 3182
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.T_start = disk.twoFaceDiskSection10.T_start
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3182(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3182};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[130]] /* disk.twoFaceDiskSection10.diskSection1.T_start PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[128]] /* disk.twoFaceDiskSection10.T_start PARAM */);
  threadData->lastEquationSolved = 3182;
}

/*
equation index: 3183
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.tSwitch = disk.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3183(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3183};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1323]] /* disk.twoFaceDiskSection9.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[16]] /* disk.tSwitch PARAM */);
  threadData->lastEquationSolved = 3183;
}

/*
equation index: 3184
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.tSwitch = disk.twoFaceDiskSection9.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3184(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3184};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1319]] /* disk.twoFaceDiskSection9.diskSection2.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1323]] /* disk.twoFaceDiskSection9.tSwitch PARAM */);
  threadData->lastEquationSolved = 3184;
}

/*
equation index: 3185
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.conduction_shield2.tSwitch = disk.twoFaceDiskSection9.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3185(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3185};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1284]] /* disk.twoFaceDiskSection9.diskSection2.conduction_shield2.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1319]] /* disk.twoFaceDiskSection9.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 3185;
}

/*
equation index: 3186
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.conduction_TPV.tSwitch = disk.twoFaceDiskSection9.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3186(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3186};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1275]] /* disk.twoFaceDiskSection9.diskSection2.conduction_TPV.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1319]] /* disk.twoFaceDiskSection9.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 3186;
}

/*
equation index: 3187
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.conduction_shield.tSwitch = disk.twoFaceDiskSection9.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3187(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3187};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1281]] /* disk.twoFaceDiskSection9.diskSection2.conduction_shield.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1319]] /* disk.twoFaceDiskSection9.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 3187;
}

/*
equation index: 3188
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.conduction_fuel.tSwitch = disk.twoFaceDiskSection9.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3188(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3188};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1278]] /* disk.twoFaceDiskSection9.diskSection2.conduction_fuel.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1319]] /* disk.twoFaceDiskSection9.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 3188;
}

/*
equation index: 3189
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.C = disk.heat_capacity_section
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3189(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3189};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1216]] /* disk.twoFaceDiskSection9.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[15]] /* disk.heat_capacity_section PARAM */);
  threadData->lastEquationSolved = 3189;
}

/*
equation index: 3190
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.C_each = 0.5 * disk.twoFaceDiskSection9.C
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3190(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3190};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1217]] /* disk.twoFaceDiskSection9.C_each PARAM */) = (0.5) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1216]] /* disk.twoFaceDiskSection9.C PARAM */));
  threadData->lastEquationSolved = 3190;
}

/*
equation index: 3191
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.C = disk.twoFaceDiskSection9.C_each
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3191(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3191};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1271]] /* disk.twoFaceDiskSection9.diskSection2.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1217]] /* disk.twoFaceDiskSection9.C_each PARAM */);
  threadData->lastEquationSolved = 3191;
}

/*
equation index: 3192
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.disk_section_heatCapacitor.C = disk.twoFaceDiskSection9.diskSection2.C
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3192(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3192};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1286]] /* disk.twoFaceDiskSection9.diskSection2.disk_section_heatCapacitor.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1271]] /* disk.twoFaceDiskSection9.diskSection2.C PARAM */);
  threadData->lastEquationSolved = 3192;
}

/*
equation index: 3193
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.delta = 360.0 / (*Real*)(disk.twoFaceDiskSection9.diskSection2.N)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3193(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3193};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1285]] /* disk.twoFaceDiskSection9.diskSection2.delta PARAM */) = DIVISION_SIM(360.0,((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[81]] /* disk.twoFaceDiskSection9.diskSection2.N PARAM */)),"/*Real*/(disk.twoFaceDiskSection9.diskSection2.N)",equationIndexes);
  threadData->lastEquationSolved = 3193;
}

/*
equation index: 3195
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.section_num = disk.twoFaceDiskSection9.section_num
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3195(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3195};
  (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[82]] /* disk.twoFaceDiskSection9.diskSection2.section_num PARAM */) = (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[83]] /* disk.twoFaceDiskSection9.section_num PARAM */);
  threadData->lastEquationSolved = 3195;
}

/*
equation index: 3196
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.ms_a = (*Real*)(disk.twoFaceDiskSection9.diskSection2.section_num - 1) * disk.twoFaceDiskSection9.diskSection2.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3196(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3196};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1295]] /* disk.twoFaceDiskSection9.diskSection2.ms_a PARAM */) = (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[82]] /* disk.twoFaceDiskSection9.diskSection2.section_num PARAM */) - ((modelica_integer) 1))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1285]] /* disk.twoFaceDiskSection9.diskSection2.delta PARAM */));
  threadData->lastEquationSolved = 3196;
}

/*
equation index: 3197
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.ms_b = disk.twoFaceDiskSection9.diskSection2.ms_a + (if disk.twoFaceDiskSection9.diskSection2.Lm >= disk.twoFaceDiskSection9.diskSection2.N then (*Real*)(disk.twoFaceDiskSection9.diskSection2.Lm) * disk.twoFaceDiskSection9.diskSection2.delta - disk.twoFaceDiskSection9.diskSection2.eps_arc else (*Real*)(disk.twoFaceDiskSection9.diskSection2.Lm) * disk.twoFaceDiskSection9.diskSection2.delta)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3197(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3197};
  modelica_boolean tmp6;
  tmp6 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[80]] /* disk.twoFaceDiskSection9.diskSection2.Lm PARAM */),(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[81]] /* disk.twoFaceDiskSection9.diskSection2.N PARAM */));
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1296]] /* disk.twoFaceDiskSection9.diskSection2.ms_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1295]] /* disk.twoFaceDiskSection9.diskSection2.ms_a PARAM */) + (tmp6?(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[80]] /* disk.twoFaceDiskSection9.diskSection2.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1285]] /* disk.twoFaceDiskSection9.diskSection2.delta PARAM */)) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1287]] /* disk.twoFaceDiskSection9.diskSection2.eps_arc PARAM */):(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[80]] /* disk.twoFaceDiskSection9.diskSection2.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1285]] /* disk.twoFaceDiskSection9.diskSection2.delta PARAM */)));
  threadData->lastEquationSolved = 3197;
}

/*
equation index: 3198
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.ovl_shield1.ms1b_deg = disk.twoFaceDiskSection9.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3198(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3198};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1306]] /* disk.twoFaceDiskSection9.diskSection2.ovl_shield1.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1296]] /* disk.twoFaceDiskSection9.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 3198;
}

/*
equation index: 3199
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.ovl_shield1.ms1a_deg = disk.twoFaceDiskSection9.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3199(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3199};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1305]] /* disk.twoFaceDiskSection9.diskSection2.ovl_shield1.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1295]] /* disk.twoFaceDiskSection9.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 3199;
}

/*
equation index: 3200
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.sh1_len = max(disk.twoFaceDiskSection9.diskSection2.eps_arc, shield1_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3200(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3200};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1315]] /* disk.twoFaceDiskSection9.diskSection2.sh1_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1287]] /* disk.twoFaceDiskSection9.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1330]] /* shield1_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3200;
}

/*
equation index: 3201
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.fuel_len = max(disk.twoFaceDiskSection9.diskSection2.eps_arc, fuel_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3201(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3201};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1294]] /* disk.twoFaceDiskSection9.diskSection2.fuel_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1287]] /* disk.twoFaceDiskSection9.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1326]] /* fuel_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3201;
}

/*
equation index: 3203
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.fuel_b = disk.twoFaceDiskSection9.diskSection2.fuel_a + disk.twoFaceDiskSection9.diskSection2.fuel_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3203(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3203};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1293]] /* disk.twoFaceDiskSection9.diskSection2.fuel_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1292]] /* disk.twoFaceDiskSection9.diskSection2.fuel_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1294]] /* disk.twoFaceDiskSection9.diskSection2.fuel_len PARAM */);
  threadData->lastEquationSolved = 3203;
}

/*
equation index: 3204
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.sh1_a = disk.twoFaceDiskSection9.diskSection2.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3204(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3204};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1313]] /* disk.twoFaceDiskSection9.diskSection2.sh1_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1293]] /* disk.twoFaceDiskSection9.diskSection2.fuel_b PARAM */);
  threadData->lastEquationSolved = 3204;
}

/*
equation index: 3205
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.sh1_b = disk.twoFaceDiskSection9.diskSection2.sh1_a + disk.twoFaceDiskSection9.diskSection2.sh1_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3205(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3205};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1314]] /* disk.twoFaceDiskSection9.diskSection2.sh1_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1313]] /* disk.twoFaceDiskSection9.diskSection2.sh1_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1315]] /* disk.twoFaceDiskSection9.diskSection2.sh1_len PARAM */);
  threadData->lastEquationSolved = 3205;
}

/*
equation index: 3206
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.ovl_shield1.ss1b_deg = disk.twoFaceDiskSection9.diskSection2.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3206(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3206};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1308]] /* disk.twoFaceDiskSection9.diskSection2.ovl_shield1.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1314]] /* disk.twoFaceDiskSection9.diskSection2.sh1_b PARAM */);
  threadData->lastEquationSolved = 3206;
}

/*
equation index: 3207
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.ovl_shield1.ss1a_deg = disk.twoFaceDiskSection9.diskSection2.sh1_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3207(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3207};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1307]] /* disk.twoFaceDiskSection9.diskSection2.ovl_shield1.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1313]] /* disk.twoFaceDiskSection9.diskSection2.sh1_a PARAM */);
  threadData->lastEquationSolved = 3207;
}

/*
equation index: 3208
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.ovl_fuel.ms1b_deg = disk.twoFaceDiskSection9.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3208(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3208};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1302]] /* disk.twoFaceDiskSection9.diskSection2.ovl_fuel.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1296]] /* disk.twoFaceDiskSection9.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 3208;
}

/*
equation index: 3209
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.ovl_fuel.ms1a_deg = disk.twoFaceDiskSection9.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3209(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3209};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1301]] /* disk.twoFaceDiskSection9.diskSection2.ovl_fuel.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1295]] /* disk.twoFaceDiskSection9.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 3209;
}

/*
equation index: 3210
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.ovl_fuel.ss1b_deg = disk.twoFaceDiskSection9.diskSection2.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3210(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3210};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1304]] /* disk.twoFaceDiskSection9.diskSection2.ovl_fuel.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1293]] /* disk.twoFaceDiskSection9.diskSection2.fuel_b PARAM */);
  threadData->lastEquationSolved = 3210;
}

/*
equation index: 3211
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.ovl_fuel.ss1a_deg = disk.twoFaceDiskSection9.diskSection2.fuel_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3211(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3211};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1303]] /* disk.twoFaceDiskSection9.diskSection2.ovl_fuel.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1292]] /* disk.twoFaceDiskSection9.diskSection2.fuel_a PARAM */);
  threadData->lastEquationSolved = 3211;
}

/*
equation index: 3212
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.ovl_TPV.ms1b_deg = disk.twoFaceDiskSection9.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3212(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3212};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1298]] /* disk.twoFaceDiskSection9.diskSection2.ovl_TPV.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1296]] /* disk.twoFaceDiskSection9.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 3212;
}

/*
equation index: 3213
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.ovl_TPV.ms1a_deg = disk.twoFaceDiskSection9.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3213(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3213};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1297]] /* disk.twoFaceDiskSection9.diskSection2.ovl_TPV.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1295]] /* disk.twoFaceDiskSection9.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 3213;
}

/*
equation index: 3214
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.tpv_len = max(disk.twoFaceDiskSection9.diskSection2.eps_arc, tpv_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3214(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3214};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1322]] /* disk.twoFaceDiskSection9.diskSection2.tpv_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1287]] /* disk.twoFaceDiskSection9.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1333]] /* tpv_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3214;
}

/*
equation index: 3215
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.tpv_a = disk.twoFaceDiskSection9.diskSection2.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3215(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3215};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1320]] /* disk.twoFaceDiskSection9.diskSection2.tpv_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1314]] /* disk.twoFaceDiskSection9.diskSection2.sh1_b PARAM */);
  threadData->lastEquationSolved = 3215;
}

/*
equation index: 3216
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.tpv_b = disk.twoFaceDiskSection9.diskSection2.tpv_a + disk.twoFaceDiskSection9.diskSection2.tpv_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3216(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3216};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1321]] /* disk.twoFaceDiskSection9.diskSection2.tpv_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1320]] /* disk.twoFaceDiskSection9.diskSection2.tpv_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1322]] /* disk.twoFaceDiskSection9.diskSection2.tpv_len PARAM */);
  threadData->lastEquationSolved = 3216;
}

/*
equation index: 3217
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.ovl_TPV.ss1b_deg = disk.twoFaceDiskSection9.diskSection2.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3217(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3217};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1300]] /* disk.twoFaceDiskSection9.diskSection2.ovl_TPV.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1321]] /* disk.twoFaceDiskSection9.diskSection2.tpv_b PARAM */);
  threadData->lastEquationSolved = 3217;
}

/*
equation index: 3218
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.ovl_TPV.ss1a_deg = disk.twoFaceDiskSection9.diskSection2.tpv_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3218(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3218};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1299]] /* disk.twoFaceDiskSection9.diskSection2.ovl_TPV.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1320]] /* disk.twoFaceDiskSection9.diskSection2.tpv_a PARAM */);
  threadData->lastEquationSolved = 3218;
}

/*
equation index: 3219
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.ovl_shield2.ms1b_deg = disk.twoFaceDiskSection9.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3219(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3219};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1310]] /* disk.twoFaceDiskSection9.diskSection2.ovl_shield2.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1296]] /* disk.twoFaceDiskSection9.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 3219;
}

/*
equation index: 3220
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.ovl_shield2.ms1a_deg = disk.twoFaceDiskSection9.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3220(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3220};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1309]] /* disk.twoFaceDiskSection9.diskSection2.ovl_shield2.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1295]] /* disk.twoFaceDiskSection9.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 3220;
}

/*
equation index: 3221
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.sh2_len = max(disk.twoFaceDiskSection9.diskSection2.eps_arc, shield2_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3221(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3221};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1318]] /* disk.twoFaceDiskSection9.diskSection2.sh2_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1287]] /* disk.twoFaceDiskSection9.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1331]] /* shield2_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3221;
}

/*
equation index: 3222
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.sh2_a = disk.twoFaceDiskSection9.diskSection2.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3222(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3222};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1316]] /* disk.twoFaceDiskSection9.diskSection2.sh2_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1321]] /* disk.twoFaceDiskSection9.diskSection2.tpv_b PARAM */);
  threadData->lastEquationSolved = 3222;
}

/*
equation index: 3223
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.sh2_b = disk.twoFaceDiskSection9.diskSection2.sh2_a + disk.twoFaceDiskSection9.diskSection2.sh2_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3223(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3223};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1317]] /* disk.twoFaceDiskSection9.diskSection2.sh2_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1316]] /* disk.twoFaceDiskSection9.diskSection2.sh2_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1318]] /* disk.twoFaceDiskSection9.diskSection2.sh2_len PARAM */);
  threadData->lastEquationSolved = 3223;
}

/*
equation index: 3224
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.ovl_shield2.ss1b_deg = disk.twoFaceDiskSection9.diskSection2.sh2_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3224(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3224};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1312]] /* disk.twoFaceDiskSection9.diskSection2.ovl_shield2.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1317]] /* disk.twoFaceDiskSection9.diskSection2.sh2_b PARAM */);
  threadData->lastEquationSolved = 3224;
}

/*
equation index: 3225
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.ovl_shield2.ss1a_deg = disk.twoFaceDiskSection9.diskSection2.sh2_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3225(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3225};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1311]] /* disk.twoFaceDiskSection9.diskSection2.ovl_shield2.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1316]] /* disk.twoFaceDiskSection9.diskSection2.sh2_a PARAM */);
  threadData->lastEquationSolved = 3225;
}

/*
equation index: 3226
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.fracRad_TPV.Gr_base = Gr_tpv
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3226(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3226};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1288]] /* disk.twoFaceDiskSection9.diskSection2.fracRad_TPV.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[11]] /* Gr_tpv PARAM */);
  threadData->lastEquationSolved = 3226;
}

/*
equation index: 3227
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.fracRad_shield2.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3227(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3227};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1291]] /* disk.twoFaceDiskSection9.diskSection2.fracRad_shield2.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 3227;
}

/*
equation index: 3228
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.fracRad_shield1.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3228(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3228};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1290]] /* disk.twoFaceDiskSection9.diskSection2.fracRad_shield1.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 3228;
}

/*
equation index: 3229
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.fracRad_fuel.Gr_base = Gr_fuel
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3229(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3229};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1289]] /* disk.twoFaceDiskSection9.diskSection2.fracRad_fuel.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[9]] /* Gr_fuel PARAM */);
  threadData->lastEquationSolved = 3229;
}

/*
equation index: 3230
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.T_start = disk.T_start
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3230(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3230};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1218]] /* disk.twoFaceDiskSection9.T_start PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[14]] /* disk.T_start PARAM */);
  threadData->lastEquationSolved = 3230;
}

/*
equation index: 3231
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.T_start = disk.twoFaceDiskSection9.T_start
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3231(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3231};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1272]] /* disk.twoFaceDiskSection9.diskSection2.T_start PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1218]] /* disk.twoFaceDiskSection9.T_start PARAM */);
  threadData->lastEquationSolved = 3231;
}

/*
equation index: 3232
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.tSwitch = disk.twoFaceDiskSection9.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3232(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3232};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1267]] /* disk.twoFaceDiskSection9.diskSection1.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1323]] /* disk.twoFaceDiskSection9.tSwitch PARAM */);
  threadData->lastEquationSolved = 3232;
}

/*
equation index: 3233
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.conduction_shield2.tSwitch = disk.twoFaceDiskSection9.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3233(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3233};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1232]] /* disk.twoFaceDiskSection9.diskSection1.conduction_shield2.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1267]] /* disk.twoFaceDiskSection9.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3233;
}

/*
equation index: 3234
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.conduction_TPV.tSwitch = disk.twoFaceDiskSection9.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3234(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3234};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1223]] /* disk.twoFaceDiskSection9.diskSection1.conduction_TPV.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1267]] /* disk.twoFaceDiskSection9.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3234;
}

/*
equation index: 3235
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.conduction_shield.tSwitch = disk.twoFaceDiskSection9.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3235(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3235};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1229]] /* disk.twoFaceDiskSection9.diskSection1.conduction_shield.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1267]] /* disk.twoFaceDiskSection9.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3235;
}

/*
equation index: 3236
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.conduction_fuel.tSwitch = disk.twoFaceDiskSection9.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3236(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3236};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1226]] /* disk.twoFaceDiskSection9.diskSection1.conduction_fuel.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1267]] /* disk.twoFaceDiskSection9.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3236;
}

/*
equation index: 3237
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.C = disk.twoFaceDiskSection9.C_each
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3237(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3237};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1219]] /* disk.twoFaceDiskSection9.diskSection1.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1217]] /* disk.twoFaceDiskSection9.C_each PARAM */);
  threadData->lastEquationSolved = 3237;
}

/*
equation index: 3238
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.disk_section_heatCapacitor.C = disk.twoFaceDiskSection9.diskSection1.C
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3238(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3238};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1234]] /* disk.twoFaceDiskSection9.diskSection1.disk_section_heatCapacitor.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1219]] /* disk.twoFaceDiskSection9.diskSection1.C PARAM */);
  threadData->lastEquationSolved = 3238;
}

/*
equation index: 3239
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.delta = 360.0 / (*Real*)(disk.twoFaceDiskSection9.diskSection1.N)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3239(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3239};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1233]] /* disk.twoFaceDiskSection9.diskSection1.delta PARAM */) = DIVISION_SIM(360.0,((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[78]] /* disk.twoFaceDiskSection9.diskSection1.N PARAM */)),"/*Real*/(disk.twoFaceDiskSection9.diskSection1.N)",equationIndexes);
  threadData->lastEquationSolved = 3239;
}

/*
equation index: 3241
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.section_num = disk.twoFaceDiskSection9.section_num
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3241(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3241};
  (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[79]] /* disk.twoFaceDiskSection9.diskSection1.section_num PARAM */) = (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[83]] /* disk.twoFaceDiskSection9.section_num PARAM */);
  threadData->lastEquationSolved = 3241;
}

/*
equation index: 3242
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.ms_a = (*Real*)(disk.twoFaceDiskSection9.diskSection1.section_num - 1) * disk.twoFaceDiskSection9.diskSection1.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3242(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3242};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1243]] /* disk.twoFaceDiskSection9.diskSection1.ms_a PARAM */) = (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[79]] /* disk.twoFaceDiskSection9.diskSection1.section_num PARAM */) - ((modelica_integer) 1))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1233]] /* disk.twoFaceDiskSection9.diskSection1.delta PARAM */));
  threadData->lastEquationSolved = 3242;
}

/*
equation index: 3243
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.ms_b = disk.twoFaceDiskSection9.diskSection1.ms_a + (if disk.twoFaceDiskSection9.diskSection1.Lm >= disk.twoFaceDiskSection9.diskSection1.N then (*Real*)(disk.twoFaceDiskSection9.diskSection1.Lm) * disk.twoFaceDiskSection9.diskSection1.delta - disk.twoFaceDiskSection9.diskSection1.eps_arc else (*Real*)(disk.twoFaceDiskSection9.diskSection1.Lm) * disk.twoFaceDiskSection9.diskSection1.delta)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3243(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3243};
  modelica_boolean tmp7;
  tmp7 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[77]] /* disk.twoFaceDiskSection9.diskSection1.Lm PARAM */),(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[78]] /* disk.twoFaceDiskSection9.diskSection1.N PARAM */));
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1244]] /* disk.twoFaceDiskSection9.diskSection1.ms_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1243]] /* disk.twoFaceDiskSection9.diskSection1.ms_a PARAM */) + (tmp7?(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[77]] /* disk.twoFaceDiskSection9.diskSection1.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1233]] /* disk.twoFaceDiskSection9.diskSection1.delta PARAM */)) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1235]] /* disk.twoFaceDiskSection9.diskSection1.eps_arc PARAM */):(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[77]] /* disk.twoFaceDiskSection9.diskSection1.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1233]] /* disk.twoFaceDiskSection9.diskSection1.delta PARAM */)));
  threadData->lastEquationSolved = 3243;
}

/*
equation index: 3244
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.ovl_shield1.ms1b_deg = disk.twoFaceDiskSection9.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3244(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3244};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1254]] /* disk.twoFaceDiskSection9.diskSection1.ovl_shield1.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1244]] /* disk.twoFaceDiskSection9.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 3244;
}

/*
equation index: 3245
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.ovl_shield1.ms1a_deg = disk.twoFaceDiskSection9.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3245(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3245};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1253]] /* disk.twoFaceDiskSection9.diskSection1.ovl_shield1.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1243]] /* disk.twoFaceDiskSection9.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 3245;
}

/*
equation index: 3246
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.sh1_len = max(disk.twoFaceDiskSection9.diskSection1.eps_arc, shield1_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3246(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3246};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1263]] /* disk.twoFaceDiskSection9.diskSection1.sh1_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1235]] /* disk.twoFaceDiskSection9.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1330]] /* shield1_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3246;
}

/*
equation index: 3247
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.fuel_len = max(disk.twoFaceDiskSection9.diskSection1.eps_arc, fuel_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3247(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3247};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1242]] /* disk.twoFaceDiskSection9.diskSection1.fuel_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1235]] /* disk.twoFaceDiskSection9.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1326]] /* fuel_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3247;
}

/*
equation index: 3249
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.fuel_b = disk.twoFaceDiskSection9.diskSection1.fuel_a + disk.twoFaceDiskSection9.diskSection1.fuel_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3249(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3249};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1241]] /* disk.twoFaceDiskSection9.diskSection1.fuel_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1240]] /* disk.twoFaceDiskSection9.diskSection1.fuel_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1242]] /* disk.twoFaceDiskSection9.diskSection1.fuel_len PARAM */);
  threadData->lastEquationSolved = 3249;
}

/*
equation index: 3250
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.sh1_a = disk.twoFaceDiskSection9.diskSection1.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3250(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3250};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1261]] /* disk.twoFaceDiskSection9.diskSection1.sh1_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1241]] /* disk.twoFaceDiskSection9.diskSection1.fuel_b PARAM */);
  threadData->lastEquationSolved = 3250;
}

/*
equation index: 3251
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.sh1_b = disk.twoFaceDiskSection9.diskSection1.sh1_a + disk.twoFaceDiskSection9.diskSection1.sh1_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3251(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3251};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1262]] /* disk.twoFaceDiskSection9.diskSection1.sh1_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1261]] /* disk.twoFaceDiskSection9.diskSection1.sh1_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1263]] /* disk.twoFaceDiskSection9.diskSection1.sh1_len PARAM */);
  threadData->lastEquationSolved = 3251;
}

/*
equation index: 3252
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.ovl_shield1.ss1b_deg = disk.twoFaceDiskSection9.diskSection1.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3252(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3252};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1256]] /* disk.twoFaceDiskSection9.diskSection1.ovl_shield1.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1262]] /* disk.twoFaceDiskSection9.diskSection1.sh1_b PARAM */);
  threadData->lastEquationSolved = 3252;
}

/*
equation index: 3253
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.ovl_shield1.ss1a_deg = disk.twoFaceDiskSection9.diskSection1.sh1_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3253(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3253};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1255]] /* disk.twoFaceDiskSection9.diskSection1.ovl_shield1.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1261]] /* disk.twoFaceDiskSection9.diskSection1.sh1_a PARAM */);
  threadData->lastEquationSolved = 3253;
}

/*
equation index: 3254
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.ovl_fuel.ms1b_deg = disk.twoFaceDiskSection9.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3254(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3254};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1250]] /* disk.twoFaceDiskSection9.diskSection1.ovl_fuel.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1244]] /* disk.twoFaceDiskSection9.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 3254;
}

/*
equation index: 3255
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.ovl_fuel.ms1a_deg = disk.twoFaceDiskSection9.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3255(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3255};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1249]] /* disk.twoFaceDiskSection9.diskSection1.ovl_fuel.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1243]] /* disk.twoFaceDiskSection9.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 3255;
}

/*
equation index: 3256
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.ovl_fuel.ss1b_deg = disk.twoFaceDiskSection9.diskSection1.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3256(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3256};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1252]] /* disk.twoFaceDiskSection9.diskSection1.ovl_fuel.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1241]] /* disk.twoFaceDiskSection9.diskSection1.fuel_b PARAM */);
  threadData->lastEquationSolved = 3256;
}

/*
equation index: 3257
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.ovl_fuel.ss1a_deg = disk.twoFaceDiskSection9.diskSection1.fuel_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3257(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3257};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1251]] /* disk.twoFaceDiskSection9.diskSection1.ovl_fuel.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1240]] /* disk.twoFaceDiskSection9.diskSection1.fuel_a PARAM */);
  threadData->lastEquationSolved = 3257;
}

/*
equation index: 3258
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.ovl_TPV.ms1b_deg = disk.twoFaceDiskSection9.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3258(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3258};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1246]] /* disk.twoFaceDiskSection9.diskSection1.ovl_TPV.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1244]] /* disk.twoFaceDiskSection9.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 3258;
}

/*
equation index: 3259
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.ovl_TPV.ms1a_deg = disk.twoFaceDiskSection9.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3259(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3259};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1245]] /* disk.twoFaceDiskSection9.diskSection1.ovl_TPV.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1243]] /* disk.twoFaceDiskSection9.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 3259;
}

/*
equation index: 3260
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.tpv_len = max(disk.twoFaceDiskSection9.diskSection1.eps_arc, tpv_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3260(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3260};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1270]] /* disk.twoFaceDiskSection9.diskSection1.tpv_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1235]] /* disk.twoFaceDiskSection9.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1333]] /* tpv_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3260;
}

/*
equation index: 3261
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.tpv_a = disk.twoFaceDiskSection9.diskSection1.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3261(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3261};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1268]] /* disk.twoFaceDiskSection9.diskSection1.tpv_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1262]] /* disk.twoFaceDiskSection9.diskSection1.sh1_b PARAM */);
  threadData->lastEquationSolved = 3261;
}

/*
equation index: 3262
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.tpv_b = disk.twoFaceDiskSection9.diskSection1.tpv_a + disk.twoFaceDiskSection9.diskSection1.tpv_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3262(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3262};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1269]] /* disk.twoFaceDiskSection9.diskSection1.tpv_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1268]] /* disk.twoFaceDiskSection9.diskSection1.tpv_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1270]] /* disk.twoFaceDiskSection9.diskSection1.tpv_len PARAM */);
  threadData->lastEquationSolved = 3262;
}

/*
equation index: 3263
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.ovl_TPV.ss1b_deg = disk.twoFaceDiskSection9.diskSection1.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3263(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3263};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1248]] /* disk.twoFaceDiskSection9.diskSection1.ovl_TPV.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1269]] /* disk.twoFaceDiskSection9.diskSection1.tpv_b PARAM */);
  threadData->lastEquationSolved = 3263;
}

/*
equation index: 3264
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.ovl_TPV.ss1a_deg = disk.twoFaceDiskSection9.diskSection1.tpv_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3264(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3264};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1247]] /* disk.twoFaceDiskSection9.diskSection1.ovl_TPV.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1268]] /* disk.twoFaceDiskSection9.diskSection1.tpv_a PARAM */);
  threadData->lastEquationSolved = 3264;
}

/*
equation index: 3265
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.ovl_shield2.ms1b_deg = disk.twoFaceDiskSection9.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3265(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3265};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1258]] /* disk.twoFaceDiskSection9.diskSection1.ovl_shield2.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1244]] /* disk.twoFaceDiskSection9.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 3265;
}

/*
equation index: 3266
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.ovl_shield2.ms1a_deg = disk.twoFaceDiskSection9.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3266(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3266};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1257]] /* disk.twoFaceDiskSection9.diskSection1.ovl_shield2.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1243]] /* disk.twoFaceDiskSection9.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 3266;
}

/*
equation index: 3267
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.sh2_len = max(disk.twoFaceDiskSection9.diskSection1.eps_arc, shield2_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3267(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3267};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1266]] /* disk.twoFaceDiskSection9.diskSection1.sh2_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1235]] /* disk.twoFaceDiskSection9.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1331]] /* shield2_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3267;
}

/*
equation index: 3268
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.sh2_a = disk.twoFaceDiskSection9.diskSection1.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3268(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3268};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1264]] /* disk.twoFaceDiskSection9.diskSection1.sh2_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1269]] /* disk.twoFaceDiskSection9.diskSection1.tpv_b PARAM */);
  threadData->lastEquationSolved = 3268;
}

/*
equation index: 3269
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.sh2_b = disk.twoFaceDiskSection9.diskSection1.sh2_a + disk.twoFaceDiskSection9.diskSection1.sh2_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3269(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3269};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1265]] /* disk.twoFaceDiskSection9.diskSection1.sh2_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1264]] /* disk.twoFaceDiskSection9.diskSection1.sh2_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1266]] /* disk.twoFaceDiskSection9.diskSection1.sh2_len PARAM */);
  threadData->lastEquationSolved = 3269;
}

/*
equation index: 3270
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.ovl_shield2.ss1b_deg = disk.twoFaceDiskSection9.diskSection1.sh2_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3270(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3270};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1260]] /* disk.twoFaceDiskSection9.diskSection1.ovl_shield2.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1265]] /* disk.twoFaceDiskSection9.diskSection1.sh2_b PARAM */);
  threadData->lastEquationSolved = 3270;
}

/*
equation index: 3271
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.ovl_shield2.ss1a_deg = disk.twoFaceDiskSection9.diskSection1.sh2_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3271(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3271};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1259]] /* disk.twoFaceDiskSection9.diskSection1.ovl_shield2.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1264]] /* disk.twoFaceDiskSection9.diskSection1.sh2_a PARAM */);
  threadData->lastEquationSolved = 3271;
}

/*
equation index: 3272
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.fracRad_TPV.Gr_base = Gr_tpv
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3272(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3272};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1236]] /* disk.twoFaceDiskSection9.diskSection1.fracRad_TPV.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[11]] /* Gr_tpv PARAM */);
  threadData->lastEquationSolved = 3272;
}

/*
equation index: 3273
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.fracRad_shield2.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3273(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3273};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1239]] /* disk.twoFaceDiskSection9.diskSection1.fracRad_shield2.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 3273;
}

/*
equation index: 3274
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.fracRad_shield1.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3274(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3274};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1238]] /* disk.twoFaceDiskSection9.diskSection1.fracRad_shield1.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 3274;
}

/*
equation index: 3275
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.fracRad_fuel.Gr_base = Gr_fuel
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3275(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3275};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1237]] /* disk.twoFaceDiskSection9.diskSection1.fracRad_fuel.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[9]] /* Gr_fuel PARAM */);
  threadData->lastEquationSolved = 3275;
}

/*
equation index: 3276
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.T_start = disk.twoFaceDiskSection9.T_start
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3276(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3276};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1220]] /* disk.twoFaceDiskSection9.diskSection1.T_start PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1218]] /* disk.twoFaceDiskSection9.T_start PARAM */);
  threadData->lastEquationSolved = 3276;
}

/*
equation index: 3277
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.tSwitch = disk.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3277(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3277};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1214]] /* disk.twoFaceDiskSection8.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[16]] /* disk.tSwitch PARAM */);
  threadData->lastEquationSolved = 3277;
}

/*
equation index: 3278
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.tSwitch = disk.twoFaceDiskSection8.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3278(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3278};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1210]] /* disk.twoFaceDiskSection8.diskSection2.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1214]] /* disk.twoFaceDiskSection8.tSwitch PARAM */);
  threadData->lastEquationSolved = 3278;
}

/*
equation index: 3279
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.conduction_shield2.tSwitch = disk.twoFaceDiskSection8.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3279(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3279};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1175]] /* disk.twoFaceDiskSection8.diskSection2.conduction_shield2.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1210]] /* disk.twoFaceDiskSection8.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 3279;
}

/*
equation index: 3280
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.conduction_TPV.tSwitch = disk.twoFaceDiskSection8.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3280(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3280};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1166]] /* disk.twoFaceDiskSection8.diskSection2.conduction_TPV.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1210]] /* disk.twoFaceDiskSection8.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 3280;
}

/*
equation index: 3281
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.conduction_shield.tSwitch = disk.twoFaceDiskSection8.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3281(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3281};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1172]] /* disk.twoFaceDiskSection8.diskSection2.conduction_shield.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1210]] /* disk.twoFaceDiskSection8.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 3281;
}

/*
equation index: 3282
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.conduction_fuel.tSwitch = disk.twoFaceDiskSection8.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3282(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3282};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1169]] /* disk.twoFaceDiskSection8.diskSection2.conduction_fuel.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1210]] /* disk.twoFaceDiskSection8.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 3282;
}

/*
equation index: 3283
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.C = disk.heat_capacity_section
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3283(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3283};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1107]] /* disk.twoFaceDiskSection8.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[15]] /* disk.heat_capacity_section PARAM */);
  threadData->lastEquationSolved = 3283;
}

/*
equation index: 3284
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.C_each = 0.5 * disk.twoFaceDiskSection8.C
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3284(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3284};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1108]] /* disk.twoFaceDiskSection8.C_each PARAM */) = (0.5) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1107]] /* disk.twoFaceDiskSection8.C PARAM */));
  threadData->lastEquationSolved = 3284;
}

/*
equation index: 3285
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.C = disk.twoFaceDiskSection8.C_each
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3285(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3285};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1162]] /* disk.twoFaceDiskSection8.diskSection2.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1108]] /* disk.twoFaceDiskSection8.C_each PARAM */);
  threadData->lastEquationSolved = 3285;
}

/*
equation index: 3286
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.disk_section_heatCapacitor.C = disk.twoFaceDiskSection8.diskSection2.C
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3286(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3286};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1177]] /* disk.twoFaceDiskSection8.diskSection2.disk_section_heatCapacitor.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1162]] /* disk.twoFaceDiskSection8.diskSection2.C PARAM */);
  threadData->lastEquationSolved = 3286;
}

/*
equation index: 3287
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.delta = 360.0 / (*Real*)(disk.twoFaceDiskSection8.diskSection2.N)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3287(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3287};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1176]] /* disk.twoFaceDiskSection8.diskSection2.delta PARAM */) = DIVISION_SIM(360.0,((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[74]] /* disk.twoFaceDiskSection8.diskSection2.N PARAM */)),"/*Real*/(disk.twoFaceDiskSection8.diskSection2.N)",equationIndexes);
  threadData->lastEquationSolved = 3287;
}

/*
equation index: 3289
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.section_num = disk.twoFaceDiskSection8.section_num
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3289(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3289};
  (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[75]] /* disk.twoFaceDiskSection8.diskSection2.section_num PARAM */) = (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[76]] /* disk.twoFaceDiskSection8.section_num PARAM */);
  threadData->lastEquationSolved = 3289;
}

/*
equation index: 3290
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.ms_a = (*Real*)(disk.twoFaceDiskSection8.diskSection2.section_num - 1) * disk.twoFaceDiskSection8.diskSection2.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3290(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3290};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1186]] /* disk.twoFaceDiskSection8.diskSection2.ms_a PARAM */) = (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[75]] /* disk.twoFaceDiskSection8.diskSection2.section_num PARAM */) - ((modelica_integer) 1))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1176]] /* disk.twoFaceDiskSection8.diskSection2.delta PARAM */));
  threadData->lastEquationSolved = 3290;
}

/*
equation index: 3291
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.ms_b = disk.twoFaceDiskSection8.diskSection2.ms_a + (if disk.twoFaceDiskSection8.diskSection2.Lm >= disk.twoFaceDiskSection8.diskSection2.N then (*Real*)(disk.twoFaceDiskSection8.diskSection2.Lm) * disk.twoFaceDiskSection8.diskSection2.delta - disk.twoFaceDiskSection8.diskSection2.eps_arc else (*Real*)(disk.twoFaceDiskSection8.diskSection2.Lm) * disk.twoFaceDiskSection8.diskSection2.delta)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3291(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3291};
  modelica_boolean tmp8;
  tmp8 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[73]] /* disk.twoFaceDiskSection8.diskSection2.Lm PARAM */),(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[74]] /* disk.twoFaceDiskSection8.diskSection2.N PARAM */));
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1187]] /* disk.twoFaceDiskSection8.diskSection2.ms_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1186]] /* disk.twoFaceDiskSection8.diskSection2.ms_a PARAM */) + (tmp8?(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[73]] /* disk.twoFaceDiskSection8.diskSection2.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1176]] /* disk.twoFaceDiskSection8.diskSection2.delta PARAM */)) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1178]] /* disk.twoFaceDiskSection8.diskSection2.eps_arc PARAM */):(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[73]] /* disk.twoFaceDiskSection8.diskSection2.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1176]] /* disk.twoFaceDiskSection8.diskSection2.delta PARAM */)));
  threadData->lastEquationSolved = 3291;
}

/*
equation index: 3292
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.ovl_shield1.ms1b_deg = disk.twoFaceDiskSection8.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3292(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3292};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1197]] /* disk.twoFaceDiskSection8.diskSection2.ovl_shield1.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1187]] /* disk.twoFaceDiskSection8.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 3292;
}

/*
equation index: 3293
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.ovl_shield1.ms1a_deg = disk.twoFaceDiskSection8.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3293(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3293};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1196]] /* disk.twoFaceDiskSection8.diskSection2.ovl_shield1.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1186]] /* disk.twoFaceDiskSection8.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 3293;
}

/*
equation index: 3294
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.sh1_len = max(disk.twoFaceDiskSection8.diskSection2.eps_arc, shield1_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3294(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3294};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1206]] /* disk.twoFaceDiskSection8.diskSection2.sh1_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1178]] /* disk.twoFaceDiskSection8.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1330]] /* shield1_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3294;
}

/*
equation index: 3295
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.fuel_len = max(disk.twoFaceDiskSection8.diskSection2.eps_arc, fuel_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3295(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3295};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1185]] /* disk.twoFaceDiskSection8.diskSection2.fuel_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1178]] /* disk.twoFaceDiskSection8.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1326]] /* fuel_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3295;
}

/*
equation index: 3297
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.fuel_b = disk.twoFaceDiskSection8.diskSection2.fuel_a + disk.twoFaceDiskSection8.diskSection2.fuel_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3297(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3297};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1184]] /* disk.twoFaceDiskSection8.diskSection2.fuel_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1183]] /* disk.twoFaceDiskSection8.diskSection2.fuel_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1185]] /* disk.twoFaceDiskSection8.diskSection2.fuel_len PARAM */);
  threadData->lastEquationSolved = 3297;
}

/*
equation index: 3298
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.sh1_a = disk.twoFaceDiskSection8.diskSection2.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3298(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3298};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1204]] /* disk.twoFaceDiskSection8.diskSection2.sh1_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1184]] /* disk.twoFaceDiskSection8.diskSection2.fuel_b PARAM */);
  threadData->lastEquationSolved = 3298;
}

/*
equation index: 3299
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.sh1_b = disk.twoFaceDiskSection8.diskSection2.sh1_a + disk.twoFaceDiskSection8.diskSection2.sh1_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3299(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3299};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1205]] /* disk.twoFaceDiskSection8.diskSection2.sh1_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1204]] /* disk.twoFaceDiskSection8.diskSection2.sh1_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1206]] /* disk.twoFaceDiskSection8.diskSection2.sh1_len PARAM */);
  threadData->lastEquationSolved = 3299;
}

/*
equation index: 3300
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.ovl_shield1.ss1b_deg = disk.twoFaceDiskSection8.diskSection2.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3300(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3300};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1199]] /* disk.twoFaceDiskSection8.diskSection2.ovl_shield1.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1205]] /* disk.twoFaceDiskSection8.diskSection2.sh1_b PARAM */);
  threadData->lastEquationSolved = 3300;
}

/*
equation index: 3301
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.ovl_shield1.ss1a_deg = disk.twoFaceDiskSection8.diskSection2.sh1_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3301(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3301};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1198]] /* disk.twoFaceDiskSection8.diskSection2.ovl_shield1.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1204]] /* disk.twoFaceDiskSection8.diskSection2.sh1_a PARAM */);
  threadData->lastEquationSolved = 3301;
}

/*
equation index: 3302
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.ovl_fuel.ms1b_deg = disk.twoFaceDiskSection8.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3302(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3302};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1193]] /* disk.twoFaceDiskSection8.diskSection2.ovl_fuel.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1187]] /* disk.twoFaceDiskSection8.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 3302;
}

/*
equation index: 3303
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.ovl_fuel.ms1a_deg = disk.twoFaceDiskSection8.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3303(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3303};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1192]] /* disk.twoFaceDiskSection8.diskSection2.ovl_fuel.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1186]] /* disk.twoFaceDiskSection8.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 3303;
}

/*
equation index: 3304
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.ovl_fuel.ss1b_deg = disk.twoFaceDiskSection8.diskSection2.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3304(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3304};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1195]] /* disk.twoFaceDiskSection8.diskSection2.ovl_fuel.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1184]] /* disk.twoFaceDiskSection8.diskSection2.fuel_b PARAM */);
  threadData->lastEquationSolved = 3304;
}

/*
equation index: 3305
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.ovl_fuel.ss1a_deg = disk.twoFaceDiskSection8.diskSection2.fuel_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3305(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3305};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1194]] /* disk.twoFaceDiskSection8.diskSection2.ovl_fuel.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1183]] /* disk.twoFaceDiskSection8.diskSection2.fuel_a PARAM */);
  threadData->lastEquationSolved = 3305;
}

/*
equation index: 3306
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.ovl_TPV.ms1b_deg = disk.twoFaceDiskSection8.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3306(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3306};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1189]] /* disk.twoFaceDiskSection8.diskSection2.ovl_TPV.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1187]] /* disk.twoFaceDiskSection8.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 3306;
}

/*
equation index: 3307
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.ovl_TPV.ms1a_deg = disk.twoFaceDiskSection8.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3307(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3307};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1188]] /* disk.twoFaceDiskSection8.diskSection2.ovl_TPV.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1186]] /* disk.twoFaceDiskSection8.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 3307;
}

/*
equation index: 3308
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.tpv_len = max(disk.twoFaceDiskSection8.diskSection2.eps_arc, tpv_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3308(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3308};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1213]] /* disk.twoFaceDiskSection8.diskSection2.tpv_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1178]] /* disk.twoFaceDiskSection8.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1333]] /* tpv_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3308;
}

/*
equation index: 3309
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.tpv_a = disk.twoFaceDiskSection8.diskSection2.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3309(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3309};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1211]] /* disk.twoFaceDiskSection8.diskSection2.tpv_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1205]] /* disk.twoFaceDiskSection8.diskSection2.sh1_b PARAM */);
  threadData->lastEquationSolved = 3309;
}

/*
equation index: 3310
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.tpv_b = disk.twoFaceDiskSection8.diskSection2.tpv_a + disk.twoFaceDiskSection8.diskSection2.tpv_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3310(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3310};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1212]] /* disk.twoFaceDiskSection8.diskSection2.tpv_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1211]] /* disk.twoFaceDiskSection8.diskSection2.tpv_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1213]] /* disk.twoFaceDiskSection8.diskSection2.tpv_len PARAM */);
  threadData->lastEquationSolved = 3310;
}

/*
equation index: 3311
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.ovl_TPV.ss1b_deg = disk.twoFaceDiskSection8.diskSection2.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3311(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3311};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1191]] /* disk.twoFaceDiskSection8.diskSection2.ovl_TPV.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1212]] /* disk.twoFaceDiskSection8.diskSection2.tpv_b PARAM */);
  threadData->lastEquationSolved = 3311;
}

/*
equation index: 3312
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.ovl_TPV.ss1a_deg = disk.twoFaceDiskSection8.diskSection2.tpv_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3312(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3312};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1190]] /* disk.twoFaceDiskSection8.diskSection2.ovl_TPV.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1211]] /* disk.twoFaceDiskSection8.diskSection2.tpv_a PARAM */);
  threadData->lastEquationSolved = 3312;
}

/*
equation index: 3313
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.ovl_shield2.ms1b_deg = disk.twoFaceDiskSection8.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3313(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3313};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1201]] /* disk.twoFaceDiskSection8.diskSection2.ovl_shield2.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1187]] /* disk.twoFaceDiskSection8.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 3313;
}

/*
equation index: 3314
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.ovl_shield2.ms1a_deg = disk.twoFaceDiskSection8.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3314(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3314};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1200]] /* disk.twoFaceDiskSection8.diskSection2.ovl_shield2.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1186]] /* disk.twoFaceDiskSection8.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 3314;
}

/*
equation index: 3315
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.sh2_len = max(disk.twoFaceDiskSection8.diskSection2.eps_arc, shield2_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3315(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3315};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1209]] /* disk.twoFaceDiskSection8.diskSection2.sh2_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1178]] /* disk.twoFaceDiskSection8.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1331]] /* shield2_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3315;
}

/*
equation index: 3316
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.sh2_a = disk.twoFaceDiskSection8.diskSection2.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3316(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3316};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1207]] /* disk.twoFaceDiskSection8.diskSection2.sh2_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1212]] /* disk.twoFaceDiskSection8.diskSection2.tpv_b PARAM */);
  threadData->lastEquationSolved = 3316;
}

/*
equation index: 3317
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.sh2_b = disk.twoFaceDiskSection8.diskSection2.sh2_a + disk.twoFaceDiskSection8.diskSection2.sh2_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3317(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3317};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1208]] /* disk.twoFaceDiskSection8.diskSection2.sh2_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1207]] /* disk.twoFaceDiskSection8.diskSection2.sh2_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1209]] /* disk.twoFaceDiskSection8.diskSection2.sh2_len PARAM */);
  threadData->lastEquationSolved = 3317;
}

/*
equation index: 3318
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.ovl_shield2.ss1b_deg = disk.twoFaceDiskSection8.diskSection2.sh2_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3318(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3318};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1203]] /* disk.twoFaceDiskSection8.diskSection2.ovl_shield2.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1208]] /* disk.twoFaceDiskSection8.diskSection2.sh2_b PARAM */);
  threadData->lastEquationSolved = 3318;
}

/*
equation index: 3319
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.ovl_shield2.ss1a_deg = disk.twoFaceDiskSection8.diskSection2.sh2_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3319(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3319};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1202]] /* disk.twoFaceDiskSection8.diskSection2.ovl_shield2.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1207]] /* disk.twoFaceDiskSection8.diskSection2.sh2_a PARAM */);
  threadData->lastEquationSolved = 3319;
}

/*
equation index: 3320
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.fracRad_TPV.Gr_base = Gr_tpv
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3320(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3320};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1179]] /* disk.twoFaceDiskSection8.diskSection2.fracRad_TPV.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[11]] /* Gr_tpv PARAM */);
  threadData->lastEquationSolved = 3320;
}

/*
equation index: 3321
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.fracRad_shield2.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3321(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3321};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1182]] /* disk.twoFaceDiskSection8.diskSection2.fracRad_shield2.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 3321;
}

/*
equation index: 3322
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.fracRad_shield1.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3322(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3322};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1181]] /* disk.twoFaceDiskSection8.diskSection2.fracRad_shield1.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 3322;
}

/*
equation index: 3323
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.fracRad_fuel.Gr_base = Gr_fuel
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3323(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3323};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1180]] /* disk.twoFaceDiskSection8.diskSection2.fracRad_fuel.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[9]] /* Gr_fuel PARAM */);
  threadData->lastEquationSolved = 3323;
}

/*
equation index: 3324
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.T_start = disk.T_start
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3324(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3324};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1109]] /* disk.twoFaceDiskSection8.T_start PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[14]] /* disk.T_start PARAM */);
  threadData->lastEquationSolved = 3324;
}

/*
equation index: 3325
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.T_start = disk.twoFaceDiskSection8.T_start
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3325(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3325};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1163]] /* disk.twoFaceDiskSection8.diskSection2.T_start PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1109]] /* disk.twoFaceDiskSection8.T_start PARAM */);
  threadData->lastEquationSolved = 3325;
}

/*
equation index: 3326
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.tSwitch = disk.twoFaceDiskSection8.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3326(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3326};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1158]] /* disk.twoFaceDiskSection8.diskSection1.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1214]] /* disk.twoFaceDiskSection8.tSwitch PARAM */);
  threadData->lastEquationSolved = 3326;
}

/*
equation index: 3327
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.conduction_shield2.tSwitch = disk.twoFaceDiskSection8.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3327(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3327};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1123]] /* disk.twoFaceDiskSection8.diskSection1.conduction_shield2.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1158]] /* disk.twoFaceDiskSection8.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3327;
}

/*
equation index: 3328
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.conduction_TPV.tSwitch = disk.twoFaceDiskSection8.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3328(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3328};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1114]] /* disk.twoFaceDiskSection8.diskSection1.conduction_TPV.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1158]] /* disk.twoFaceDiskSection8.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3328;
}

/*
equation index: 3329
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.conduction_shield.tSwitch = disk.twoFaceDiskSection8.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3329(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3329};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1120]] /* disk.twoFaceDiskSection8.diskSection1.conduction_shield.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1158]] /* disk.twoFaceDiskSection8.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3329;
}

/*
equation index: 3330
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.conduction_fuel.tSwitch = disk.twoFaceDiskSection8.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3330(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3330};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1117]] /* disk.twoFaceDiskSection8.diskSection1.conduction_fuel.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1158]] /* disk.twoFaceDiskSection8.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3330;
}

/*
equation index: 3331
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.C = disk.twoFaceDiskSection8.C_each
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3331(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3331};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1110]] /* disk.twoFaceDiskSection8.diskSection1.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1108]] /* disk.twoFaceDiskSection8.C_each PARAM */);
  threadData->lastEquationSolved = 3331;
}

/*
equation index: 3332
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.disk_section_heatCapacitor.C = disk.twoFaceDiskSection8.diskSection1.C
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3332(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3332};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1125]] /* disk.twoFaceDiskSection8.diskSection1.disk_section_heatCapacitor.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1110]] /* disk.twoFaceDiskSection8.diskSection1.C PARAM */);
  threadData->lastEquationSolved = 3332;
}

/*
equation index: 3333
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.delta = 360.0 / (*Real*)(disk.twoFaceDiskSection8.diskSection1.N)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3333(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3333};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1124]] /* disk.twoFaceDiskSection8.diskSection1.delta PARAM */) = DIVISION_SIM(360.0,((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[71]] /* disk.twoFaceDiskSection8.diskSection1.N PARAM */)),"/*Real*/(disk.twoFaceDiskSection8.diskSection1.N)",equationIndexes);
  threadData->lastEquationSolved = 3333;
}

/*
equation index: 3335
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.section_num = disk.twoFaceDiskSection8.section_num
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3335(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3335};
  (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[72]] /* disk.twoFaceDiskSection8.diskSection1.section_num PARAM */) = (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[76]] /* disk.twoFaceDiskSection8.section_num PARAM */);
  threadData->lastEquationSolved = 3335;
}

/*
equation index: 3336
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.ms_a = (*Real*)(disk.twoFaceDiskSection8.diskSection1.section_num - 1) * disk.twoFaceDiskSection8.diskSection1.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3336(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3336};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1134]] /* disk.twoFaceDiskSection8.diskSection1.ms_a PARAM */) = (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[72]] /* disk.twoFaceDiskSection8.diskSection1.section_num PARAM */) - ((modelica_integer) 1))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1124]] /* disk.twoFaceDiskSection8.diskSection1.delta PARAM */));
  threadData->lastEquationSolved = 3336;
}

/*
equation index: 3337
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.ms_b = disk.twoFaceDiskSection8.diskSection1.ms_a + (if disk.twoFaceDiskSection8.diskSection1.Lm >= disk.twoFaceDiskSection8.diskSection1.N then (*Real*)(disk.twoFaceDiskSection8.diskSection1.Lm) * disk.twoFaceDiskSection8.diskSection1.delta - disk.twoFaceDiskSection8.diskSection1.eps_arc else (*Real*)(disk.twoFaceDiskSection8.diskSection1.Lm) * disk.twoFaceDiskSection8.diskSection1.delta)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3337(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3337};
  modelica_boolean tmp9;
  tmp9 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[70]] /* disk.twoFaceDiskSection8.diskSection1.Lm PARAM */),(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[71]] /* disk.twoFaceDiskSection8.diskSection1.N PARAM */));
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1135]] /* disk.twoFaceDiskSection8.diskSection1.ms_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1134]] /* disk.twoFaceDiskSection8.diskSection1.ms_a PARAM */) + (tmp9?(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[70]] /* disk.twoFaceDiskSection8.diskSection1.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1124]] /* disk.twoFaceDiskSection8.diskSection1.delta PARAM */)) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1126]] /* disk.twoFaceDiskSection8.diskSection1.eps_arc PARAM */):(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[70]] /* disk.twoFaceDiskSection8.diskSection1.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1124]] /* disk.twoFaceDiskSection8.diskSection1.delta PARAM */)));
  threadData->lastEquationSolved = 3337;
}

/*
equation index: 3338
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.ovl_shield1.ms1b_deg = disk.twoFaceDiskSection8.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3338(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3338};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1145]] /* disk.twoFaceDiskSection8.diskSection1.ovl_shield1.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1135]] /* disk.twoFaceDiskSection8.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 3338;
}

/*
equation index: 3339
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.ovl_shield1.ms1a_deg = disk.twoFaceDiskSection8.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3339(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3339};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1144]] /* disk.twoFaceDiskSection8.diskSection1.ovl_shield1.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1134]] /* disk.twoFaceDiskSection8.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 3339;
}

/*
equation index: 3340
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.sh1_len = max(disk.twoFaceDiskSection8.diskSection1.eps_arc, shield1_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3340(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3340};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1154]] /* disk.twoFaceDiskSection8.diskSection1.sh1_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1126]] /* disk.twoFaceDiskSection8.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1330]] /* shield1_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3340;
}

/*
equation index: 3341
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.fuel_len = max(disk.twoFaceDiskSection8.diskSection1.eps_arc, fuel_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3341(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3341};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1133]] /* disk.twoFaceDiskSection8.diskSection1.fuel_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1126]] /* disk.twoFaceDiskSection8.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1326]] /* fuel_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3341;
}

/*
equation index: 3343
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.fuel_b = disk.twoFaceDiskSection8.diskSection1.fuel_a + disk.twoFaceDiskSection8.diskSection1.fuel_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3343(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3343};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1132]] /* disk.twoFaceDiskSection8.diskSection1.fuel_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1131]] /* disk.twoFaceDiskSection8.diskSection1.fuel_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1133]] /* disk.twoFaceDiskSection8.diskSection1.fuel_len PARAM */);
  threadData->lastEquationSolved = 3343;
}

/*
equation index: 3344
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.sh1_a = disk.twoFaceDiskSection8.diskSection1.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3344(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3344};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1152]] /* disk.twoFaceDiskSection8.diskSection1.sh1_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1132]] /* disk.twoFaceDiskSection8.diskSection1.fuel_b PARAM */);
  threadData->lastEquationSolved = 3344;
}

/*
equation index: 3345
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.sh1_b = disk.twoFaceDiskSection8.diskSection1.sh1_a + disk.twoFaceDiskSection8.diskSection1.sh1_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3345(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3345};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1153]] /* disk.twoFaceDiskSection8.diskSection1.sh1_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1152]] /* disk.twoFaceDiskSection8.diskSection1.sh1_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1154]] /* disk.twoFaceDiskSection8.diskSection1.sh1_len PARAM */);
  threadData->lastEquationSolved = 3345;
}

/*
equation index: 3346
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.ovl_shield1.ss1b_deg = disk.twoFaceDiskSection8.diskSection1.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3346(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3346};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1147]] /* disk.twoFaceDiskSection8.diskSection1.ovl_shield1.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1153]] /* disk.twoFaceDiskSection8.diskSection1.sh1_b PARAM */);
  threadData->lastEquationSolved = 3346;
}

/*
equation index: 3347
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.ovl_shield1.ss1a_deg = disk.twoFaceDiskSection8.diskSection1.sh1_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3347(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3347};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1146]] /* disk.twoFaceDiskSection8.diskSection1.ovl_shield1.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1152]] /* disk.twoFaceDiskSection8.diskSection1.sh1_a PARAM */);
  threadData->lastEquationSolved = 3347;
}

/*
equation index: 3348
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.ovl_fuel.ms1b_deg = disk.twoFaceDiskSection8.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3348(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3348};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1141]] /* disk.twoFaceDiskSection8.diskSection1.ovl_fuel.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1135]] /* disk.twoFaceDiskSection8.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 3348;
}

/*
equation index: 3349
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.ovl_fuel.ms1a_deg = disk.twoFaceDiskSection8.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3349(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3349};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1140]] /* disk.twoFaceDiskSection8.diskSection1.ovl_fuel.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1134]] /* disk.twoFaceDiskSection8.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 3349;
}

/*
equation index: 3350
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.ovl_fuel.ss1b_deg = disk.twoFaceDiskSection8.diskSection1.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3350(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3350};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1143]] /* disk.twoFaceDiskSection8.diskSection1.ovl_fuel.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1132]] /* disk.twoFaceDiskSection8.diskSection1.fuel_b PARAM */);
  threadData->lastEquationSolved = 3350;
}

/*
equation index: 3351
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.ovl_fuel.ss1a_deg = disk.twoFaceDiskSection8.diskSection1.fuel_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3351(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3351};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1142]] /* disk.twoFaceDiskSection8.diskSection1.ovl_fuel.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1131]] /* disk.twoFaceDiskSection8.diskSection1.fuel_a PARAM */);
  threadData->lastEquationSolved = 3351;
}

/*
equation index: 3352
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.ovl_TPV.ms1b_deg = disk.twoFaceDiskSection8.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3352(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3352};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1137]] /* disk.twoFaceDiskSection8.diskSection1.ovl_TPV.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1135]] /* disk.twoFaceDiskSection8.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 3352;
}

/*
equation index: 3353
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.ovl_TPV.ms1a_deg = disk.twoFaceDiskSection8.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3353(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3353};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1136]] /* disk.twoFaceDiskSection8.diskSection1.ovl_TPV.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1134]] /* disk.twoFaceDiskSection8.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 3353;
}

/*
equation index: 3354
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.tpv_len = max(disk.twoFaceDiskSection8.diskSection1.eps_arc, tpv_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3354(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3354};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1161]] /* disk.twoFaceDiskSection8.diskSection1.tpv_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1126]] /* disk.twoFaceDiskSection8.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1333]] /* tpv_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3354;
}

/*
equation index: 3355
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.tpv_a = disk.twoFaceDiskSection8.diskSection1.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3355(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3355};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1159]] /* disk.twoFaceDiskSection8.diskSection1.tpv_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1153]] /* disk.twoFaceDiskSection8.diskSection1.sh1_b PARAM */);
  threadData->lastEquationSolved = 3355;
}

/*
equation index: 3356
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.tpv_b = disk.twoFaceDiskSection8.diskSection1.tpv_a + disk.twoFaceDiskSection8.diskSection1.tpv_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3356(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3356};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1160]] /* disk.twoFaceDiskSection8.diskSection1.tpv_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1159]] /* disk.twoFaceDiskSection8.diskSection1.tpv_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1161]] /* disk.twoFaceDiskSection8.diskSection1.tpv_len PARAM */);
  threadData->lastEquationSolved = 3356;
}

/*
equation index: 3357
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.ovl_TPV.ss1b_deg = disk.twoFaceDiskSection8.diskSection1.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3357(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3357};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1139]] /* disk.twoFaceDiskSection8.diskSection1.ovl_TPV.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1160]] /* disk.twoFaceDiskSection8.diskSection1.tpv_b PARAM */);
  threadData->lastEquationSolved = 3357;
}

/*
equation index: 3358
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.ovl_TPV.ss1a_deg = disk.twoFaceDiskSection8.diskSection1.tpv_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3358(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3358};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1138]] /* disk.twoFaceDiskSection8.diskSection1.ovl_TPV.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1159]] /* disk.twoFaceDiskSection8.diskSection1.tpv_a PARAM */);
  threadData->lastEquationSolved = 3358;
}

/*
equation index: 3359
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.ovl_shield2.ms1b_deg = disk.twoFaceDiskSection8.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3359(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3359};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1149]] /* disk.twoFaceDiskSection8.diskSection1.ovl_shield2.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1135]] /* disk.twoFaceDiskSection8.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 3359;
}

/*
equation index: 3360
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.ovl_shield2.ms1a_deg = disk.twoFaceDiskSection8.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3360(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3360};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1148]] /* disk.twoFaceDiskSection8.diskSection1.ovl_shield2.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1134]] /* disk.twoFaceDiskSection8.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 3360;
}

/*
equation index: 3361
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.sh2_len = max(disk.twoFaceDiskSection8.diskSection1.eps_arc, shield2_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3361(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3361};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1157]] /* disk.twoFaceDiskSection8.diskSection1.sh2_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1126]] /* disk.twoFaceDiskSection8.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1331]] /* shield2_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3361;
}
OMC_DISABLE_OPT
void RIMAEL_Reactor_updateBoundParameters_0(DATA *data, threadData_t *threadData)
{
  static void (*const eqFunctions[446])(DATA*, threadData_t*) = {
    RIMAEL_Reactor_eqFunction_2896,
    RIMAEL_Reactor_eqFunction_2897,
    RIMAEL_Reactor_eqFunction_2898,
    RIMAEL_Reactor_eqFunction_2899,
    RIMAEL_Reactor_eqFunction_2900,
    RIMAEL_Reactor_eqFunction_2901,
    RIMAEL_Reactor_eqFunction_2902,
    RIMAEL_Reactor_eqFunction_2903,
    RIMAEL_Reactor_eqFunction_2904,
    RIMAEL_Reactor_eqFunction_2905,
    RIMAEL_Reactor_eqFunction_2906,
    RIMAEL_Reactor_eqFunction_2907,
    RIMAEL_Reactor_eqFunction_2908,
    RIMAEL_Reactor_eqFunction_2909,
    RIMAEL_Reactor_eqFunction_2910,
    RIMAEL_Reactor_eqFunction_2911,
    RIMAEL_Reactor_eqFunction_2913,
    RIMAEL_Reactor_eqFunction_2914,
    RIMAEL_Reactor_eqFunction_2915,
    RIMAEL_Reactor_eqFunction_2916,
    RIMAEL_Reactor_eqFunction_2917,
    RIMAEL_Reactor_eqFunction_2918,
    RIMAEL_Reactor_eqFunction_2919,
    RIMAEL_Reactor_eqFunction_2921,
    RIMAEL_Reactor_eqFunction_2922,
    RIMAEL_Reactor_eqFunction_2923,
    RIMAEL_Reactor_eqFunction_2924,
    RIMAEL_Reactor_eqFunction_2925,
    RIMAEL_Reactor_eqFunction_2926,
    RIMAEL_Reactor_eqFunction_2927,
    RIMAEL_Reactor_eqFunction_2928,
    RIMAEL_Reactor_eqFunction_2929,
    RIMAEL_Reactor_eqFunction_2930,
    RIMAEL_Reactor_eqFunction_2931,
    RIMAEL_Reactor_eqFunction_2932,
    RIMAEL_Reactor_eqFunction_2933,
    RIMAEL_Reactor_eqFunction_2934,
    RIMAEL_Reactor_eqFunction_2935,
    RIMAEL_Reactor_eqFunction_2936,
    RIMAEL_Reactor_eqFunction_2937,
    RIMAEL_Reactor_eqFunction_2938,
    RIMAEL_Reactor_eqFunction_2939,
    RIMAEL_Reactor_eqFunction_2940,
    RIMAEL_Reactor_eqFunction_2941,
    RIMAEL_Reactor_eqFunction_2942,
    RIMAEL_Reactor_eqFunction_2943,
    RIMAEL_Reactor_eqFunction_2944,
    RIMAEL_Reactor_eqFunction_2945,
    RIMAEL_Reactor_eqFunction_2946,
    RIMAEL_Reactor_eqFunction_2947,
    RIMAEL_Reactor_eqFunction_2948,
    RIMAEL_Reactor_eqFunction_2949,
    RIMAEL_Reactor_eqFunction_2950,
    RIMAEL_Reactor_eqFunction_2951,
    RIMAEL_Reactor_eqFunction_2952,
    RIMAEL_Reactor_eqFunction_2953,
    RIMAEL_Reactor_eqFunction_2954,
    RIMAEL_Reactor_eqFunction_2955,
    RIMAEL_Reactor_eqFunction_2956,
    RIMAEL_Reactor_eqFunction_2957,
    RIMAEL_Reactor_eqFunction_2959,
    RIMAEL_Reactor_eqFunction_2960,
    RIMAEL_Reactor_eqFunction_2961,
    RIMAEL_Reactor_eqFunction_2962,
    RIMAEL_Reactor_eqFunction_2963,
    RIMAEL_Reactor_eqFunction_2964,
    RIMAEL_Reactor_eqFunction_2965,
    RIMAEL_Reactor_eqFunction_2967,
    RIMAEL_Reactor_eqFunction_2968,
    RIMAEL_Reactor_eqFunction_2969,
    RIMAEL_Reactor_eqFunction_2970,
    RIMAEL_Reactor_eqFunction_2971,
    RIMAEL_Reactor_eqFunction_2972,
    RIMAEL_Reactor_eqFunction_2973,
    RIMAEL_Reactor_eqFunction_2974,
    RIMAEL_Reactor_eqFunction_2975,
    RIMAEL_Reactor_eqFunction_2976,
    RIMAEL_Reactor_eqFunction_2977,
    RIMAEL_Reactor_eqFunction_2978,
    RIMAEL_Reactor_eqFunction_2979,
    RIMAEL_Reactor_eqFunction_2980,
    RIMAEL_Reactor_eqFunction_2981,
    RIMAEL_Reactor_eqFunction_2982,
    RIMAEL_Reactor_eqFunction_2983,
    RIMAEL_Reactor_eqFunction_2984,
    RIMAEL_Reactor_eqFunction_2985,
    RIMAEL_Reactor_eqFunction_2986,
    RIMAEL_Reactor_eqFunction_2987,
    RIMAEL_Reactor_eqFunction_2988,
    RIMAEL_Reactor_eqFunction_2989,
    RIMAEL_Reactor_eqFunction_2990,
    RIMAEL_Reactor_eqFunction_2991,
    RIMAEL_Reactor_eqFunction_2992,
    RIMAEL_Reactor_eqFunction_2993,
    RIMAEL_Reactor_eqFunction_2994,
    RIMAEL_Reactor_eqFunction_2995,
    RIMAEL_Reactor_eqFunction_2996,
    RIMAEL_Reactor_eqFunction_2997,
    RIMAEL_Reactor_eqFunction_2998,
    RIMAEL_Reactor_eqFunction_2999,
    RIMAEL_Reactor_eqFunction_3000,
    RIMAEL_Reactor_eqFunction_3001,
    RIMAEL_Reactor_eqFunction_3002,
    RIMAEL_Reactor_eqFunction_3003,
    RIMAEL_Reactor_eqFunction_3004,
    RIMAEL_Reactor_eqFunction_3005,
    RIMAEL_Reactor_eqFunction_3007,
    RIMAEL_Reactor_eqFunction_3008,
    RIMAEL_Reactor_eqFunction_3009,
    RIMAEL_Reactor_eqFunction_3010,
    RIMAEL_Reactor_eqFunction_3011,
    RIMAEL_Reactor_eqFunction_3012,
    RIMAEL_Reactor_eqFunction_3013,
    RIMAEL_Reactor_eqFunction_3015,
    RIMAEL_Reactor_eqFunction_3016,
    RIMAEL_Reactor_eqFunction_3017,
    RIMAEL_Reactor_eqFunction_3018,
    RIMAEL_Reactor_eqFunction_3019,
    RIMAEL_Reactor_eqFunction_3020,
    RIMAEL_Reactor_eqFunction_3021,
    RIMAEL_Reactor_eqFunction_3022,
    RIMAEL_Reactor_eqFunction_3023,
    RIMAEL_Reactor_eqFunction_3024,
    RIMAEL_Reactor_eqFunction_3025,
    RIMAEL_Reactor_eqFunction_3026,
    RIMAEL_Reactor_eqFunction_3027,
    RIMAEL_Reactor_eqFunction_3028,
    RIMAEL_Reactor_eqFunction_3029,
    RIMAEL_Reactor_eqFunction_3030,
    RIMAEL_Reactor_eqFunction_3031,
    RIMAEL_Reactor_eqFunction_3032,
    RIMAEL_Reactor_eqFunction_3033,
    RIMAEL_Reactor_eqFunction_3034,
    RIMAEL_Reactor_eqFunction_3035,
    RIMAEL_Reactor_eqFunction_3036,
    RIMAEL_Reactor_eqFunction_3037,
    RIMAEL_Reactor_eqFunction_3038,
    RIMAEL_Reactor_eqFunction_3039,
    RIMAEL_Reactor_eqFunction_3040,
    RIMAEL_Reactor_eqFunction_3041,
    RIMAEL_Reactor_eqFunction_3042,
    RIMAEL_Reactor_eqFunction_3043,
    RIMAEL_Reactor_eqFunction_3044,
    RIMAEL_Reactor_eqFunction_3045,
    RIMAEL_Reactor_eqFunction_3046,
    RIMAEL_Reactor_eqFunction_3047,
    RIMAEL_Reactor_eqFunction_3048,
    RIMAEL_Reactor_eqFunction_3049,
    RIMAEL_Reactor_eqFunction_3050,
    RIMAEL_Reactor_eqFunction_3051,
    RIMAEL_Reactor_eqFunction_3053,
    RIMAEL_Reactor_eqFunction_3054,
    RIMAEL_Reactor_eqFunction_3055,
    RIMAEL_Reactor_eqFunction_3056,
    RIMAEL_Reactor_eqFunction_3057,
    RIMAEL_Reactor_eqFunction_3058,
    RIMAEL_Reactor_eqFunction_3059,
    RIMAEL_Reactor_eqFunction_3061,
    RIMAEL_Reactor_eqFunction_3062,
    RIMAEL_Reactor_eqFunction_3063,
    RIMAEL_Reactor_eqFunction_3064,
    RIMAEL_Reactor_eqFunction_3065,
    RIMAEL_Reactor_eqFunction_3066,
    RIMAEL_Reactor_eqFunction_3067,
    RIMAEL_Reactor_eqFunction_3068,
    RIMAEL_Reactor_eqFunction_3069,
    RIMAEL_Reactor_eqFunction_3070,
    RIMAEL_Reactor_eqFunction_3071,
    RIMAEL_Reactor_eqFunction_3072,
    RIMAEL_Reactor_eqFunction_3073,
    RIMAEL_Reactor_eqFunction_3074,
    RIMAEL_Reactor_eqFunction_3075,
    RIMAEL_Reactor_eqFunction_3076,
    RIMAEL_Reactor_eqFunction_3077,
    RIMAEL_Reactor_eqFunction_3078,
    RIMAEL_Reactor_eqFunction_3079,
    RIMAEL_Reactor_eqFunction_3080,
    RIMAEL_Reactor_eqFunction_3081,
    RIMAEL_Reactor_eqFunction_3082,
    RIMAEL_Reactor_eqFunction_3083,
    RIMAEL_Reactor_eqFunction_3084,
    RIMAEL_Reactor_eqFunction_3085,
    RIMAEL_Reactor_eqFunction_3086,
    RIMAEL_Reactor_eqFunction_3087,
    RIMAEL_Reactor_eqFunction_3088,
    RIMAEL_Reactor_eqFunction_3089,
    RIMAEL_Reactor_eqFunction_3090,
    RIMAEL_Reactor_eqFunction_3091,
    RIMAEL_Reactor_eqFunction_3092,
    RIMAEL_Reactor_eqFunction_3093,
    RIMAEL_Reactor_eqFunction_3094,
    RIMAEL_Reactor_eqFunction_3095,
    RIMAEL_Reactor_eqFunction_3096,
    RIMAEL_Reactor_eqFunction_3097,
    RIMAEL_Reactor_eqFunction_3098,
    RIMAEL_Reactor_eqFunction_3099,
    RIMAEL_Reactor_eqFunction_3101,
    RIMAEL_Reactor_eqFunction_3102,
    RIMAEL_Reactor_eqFunction_3103,
    RIMAEL_Reactor_eqFunction_3104,
    RIMAEL_Reactor_eqFunction_3105,
    RIMAEL_Reactor_eqFunction_3106,
    RIMAEL_Reactor_eqFunction_3107,
    RIMAEL_Reactor_eqFunction_3109,
    RIMAEL_Reactor_eqFunction_3110,
    RIMAEL_Reactor_eqFunction_3111,
    RIMAEL_Reactor_eqFunction_3112,
    RIMAEL_Reactor_eqFunction_3113,
    RIMAEL_Reactor_eqFunction_3114,
    RIMAEL_Reactor_eqFunction_3115,
    RIMAEL_Reactor_eqFunction_3116,
    RIMAEL_Reactor_eqFunction_3117,
    RIMAEL_Reactor_eqFunction_3118,
    RIMAEL_Reactor_eqFunction_3119,
    RIMAEL_Reactor_eqFunction_3120,
    RIMAEL_Reactor_eqFunction_3121,
    RIMAEL_Reactor_eqFunction_3122,
    RIMAEL_Reactor_eqFunction_3123,
    RIMAEL_Reactor_eqFunction_3124,
    RIMAEL_Reactor_eqFunction_3125,
    RIMAEL_Reactor_eqFunction_3126,
    RIMAEL_Reactor_eqFunction_3127,
    RIMAEL_Reactor_eqFunction_3128,
    RIMAEL_Reactor_eqFunction_3129,
    RIMAEL_Reactor_eqFunction_3130,
    RIMAEL_Reactor_eqFunction_3131,
    RIMAEL_Reactor_eqFunction_3132,
    RIMAEL_Reactor_eqFunction_3133,
    RIMAEL_Reactor_eqFunction_3134,
    RIMAEL_Reactor_eqFunction_3135,
    RIMAEL_Reactor_eqFunction_3136,
    RIMAEL_Reactor_eqFunction_3137,
    RIMAEL_Reactor_eqFunction_3138,
    RIMAEL_Reactor_eqFunction_3139,
    RIMAEL_Reactor_eqFunction_3140,
    RIMAEL_Reactor_eqFunction_3141,
    RIMAEL_Reactor_eqFunction_3142,
    RIMAEL_Reactor_eqFunction_3143,
    RIMAEL_Reactor_eqFunction_3144,
    RIMAEL_Reactor_eqFunction_3145,
    RIMAEL_Reactor_eqFunction_3147,
    RIMAEL_Reactor_eqFunction_3148,
    RIMAEL_Reactor_eqFunction_3149,
    RIMAEL_Reactor_eqFunction_3150,
    RIMAEL_Reactor_eqFunction_3151,
    RIMAEL_Reactor_eqFunction_3152,
    RIMAEL_Reactor_eqFunction_3153,
    RIMAEL_Reactor_eqFunction_3155,
    RIMAEL_Reactor_eqFunction_3156,
    RIMAEL_Reactor_eqFunction_3157,
    RIMAEL_Reactor_eqFunction_3158,
    RIMAEL_Reactor_eqFunction_3159,
    RIMAEL_Reactor_eqFunction_3160,
    RIMAEL_Reactor_eqFunction_3161,
    RIMAEL_Reactor_eqFunction_3162,
    RIMAEL_Reactor_eqFunction_3163,
    RIMAEL_Reactor_eqFunction_3164,
    RIMAEL_Reactor_eqFunction_3165,
    RIMAEL_Reactor_eqFunction_3166,
    RIMAEL_Reactor_eqFunction_3167,
    RIMAEL_Reactor_eqFunction_3168,
    RIMAEL_Reactor_eqFunction_3169,
    RIMAEL_Reactor_eqFunction_3170,
    RIMAEL_Reactor_eqFunction_3171,
    RIMAEL_Reactor_eqFunction_3172,
    RIMAEL_Reactor_eqFunction_3173,
    RIMAEL_Reactor_eqFunction_3174,
    RIMAEL_Reactor_eqFunction_3175,
    RIMAEL_Reactor_eqFunction_3176,
    RIMAEL_Reactor_eqFunction_3177,
    RIMAEL_Reactor_eqFunction_3178,
    RIMAEL_Reactor_eqFunction_3179,
    RIMAEL_Reactor_eqFunction_3180,
    RIMAEL_Reactor_eqFunction_3181,
    RIMAEL_Reactor_eqFunction_3182,
    RIMAEL_Reactor_eqFunction_3183,
    RIMAEL_Reactor_eqFunction_3184,
    RIMAEL_Reactor_eqFunction_3185,
    RIMAEL_Reactor_eqFunction_3186,
    RIMAEL_Reactor_eqFunction_3187,
    RIMAEL_Reactor_eqFunction_3188,
    RIMAEL_Reactor_eqFunction_3189,
    RIMAEL_Reactor_eqFunction_3190,
    RIMAEL_Reactor_eqFunction_3191,
    RIMAEL_Reactor_eqFunction_3192,
    RIMAEL_Reactor_eqFunction_3193,
    RIMAEL_Reactor_eqFunction_3195,
    RIMAEL_Reactor_eqFunction_3196,
    RIMAEL_Reactor_eqFunction_3197,
    RIMAEL_Reactor_eqFunction_3198,
    RIMAEL_Reactor_eqFunction_3199,
    RIMAEL_Reactor_eqFunction_3200,
    RIMAEL_Reactor_eqFunction_3201,
    RIMAEL_Reactor_eqFunction_3203,
    RIMAEL_Reactor_eqFunction_3204,
    RIMAEL_Reactor_eqFunction_3205,
    RIMAEL_Reactor_eqFunction_3206,
    RIMAEL_Reactor_eqFunction_3207,
    RIMAEL_Reactor_eqFunction_3208,
    RIMAEL_Reactor_eqFunction_3209,
    RIMAEL_Reactor_eqFunction_3210,
    RIMAEL_Reactor_eqFunction_3211,
    RIMAEL_Reactor_eqFunction_3212,
    RIMAEL_Reactor_eqFunction_3213,
    RIMAEL_Reactor_eqFunction_3214,
    RIMAEL_Reactor_eqFunction_3215,
    RIMAEL_Reactor_eqFunction_3216,
    RIMAEL_Reactor_eqFunction_3217,
    RIMAEL_Reactor_eqFunction_3218,
    RIMAEL_Reactor_eqFunction_3219,
    RIMAEL_Reactor_eqFunction_3220,
    RIMAEL_Reactor_eqFunction_3221,
    RIMAEL_Reactor_eqFunction_3222,
    RIMAEL_Reactor_eqFunction_3223,
    RIMAEL_Reactor_eqFunction_3224,
    RIMAEL_Reactor_eqFunction_3225,
    RIMAEL_Reactor_eqFunction_3226,
    RIMAEL_Reactor_eqFunction_3227,
    RIMAEL_Reactor_eqFunction_3228,
    RIMAEL_Reactor_eqFunction_3229,
    RIMAEL_Reactor_eqFunction_3230,
    RIMAEL_Reactor_eqFunction_3231,
    RIMAEL_Reactor_eqFunction_3232,
    RIMAEL_Reactor_eqFunction_3233,
    RIMAEL_Reactor_eqFunction_3234,
    RIMAEL_Reactor_eqFunction_3235,
    RIMAEL_Reactor_eqFunction_3236,
    RIMAEL_Reactor_eqFunction_3237,
    RIMAEL_Reactor_eqFunction_3238,
    RIMAEL_Reactor_eqFunction_3239,
    RIMAEL_Reactor_eqFunction_3241,
    RIMAEL_Reactor_eqFunction_3242,
    RIMAEL_Reactor_eqFunction_3243,
    RIMAEL_Reactor_eqFunction_3244,
    RIMAEL_Reactor_eqFunction_3245,
    RIMAEL_Reactor_eqFunction_3246,
    RIMAEL_Reactor_eqFunction_3247,
    RIMAEL_Reactor_eqFunction_3249,
    RIMAEL_Reactor_eqFunction_3250,
    RIMAEL_Reactor_eqFunction_3251,
    RIMAEL_Reactor_eqFunction_3252,
    RIMAEL_Reactor_eqFunction_3253,
    RIMAEL_Reactor_eqFunction_3254,
    RIMAEL_Reactor_eqFunction_3255,
    RIMAEL_Reactor_eqFunction_3256,
    RIMAEL_Reactor_eqFunction_3257,
    RIMAEL_Reactor_eqFunction_3258,
    RIMAEL_Reactor_eqFunction_3259,
    RIMAEL_Reactor_eqFunction_3260,
    RIMAEL_Reactor_eqFunction_3261,
    RIMAEL_Reactor_eqFunction_3262,
    RIMAEL_Reactor_eqFunction_3263,
    RIMAEL_Reactor_eqFunction_3264,
    RIMAEL_Reactor_eqFunction_3265,
    RIMAEL_Reactor_eqFunction_3266,
    RIMAEL_Reactor_eqFunction_3267,
    RIMAEL_Reactor_eqFunction_3268,
    RIMAEL_Reactor_eqFunction_3269,
    RIMAEL_Reactor_eqFunction_3270,
    RIMAEL_Reactor_eqFunction_3271,
    RIMAEL_Reactor_eqFunction_3272,
    RIMAEL_Reactor_eqFunction_3273,
    RIMAEL_Reactor_eqFunction_3274,
    RIMAEL_Reactor_eqFunction_3275,
    RIMAEL_Reactor_eqFunction_3276,
    RIMAEL_Reactor_eqFunction_3277,
    RIMAEL_Reactor_eqFunction_3278,
    RIMAEL_Reactor_eqFunction_3279,
    RIMAEL_Reactor_eqFunction_3280,
    RIMAEL_Reactor_eqFunction_3281,
    RIMAEL_Reactor_eqFunction_3282,
    RIMAEL_Reactor_eqFunction_3283,
    RIMAEL_Reactor_eqFunction_3284,
    RIMAEL_Reactor_eqFunction_3285,
    RIMAEL_Reactor_eqFunction_3286,
    RIMAEL_Reactor_eqFunction_3287,
    RIMAEL_Reactor_eqFunction_3289,
    RIMAEL_Reactor_eqFunction_3290,
    RIMAEL_Reactor_eqFunction_3291,
    RIMAEL_Reactor_eqFunction_3292,
    RIMAEL_Reactor_eqFunction_3293,
    RIMAEL_Reactor_eqFunction_3294,
    RIMAEL_Reactor_eqFunction_3295,
    RIMAEL_Reactor_eqFunction_3297,
    RIMAEL_Reactor_eqFunction_3298,
    RIMAEL_Reactor_eqFunction_3299,
    RIMAEL_Reactor_eqFunction_3300,
    RIMAEL_Reactor_eqFunction_3301,
    RIMAEL_Reactor_eqFunction_3302,
    RIMAEL_Reactor_eqFunction_3303,
    RIMAEL_Reactor_eqFunction_3304,
    RIMAEL_Reactor_eqFunction_3305,
    RIMAEL_Reactor_eqFunction_3306,
    RIMAEL_Reactor_eqFunction_3307,
    RIMAEL_Reactor_eqFunction_3308,
    RIMAEL_Reactor_eqFunction_3309,
    RIMAEL_Reactor_eqFunction_3310,
    RIMAEL_Reactor_eqFunction_3311,
    RIMAEL_Reactor_eqFunction_3312,
    RIMAEL_Reactor_eqFunction_3313,
    RIMAEL_Reactor_eqFunction_3314,
    RIMAEL_Reactor_eqFunction_3315,
    RIMAEL_Reactor_eqFunction_3316,
    RIMAEL_Reactor_eqFunction_3317,
    RIMAEL_Reactor_eqFunction_3318,
    RIMAEL_Reactor_eqFunction_3319,
    RIMAEL_Reactor_eqFunction_3320,
    RIMAEL_Reactor_eqFunction_3321,
    RIMAEL_Reactor_eqFunction_3322,
    RIMAEL_Reactor_eqFunction_3323,
    RIMAEL_Reactor_eqFunction_3324,
    RIMAEL_Reactor_eqFunction_3325,
    RIMAEL_Reactor_eqFunction_3326,
    RIMAEL_Reactor_eqFunction_3327,
    RIMAEL_Reactor_eqFunction_3328,
    RIMAEL_Reactor_eqFunction_3329,
    RIMAEL_Reactor_eqFunction_3330,
    RIMAEL_Reactor_eqFunction_3331,
    RIMAEL_Reactor_eqFunction_3332,
    RIMAEL_Reactor_eqFunction_3333,
    RIMAEL_Reactor_eqFunction_3335,
    RIMAEL_Reactor_eqFunction_3336,
    RIMAEL_Reactor_eqFunction_3337,
    RIMAEL_Reactor_eqFunction_3338,
    RIMAEL_Reactor_eqFunction_3339,
    RIMAEL_Reactor_eqFunction_3340,
    RIMAEL_Reactor_eqFunction_3341,
    RIMAEL_Reactor_eqFunction_3343,
    RIMAEL_Reactor_eqFunction_3344,
    RIMAEL_Reactor_eqFunction_3345,
    RIMAEL_Reactor_eqFunction_3346,
    RIMAEL_Reactor_eqFunction_3347,
    RIMAEL_Reactor_eqFunction_3348,
    RIMAEL_Reactor_eqFunction_3349,
    RIMAEL_Reactor_eqFunction_3350,
    RIMAEL_Reactor_eqFunction_3351,
    RIMAEL_Reactor_eqFunction_3352,
    RIMAEL_Reactor_eqFunction_3353,
    RIMAEL_Reactor_eqFunction_3354,
    RIMAEL_Reactor_eqFunction_3355,
    RIMAEL_Reactor_eqFunction_3356,
    RIMAEL_Reactor_eqFunction_3357,
    RIMAEL_Reactor_eqFunction_3358,
    RIMAEL_Reactor_eqFunction_3359,
    RIMAEL_Reactor_eqFunction_3360,
    RIMAEL_Reactor_eqFunction_3361
  };
  
  for (int id = 0; id < 446; id++) {
    eqFunctions[id](data, threadData);
  }
}
#if defined(__cplusplus)
}
#endif