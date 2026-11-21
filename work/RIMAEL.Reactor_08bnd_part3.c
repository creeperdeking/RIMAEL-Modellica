#include "RIMAEL.Reactor_model.h"
#if defined(__cplusplus)
extern "C" {
#endif

/*
equation index: 4986
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield1.ss1b_deg = disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield1.ss1a_deg + (*Real*)(disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield1.Ls1) * disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield1.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4986(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4986};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[111]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield1.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[110]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield1.ss1a_deg PARAM */) + (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[32]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield1.Ls1 PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[102]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield1.delta PARAM */));
  threadData->lastEquationSolved = 4986;
}

/*
equation index: 4987
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield1.ovl.ss1b_deg = disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield1.ss1b_deg
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4987(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4987};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[109]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield1.ovl.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[111]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield1.ss1b_deg PARAM */);
  threadData->lastEquationSolved = 4987;
}

/*
equation index: 4988
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield1.ovl.ss1a_deg = disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield1.ss1a_deg
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4988(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4988};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[108]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield1.ovl.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[110]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield1.ss1a_deg PARAM */);
  threadData->lastEquationSolved = 4988;
}

/*
equation index: 4989
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.delta = 360.0 / (*Real*)(disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.N)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4989(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4989};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[92]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.delta PARAM */) = DIVISION_SIM(360.0,((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[28]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.N PARAM */)),"/*Real*/(disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.N)",equationIndexes);
  threadData->lastEquationSolved = 4989;
}

/*
equation index: 4991
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.sM = disk.twoFaceDiskSection1.diskSection2.section_num
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4991(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4991};
  (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[29]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.sM PARAM */) = (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[41]] /* disk.twoFaceDiskSection1.diskSection2.section_num PARAM */);
  threadData->lastEquationSolved = 4991;
}

/*
equation index: 4992
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.ms1a_deg = (*Real*)(disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.sM - 1) * disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4992(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4992};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[94]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.ms1a_deg PARAM */) = (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[29]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.sM PARAM */) - ((modelica_integer) 1))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[92]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.delta PARAM */));
  threadData->lastEquationSolved = 4992;
}

/*
equation index: 4993
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.ms1b_deg = disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.ms1a_deg + (if disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.Lm == disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.N then (*Real*)(disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.Lm) * disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.delta - disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.eps else (*Real*)(disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.Lm) * disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.delta)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4993(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4993};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[95]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[94]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.ms1a_deg PARAM */) + (((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[26]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.Lm PARAM */) == (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[28]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.N PARAM */))?(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[26]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[92]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.delta PARAM */)) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[93]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.eps PARAM */):(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[26]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[92]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.delta PARAM */)));
  threadData->lastEquationSolved = 4993;
}

/*
equation index: 4994
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.ovl.ms1b_deg = disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.ms1b_deg
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4994(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4994};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[97]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.ovl.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[95]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.ms1b_deg PARAM */);
  threadData->lastEquationSolved = 4994;
}

/*
equation index: 4995
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.ovl.ms1a_deg = disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.ms1a_deg
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4995(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4995};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[96]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.ovl.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[94]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.ms1a_deg PARAM */);
  threadData->lastEquationSolved = 4995;
}

/*
equation index: 4996
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.ss1a_deg = (*Real*)(disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.sS1 - 1) * disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4996(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4996};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[100]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.ss1a_deg PARAM */) = (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[30]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.sS1 PARAM */) - ((modelica_integer) 1))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[92]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.delta PARAM */));
  threadData->lastEquationSolved = 4996;
}

/*
equation index: 4997
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.ss1b_deg = disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.ss1a_deg + (*Real*)(disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.Ls1) * disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4997(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4997};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[101]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[100]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.ss1a_deg PARAM */) + (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[27]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.Ls1 PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[92]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.delta PARAM */));
  threadData->lastEquationSolved = 4997;
}

/*
equation index: 4998
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.ovl.ss1b_deg = disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.ss1b_deg
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4998(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4998};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[99]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.ovl.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[101]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.ss1b_deg PARAM */);
  threadData->lastEquationSolved = 4998;
}

/*
equation index: 4999
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.ovl.ss1a_deg = disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.ss1a_deg
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4999(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4999};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[98]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.ovl.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[100]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_fuel.ss1a_deg PARAM */);
  threadData->lastEquationSolved = 4999;
}

/*
equation index: 5000
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.delta = 360.0 / (*Real*)(disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.N)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5000(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5000};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[82]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.delta PARAM */) = DIVISION_SIM(360.0,((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[23]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.N PARAM */)),"/*Real*/(disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.N)",equationIndexes);
  threadData->lastEquationSolved = 5000;
}

/*
equation index: 5002
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.sM = disk.twoFaceDiskSection1.diskSection2.section_num
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5002(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5002};
  (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[24]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.sM PARAM */) = (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[41]] /* disk.twoFaceDiskSection1.diskSection2.section_num PARAM */);
  threadData->lastEquationSolved = 5002;
}

/*
equation index: 5003
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.ms1a_deg = (*Real*)(disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.sM - 1) * disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5003(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5003};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[84]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.ms1a_deg PARAM */) = (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[24]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.sM PARAM */) - ((modelica_integer) 1))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[82]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.delta PARAM */));
  threadData->lastEquationSolved = 5003;
}

/*
equation index: 5004
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.ms1b_deg = disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.ms1a_deg + (if disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.Lm == disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.N then (*Real*)(disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.Lm) * disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.delta - disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.eps else (*Real*)(disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.Lm) * disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.delta)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5004(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5004};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[85]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[84]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.ms1a_deg PARAM */) + (((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[21]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.Lm PARAM */) == (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[23]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.N PARAM */))?(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[21]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[82]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.delta PARAM */)) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[83]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.eps PARAM */):(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[21]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[82]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.delta PARAM */)));
  threadData->lastEquationSolved = 5004;
}

/*
equation index: 5005
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.ovl.ms1b_deg = disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.ms1b_deg
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5005(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5005};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[87]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.ovl.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[85]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.ms1b_deg PARAM */);
  threadData->lastEquationSolved = 5005;
}

/*
equation index: 5006
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.ovl.ms1a_deg = disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.ms1a_deg
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5006(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5006};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[86]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.ovl.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[84]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.ms1a_deg PARAM */);
  threadData->lastEquationSolved = 5006;
}

/*
equation index: 5007
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.ss1a_deg = (*Real*)(disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.sS1 - 1) * disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5007(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5007};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[90]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.ss1a_deg PARAM */) = (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[25]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.sS1 PARAM */) - ((modelica_integer) 1))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[82]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.delta PARAM */));
  threadData->lastEquationSolved = 5007;
}

/*
equation index: 5008
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.ss1b_deg = disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.ss1a_deg + (*Real*)(disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.Ls1) * disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5008(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5008};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[91]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[90]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.ss1a_deg PARAM */) + (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[22]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.Ls1 PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[82]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.delta PARAM */));
  threadData->lastEquationSolved = 5008;
}

/*
equation index: 5009
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.ovl.ss1b_deg = disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.ss1b_deg
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5009(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5009};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[89]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.ovl.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[91]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.ss1b_deg PARAM */);
  threadData->lastEquationSolved = 5009;
}

/*
equation index: 5010
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.ovl.ss1a_deg = disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.ss1a_deg
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5010(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5010};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[88]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.ovl.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[90]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_TPV.ss1a_deg PARAM */);
  threadData->lastEquationSolved = 5010;
}

/*
equation index: 5011
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.delta = 360.0 / (*Real*)(disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.N)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5011(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5011};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[112]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.delta PARAM */) = DIVISION_SIM(360.0,((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[38]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.N PARAM */)),"/*Real*/(disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.N)",equationIndexes);
  threadData->lastEquationSolved = 5011;
}

/*
equation index: 5013
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.sM = disk.twoFaceDiskSection1.diskSection2.section_num
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5013(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5013};
  (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[39]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.sM PARAM */) = (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[41]] /* disk.twoFaceDiskSection1.diskSection2.section_num PARAM */);
  threadData->lastEquationSolved = 5013;
}

/*
equation index: 5014
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.ms1a_deg = (*Real*)(disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.sM - 1) * disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5014(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5014};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[114]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.ms1a_deg PARAM */) = (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[39]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.sM PARAM */) - ((modelica_integer) 1))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[112]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.delta PARAM */));
  threadData->lastEquationSolved = 5014;
}

/*
equation index: 5015
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.ms1b_deg = disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.ms1a_deg + (if disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.Lm == disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.N then (*Real*)(disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.Lm) * disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.delta - disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.eps else (*Real*)(disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.Lm) * disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.delta)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5015(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5015};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[115]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[114]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.ms1a_deg PARAM */) + (((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[36]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.Lm PARAM */) == (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[38]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.N PARAM */))?(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[36]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[112]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.delta PARAM */)) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[113]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.eps PARAM */):(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[36]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[112]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.delta PARAM */)));
  threadData->lastEquationSolved = 5015;
}

/*
equation index: 5016
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.ovl.ms1b_deg = disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.ms1b_deg
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5016(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5016};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[117]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.ovl.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[115]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.ms1b_deg PARAM */);
  threadData->lastEquationSolved = 5016;
}

/*
equation index: 5017
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.ovl.ms1a_deg = disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.ms1a_deg
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5017(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5017};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[116]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.ovl.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[114]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.ms1a_deg PARAM */);
  threadData->lastEquationSolved = 5017;
}

/*
equation index: 5018
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.ss1a_deg = (*Real*)(disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.sS1 - 1) * disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5018(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5018};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[120]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.ss1a_deg PARAM */) = (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[40]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.sS1 PARAM */) - ((modelica_integer) 1))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[112]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.delta PARAM */));
  threadData->lastEquationSolved = 5018;
}

/*
equation index: 5019
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.ss1b_deg = disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.ss1a_deg + (*Real*)(disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.Ls1) * disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5019(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5019};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[121]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[120]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.ss1a_deg PARAM */) + (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[37]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.Ls1 PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[112]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.delta PARAM */));
  threadData->lastEquationSolved = 5019;
}

/*
equation index: 5020
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.ovl.ss1b_deg = disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.ss1b_deg
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5020(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5020};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[119]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.ovl.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[121]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.ss1b_deg PARAM */);
  threadData->lastEquationSolved = 5020;
}

/*
equation index: 5021
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.ovl.ss1a_deg = disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.ss1a_deg
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5021(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5021};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[118]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.ovl.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[120]] /* disk.twoFaceDiskSection1.diskSection2.circularSegmentOverlapBySections_shield2.ss1a_deg PARAM */);
  threadData->lastEquationSolved = 5021;
}

/*
equation index: 5022
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.fracRad_TPV.Gr_base = Gr_tpv
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5022(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5022};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[135]] /* disk.twoFaceDiskSection1.diskSection2.fracRad_TPV.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[11]] /* Gr_tpv PARAM */);
  threadData->lastEquationSolved = 5022;
}

/*
equation index: 5023
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.fracRad_shield2.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5023(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5023};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[138]] /* disk.twoFaceDiskSection1.diskSection2.fracRad_shield2.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 5023;
}

/*
equation index: 5024
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.fracRad_shield1.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5024(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5024};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[137]] /* disk.twoFaceDiskSection1.diskSection2.fracRad_shield1.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 5024;
}

/*
equation index: 5025
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.fracRad_fuel.Gr_base = Gr_fuel
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5025(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5025};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[136]] /* disk.twoFaceDiskSection1.diskSection2.fracRad_fuel.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[9]] /* Gr_fuel PARAM */);
  threadData->lastEquationSolved = 5025;
}

/*
equation index: 5026
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.T_start = disk.T_start
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5026(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5026};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[19]] /* disk.twoFaceDiskSection1.T_start PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[14]] /* disk.T_start PARAM */);
  threadData->lastEquationSolved = 5026;
}

/*
equation index: 5027
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.T_start = disk.twoFaceDiskSection1.T_start
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5027(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5027};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[81]] /* disk.twoFaceDiskSection1.diskSection2.T_start PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[19]] /* disk.twoFaceDiskSection1.T_start PARAM */);
  threadData->lastEquationSolved = 5027;
}

/*
equation index: 5028
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.tSwitch = disk.twoFaceDiskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5028(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5028};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[79]] /* disk.twoFaceDiskSection1.diskSection1.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[140]] /* disk.twoFaceDiskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 5028;
}

/*
equation index: 5029
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.conduction_shield2.tSwitch = disk.twoFaceDiskSection1.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5029(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5029};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[73]] /* disk.twoFaceDiskSection1.diskSection1.conduction_shield2.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[79]] /* disk.twoFaceDiskSection1.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 5029;
}

/*
equation index: 5030
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.conduction_TPV.tSwitch = disk.twoFaceDiskSection1.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5030(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5030};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[64]] /* disk.twoFaceDiskSection1.diskSection1.conduction_TPV.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[79]] /* disk.twoFaceDiskSection1.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 5030;
}

/*
equation index: 5031
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.conduction_shield.tSwitch = disk.twoFaceDiskSection1.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5031(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5031};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[70]] /* disk.twoFaceDiskSection1.diskSection1.conduction_shield.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[79]] /* disk.twoFaceDiskSection1.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 5031;
}

/*
equation index: 5032
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.conduction_fuel.tSwitch = disk.twoFaceDiskSection1.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5032(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5032};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[67]] /* disk.twoFaceDiskSection1.diskSection1.conduction_fuel.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[79]] /* disk.twoFaceDiskSection1.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 5032;
}

/*
equation index: 5033
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.C = disk.twoFaceDiskSection1.C_each
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5033(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5033};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[20]] /* disk.twoFaceDiskSection1.diskSection1.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[18]] /* disk.twoFaceDiskSection1.C_each PARAM */);
  threadData->lastEquationSolved = 5033;
}

/*
equation index: 5034
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.disk_section_heatCapacitor.C = disk.twoFaceDiskSection1.diskSection1.C
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5034(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5034};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[74]] /* disk.twoFaceDiskSection1.diskSection1.disk_section_heatCapacitor.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[20]] /* disk.twoFaceDiskSection1.diskSection1.C PARAM */);
  threadData->lastEquationSolved = 5034;
}

/*
equation index: 5035
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.delta = 360.0 / (*Real*)(disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.N)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5035(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5035};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[42]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.delta PARAM */) = DIVISION_SIM(360.0,((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[12]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.N PARAM */)),"/*Real*/(disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.N)",equationIndexes);
  threadData->lastEquationSolved = 5035;
}

/*
equation index: 5037
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.section_num = disk.twoFaceDiskSection1.section_num
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5037(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5037};
  (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[20]] /* disk.twoFaceDiskSection1.diskSection1.section_num PARAM */) = (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[42]] /* disk.twoFaceDiskSection1.section_num PARAM */);
  threadData->lastEquationSolved = 5037;
}

/*
equation index: 5038
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.sM = disk.twoFaceDiskSection1.diskSection1.section_num
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5038(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5038};
  (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[13]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.sM PARAM */) = (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[20]] /* disk.twoFaceDiskSection1.diskSection1.section_num PARAM */);
  threadData->lastEquationSolved = 5038;
}

/*
equation index: 5039
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.ms1a_deg = (*Real*)(disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.sM - 1) * disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5039(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5039};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[44]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.ms1a_deg PARAM */) = (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[13]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.sM PARAM */) - ((modelica_integer) 1))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[42]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.delta PARAM */));
  threadData->lastEquationSolved = 5039;
}

/*
equation index: 5040
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.ms1b_deg = disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.ms1a_deg + (if disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.Lm == disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.N then (*Real*)(disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.Lm) * disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.delta - disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.eps else (*Real*)(disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.Lm) * disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.delta)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5040(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5040};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[45]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[44]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.ms1a_deg PARAM */) + (((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[10]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.Lm PARAM */) == (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[12]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.N PARAM */))?(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[10]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[42]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.delta PARAM */)) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[43]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.eps PARAM */):(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[10]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[42]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.delta PARAM */)));
  threadData->lastEquationSolved = 5040;
}

/*
equation index: 5041
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.ovl.ms1b_deg = disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.ms1b_deg
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5041(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5041};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[47]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.ovl.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[45]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.ms1b_deg PARAM */);
  threadData->lastEquationSolved = 5041;
}

/*
equation index: 5042
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.ovl.ms1a_deg = disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.ms1a_deg
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5042(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5042};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[46]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.ovl.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[44]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.ms1a_deg PARAM */);
  threadData->lastEquationSolved = 5042;
}

/*
equation index: 5043
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.ss1a_deg = (*Real*)(disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.sS1 - 1) * disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5043(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5043};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[50]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.ss1a_deg PARAM */) = (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[14]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.sS1 PARAM */) - ((modelica_integer) 1))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[42]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.delta PARAM */));
  threadData->lastEquationSolved = 5043;
}

/*
equation index: 5044
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.ss1b_deg = disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.ss1a_deg + (*Real*)(disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.Ls1) * disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5044(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5044};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[51]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[50]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.ss1a_deg PARAM */) + (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[11]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.Ls1 PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[42]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.delta PARAM */));
  threadData->lastEquationSolved = 5044;
}

/*
equation index: 5045
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.ovl.ss1b_deg = disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.ss1b_deg
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5045(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5045};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[49]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.ovl.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[51]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.ss1b_deg PARAM */);
  threadData->lastEquationSolved = 5045;
}

/*
equation index: 5046
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.ovl.ss1a_deg = disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.ss1a_deg
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5046(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5046};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[48]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.ovl.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[50]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield1.ss1a_deg PARAM */);
  threadData->lastEquationSolved = 5046;
}

/*
equation index: 5047
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.delta = 360.0 / (*Real*)(disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.N)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5047(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5047};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[32]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.delta PARAM */) = DIVISION_SIM(360.0,((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[7]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.N PARAM */)),"/*Real*/(disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.N)",equationIndexes);
  threadData->lastEquationSolved = 5047;
}

/*
equation index: 5049
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.sM = disk.twoFaceDiskSection1.diskSection1.section_num
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5049(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5049};
  (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[8]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.sM PARAM */) = (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[20]] /* disk.twoFaceDiskSection1.diskSection1.section_num PARAM */);
  threadData->lastEquationSolved = 5049;
}

/*
equation index: 5050
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.ms1a_deg = (*Real*)(disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.sM - 1) * disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5050(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5050};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[34]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.ms1a_deg PARAM */) = (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[8]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.sM PARAM */) - ((modelica_integer) 1))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[32]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.delta PARAM */));
  threadData->lastEquationSolved = 5050;
}

/*
equation index: 5051
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.ms1b_deg = disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.ms1a_deg + (if disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.Lm == disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.N then (*Real*)(disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.Lm) * disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.delta - disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.eps else (*Real*)(disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.Lm) * disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.delta)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5051(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5051};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[35]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[34]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.ms1a_deg PARAM */) + (((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[5]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.Lm PARAM */) == (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[7]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.N PARAM */))?(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[5]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[32]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.delta PARAM */)) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[33]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.eps PARAM */):(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[5]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[32]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.delta PARAM */)));
  threadData->lastEquationSolved = 5051;
}

/*
equation index: 5052
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.ovl.ms1b_deg = disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.ms1b_deg
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5052(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5052};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[37]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.ovl.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[35]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.ms1b_deg PARAM */);
  threadData->lastEquationSolved = 5052;
}

/*
equation index: 5053
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.ovl.ms1a_deg = disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.ms1a_deg
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5053(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5053};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[36]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.ovl.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[34]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.ms1a_deg PARAM */);
  threadData->lastEquationSolved = 5053;
}

/*
equation index: 5054
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.ss1a_deg = (*Real*)(disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.sS1 - 1) * disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5054(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5054};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[40]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.ss1a_deg PARAM */) = (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[9]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.sS1 PARAM */) - ((modelica_integer) 1))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[32]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.delta PARAM */));
  threadData->lastEquationSolved = 5054;
}

/*
equation index: 5055
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.ss1b_deg = disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.ss1a_deg + (*Real*)(disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.Ls1) * disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5055(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5055};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[41]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[40]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.ss1a_deg PARAM */) + (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[6]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.Ls1 PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[32]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.delta PARAM */));
  threadData->lastEquationSolved = 5055;
}

/*
equation index: 5056
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.ovl.ss1b_deg = disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.ss1b_deg
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5056(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5056};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[39]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.ovl.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[41]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.ss1b_deg PARAM */);
  threadData->lastEquationSolved = 5056;
}

/*
equation index: 5057
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.ovl.ss1a_deg = disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.ss1a_deg
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5057(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5057};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[38]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.ovl.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[40]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_fuel.ss1a_deg PARAM */);
  threadData->lastEquationSolved = 5057;
}

/*
equation index: 5058
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.delta = 360.0 / (*Real*)(disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.N)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5058(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5058};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[22]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.delta PARAM */) = DIVISION_SIM(360.0,((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[2]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.N PARAM */)),"/*Real*/(disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.N)",equationIndexes);
  threadData->lastEquationSolved = 5058;
}

/*
equation index: 5060
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.sM = disk.twoFaceDiskSection1.diskSection1.section_num
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5060(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5060};
  (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[3]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.sM PARAM */) = (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[20]] /* disk.twoFaceDiskSection1.diskSection1.section_num PARAM */);
  threadData->lastEquationSolved = 5060;
}

/*
equation index: 5061
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.ms1a_deg = (*Real*)(disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.sM - 1) * disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5061(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5061};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[24]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.ms1a_deg PARAM */) = (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[3]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.sM PARAM */) - ((modelica_integer) 1))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[22]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.delta PARAM */));
  threadData->lastEquationSolved = 5061;
}

/*
equation index: 5062
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.ms1b_deg = disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.ms1a_deg + (if disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.Lm == disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.N then (*Real*)(disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.Lm) * disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.delta - disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.eps else (*Real*)(disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.Lm) * disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.delta)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5062(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5062};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[25]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[24]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.ms1a_deg PARAM */) + (((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[0]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.Lm PARAM */) == (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[2]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.N PARAM */))?(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[0]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[22]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.delta PARAM */)) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[23]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.eps PARAM */):(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[0]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[22]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.delta PARAM */)));
  threadData->lastEquationSolved = 5062;
}

/*
equation index: 5063
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.ovl.ms1b_deg = disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.ms1b_deg
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5063(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5063};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[27]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.ovl.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[25]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.ms1b_deg PARAM */);
  threadData->lastEquationSolved = 5063;
}

/*
equation index: 5064
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.ovl.ms1a_deg = disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.ms1a_deg
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5064(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5064};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[26]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.ovl.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[24]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.ms1a_deg PARAM */);
  threadData->lastEquationSolved = 5064;
}

/*
equation index: 5065
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.ss1a_deg = (*Real*)(disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.sS1 - 1) * disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5065(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5065};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[30]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.ss1a_deg PARAM */) = (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[4]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.sS1 PARAM */) - ((modelica_integer) 1))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[22]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.delta PARAM */));
  threadData->lastEquationSolved = 5065;
}

/*
equation index: 5066
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.ss1b_deg = disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.ss1a_deg + (*Real*)(disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.Ls1) * disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5066(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5066};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[31]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[30]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.ss1a_deg PARAM */) + (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[1]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.Ls1 PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[22]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.delta PARAM */));
  threadData->lastEquationSolved = 5066;
}

/*
equation index: 5067
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.ovl.ss1b_deg = disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.ss1b_deg
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5067(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5067};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[29]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.ovl.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[31]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.ss1b_deg PARAM */);
  threadData->lastEquationSolved = 5067;
}

/*
equation index: 5068
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.ovl.ss1a_deg = disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.ss1a_deg
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5068(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5068};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[28]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.ovl.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[30]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_TPV.ss1a_deg PARAM */);
  threadData->lastEquationSolved = 5068;
}

/*
equation index: 5069
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.delta = 360.0 / (*Real*)(disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.N)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5069(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5069};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[52]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.delta PARAM */) = DIVISION_SIM(360.0,((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[17]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.N PARAM */)),"/*Real*/(disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.N)",equationIndexes);
  threadData->lastEquationSolved = 5069;
}

/*
equation index: 5071
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.sM = disk.twoFaceDiskSection1.diskSection1.section_num
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5071(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5071};
  (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[18]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.sM PARAM */) = (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[20]] /* disk.twoFaceDiskSection1.diskSection1.section_num PARAM */);
  threadData->lastEquationSolved = 5071;
}

/*
equation index: 5072
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.ms1a_deg = (*Real*)(disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.sM - 1) * disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5072(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5072};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[54]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.ms1a_deg PARAM */) = (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[18]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.sM PARAM */) - ((modelica_integer) 1))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[52]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.delta PARAM */));
  threadData->lastEquationSolved = 5072;
}

/*
equation index: 5073
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.ms1b_deg = disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.ms1a_deg + (if disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.Lm == disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.N then (*Real*)(disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.Lm) * disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.delta - disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.eps else (*Real*)(disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.Lm) * disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.delta)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5073(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5073};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[55]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[54]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.ms1a_deg PARAM */) + (((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[15]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.Lm PARAM */) == (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[17]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.N PARAM */))?(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[15]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[52]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.delta PARAM */)) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[53]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.eps PARAM */):(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[15]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[52]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.delta PARAM */)));
  threadData->lastEquationSolved = 5073;
}

/*
equation index: 5074
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.ovl.ms1b_deg = disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.ms1b_deg
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5074(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5074};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[57]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.ovl.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[55]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.ms1b_deg PARAM */);
  threadData->lastEquationSolved = 5074;
}

/*
equation index: 5075
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.ovl.ms1a_deg = disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.ms1a_deg
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5075(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5075};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[56]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.ovl.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[54]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.ms1a_deg PARAM */);
  threadData->lastEquationSolved = 5075;
}

/*
equation index: 5076
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.ss1a_deg = (*Real*)(disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.sS1 - 1) * disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5076(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5076};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[60]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.ss1a_deg PARAM */) = (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[19]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.sS1 PARAM */) - ((modelica_integer) 1))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[52]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.delta PARAM */));
  threadData->lastEquationSolved = 5076;
}

/*
equation index: 5077
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.ss1b_deg = disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.ss1a_deg + (*Real*)(disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.Ls1) * disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5077(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5077};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[61]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[60]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.ss1a_deg PARAM */) + (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[16]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.Ls1 PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[52]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.delta PARAM */));
  threadData->lastEquationSolved = 5077;
}

/*
equation index: 5078
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.ovl.ss1b_deg = disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.ss1b_deg
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5078(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5078};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[59]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.ovl.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[61]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.ss1b_deg PARAM */);
  threadData->lastEquationSolved = 5078;
}

/*
equation index: 5079
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.ovl.ss1a_deg = disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.ss1a_deg
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5079(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5079};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[58]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.ovl.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[60]] /* disk.twoFaceDiskSection1.diskSection1.circularSegmentOverlapBySections_shield2.ss1a_deg PARAM */);
  threadData->lastEquationSolved = 5079;
}

/*
equation index: 5080
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.fracRad_TPV.Gr_base = Gr_tpv
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5080(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5080};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[75]] /* disk.twoFaceDiskSection1.diskSection1.fracRad_TPV.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[11]] /* Gr_tpv PARAM */);
  threadData->lastEquationSolved = 5080;
}

/*
equation index: 5081
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.fracRad_shield2.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5081(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5081};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[78]] /* disk.twoFaceDiskSection1.diskSection1.fracRad_shield2.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 5081;
}

/*
equation index: 5082
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.fracRad_shield1.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5082(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5082};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[77]] /* disk.twoFaceDiskSection1.diskSection1.fracRad_shield1.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 5082;
}

/*
equation index: 5083
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.fracRad_fuel.Gr_base = Gr_fuel
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5083(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5083};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[76]] /* disk.twoFaceDiskSection1.diskSection1.fracRad_fuel.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[9]] /* Gr_fuel PARAM */);
  threadData->lastEquationSolved = 5083;
}

/*
equation index: 5084
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.T_start = disk.twoFaceDiskSection1.T_start
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5084(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5084};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[21]] /* disk.twoFaceDiskSection1.diskSection1.T_start PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[19]] /* disk.twoFaceDiskSection1.T_start PARAM */);
  threadData->lastEquationSolved = 5084;
}
extern void RIMAEL_Reactor_eqFunction_1444(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1443(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1442(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1441(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1440(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1439(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1438(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1437(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1436(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1435(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1434(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1433(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1432(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1431(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1419(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1335(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1327(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1319(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1308(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1227(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1219(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1211(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1205(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1200(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1194(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1188(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1182(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1177(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1171(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1165(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1159(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1154(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1148(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1142(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1136(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1131(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1125(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1119(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1113(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1108(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1102(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1096(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1090(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1085(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1079(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1073(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1067(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1062(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1056(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1050(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1044(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1039(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1033(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1027(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1021(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1016(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1010(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1004(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_998(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_993(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_987(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_981(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_975(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_970(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_964(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_958(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_952(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_947(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_941(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_935(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_929(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_924(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_918(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_912(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_906(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_901(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_895(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_889(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_883(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_878(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_872(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_866(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_860(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_855(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_849(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_843(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_837(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_832(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_826(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_820(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_814(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_809(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_803(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_797(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_791(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_786(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_780(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_774(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_768(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_763(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_757(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_751(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_745(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_740(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_734(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_728(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_722(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_717(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_711(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_705(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1(DATA *data, threadData_t *threadData);


/*
equation index: 5197
type: ALGORITHM

  assert(prescribedHeatFlow.T_ref >= 0.0, "Variable violating min constraint: 0.0 <= prescribedHeatFlow.T_ref, has value: " + String(prescribedHeatFlow.T_ref, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5197(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5197};
  modelica_boolean tmp0;
  static const MMC_DEFSTRINGLIT(tmp1,79,"Variable violating min constraint: 0.0 <= prescribedHeatFlow.T_ref, has value: ");
  modelica_string tmp2;
  modelica_metatype tmpMeta3;
  static int tmp4 = 0;
  if(!tmp4)
  {
    tmp0 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1518]] /* prescribedHeatFlow.T_ref PARAM */),0.0);
    if(!tmp0)
    {
      tmp2 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1518]] /* prescribedHeatFlow.T_ref PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta3 = stringAppend(MMC_REFSTRINGLIT(tmp1),tmp2);
      {
        const char* assert_cond = "(prescribedHeatFlow.T_ref >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Sources/PrescribedHeatFlow.mo",3,3,4,28,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta3));
        } else {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Sources/PrescribedHeatFlow.mo",3,3,4,28,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta3));
        }
      }
      tmp4 = 1;
    }
  }
  threadData->lastEquationSolved = 5197;
}

/*
equation index: 5198
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield1.N >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield1.N, has value: " + String(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield1.N, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5198(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5198};
  modelica_boolean tmp5;
  static const MMC_DEFSTRINGLIT(tmp6,134,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield1.N, has value: ");
  modelica_string tmp7;
  modelica_metatype tmpMeta8;
  static int tmp9 = 0;
  if(!tmp9)
  {
    tmp5 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[162]] /* disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield1.N PARAM */),((modelica_integer) 1));
    if(!tmp5)
    {
      tmp7 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[162]] /* disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield1.N PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta8 = stringAppend(MMC_REFSTRINGLIT(tmp6),tmp7);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield1.N >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta8));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta8));
        }
      }
      tmp9 = 1;
    }
  }
  threadData->lastEquationSolved = 5198;
}

/*
equation index: 5199
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield1.Lm >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield1.Lm, has value: " + String(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield1.Lm, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5199(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5199};
  modelica_boolean tmp10;
  static const MMC_DEFSTRINGLIT(tmp11,135,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield1.Lm, has value: ");
  modelica_string tmp12;
  modelica_metatype tmpMeta13;
  static int tmp14 = 0;
  if(!tmp14)
  {
    tmp10 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[160]] /* disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield1.Lm PARAM */),((modelica_integer) 1));
    if(!tmp10)
    {
      tmp12 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[160]] /* disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield1.Lm PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta13 = stringAppend(MMC_REFSTRINGLIT(tmp11),tmp12);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield1.Lm >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta13));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta13));
        }
      }
      tmp14 = 1;
    }
  }
  threadData->lastEquationSolved = 5199;
}

/*
equation index: 5200
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield1.sM >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield1.sM, has value: " + String(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield1.sM, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5200(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5200};
  modelica_boolean tmp15;
  static const MMC_DEFSTRINGLIT(tmp16,135,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield1.sM, has value: ");
  modelica_string tmp17;
  modelica_metatype tmpMeta18;
  static int tmp19 = 0;
  if(!tmp19)
  {
    tmp15 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[163]] /* disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield1.sM PARAM */),((modelica_integer) 1));
    if(!tmp15)
    {
      tmp17 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[163]] /* disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield1.sM PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta18 = stringAppend(MMC_REFSTRINGLIT(tmp16),tmp17);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield1.sM >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta18));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta18));
        }
      }
      tmp19 = 1;
    }
  }
  threadData->lastEquationSolved = 5200;
}

/*
equation index: 5201
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield1.Ls1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield1.Ls1, has value: " + String(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield1.Ls1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5201(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5201};
  modelica_boolean tmp20;
  static const MMC_DEFSTRINGLIT(tmp21,136,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield1.Ls1, has value: ");
  modelica_string tmp22;
  modelica_metatype tmpMeta23;
  static int tmp24 = 0;
  if(!tmp24)
  {
    tmp20 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[161]] /* disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield1.Ls1 PARAM */),((modelica_integer) 1));
    if(!tmp20)
    {
      tmp22 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[161]] /* disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield1.Ls1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta23 = stringAppend(MMC_REFSTRINGLIT(tmp21),tmp22);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield1.Ls1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta23));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta23));
        }
      }
      tmp24 = 1;
    }
  }
  threadData->lastEquationSolved = 5201;
}

/*
equation index: 5202
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield1.sS1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield1.sS1, has value: " + String(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield1.sS1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5202(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5202};
  modelica_boolean tmp25;
  static const MMC_DEFSTRINGLIT(tmp26,136,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield1.sS1, has value: ");
  modelica_string tmp27;
  modelica_metatype tmpMeta28;
  static int tmp29 = 0;
  if(!tmp29)
  {
    tmp25 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[164]] /* disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield1.sS1 PARAM */),((modelica_integer) 1));
    if(!tmp25)
    {
      tmp27 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[164]] /* disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield1.sS1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta28 = stringAppend(MMC_REFSTRINGLIT(tmp26),tmp27);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield1.sS1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta28));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta28));
        }
      }
      tmp29 = 1;
    }
  }
  threadData->lastEquationSolved = 5202;
}

/*
equation index: 5203
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_fuel.N >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_fuel.N, has value: " + String(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_fuel.N, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5203(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5203};
  modelica_boolean tmp30;
  static const MMC_DEFSTRINGLIT(tmp31,131,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_fuel.N, has value: ");
  modelica_string tmp32;
  modelica_metatype tmpMeta33;
  static int tmp34 = 0;
  if(!tmp34)
  {
    tmp30 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[157]] /* disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_fuel.N PARAM */),((modelica_integer) 1));
    if(!tmp30)
    {
      tmp32 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[157]] /* disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_fuel.N PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta33 = stringAppend(MMC_REFSTRINGLIT(tmp31),tmp32);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_fuel.N >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta33));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta33));
        }
      }
      tmp34 = 1;
    }
  }
  threadData->lastEquationSolved = 5203;
}

/*
equation index: 5204
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_fuel.Lm >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_fuel.Lm, has value: " + String(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_fuel.Lm, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5204(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5204};
  modelica_boolean tmp35;
  static const MMC_DEFSTRINGLIT(tmp36,132,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_fuel.Lm, has value: ");
  modelica_string tmp37;
  modelica_metatype tmpMeta38;
  static int tmp39 = 0;
  if(!tmp39)
  {
    tmp35 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[155]] /* disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_fuel.Lm PARAM */),((modelica_integer) 1));
    if(!tmp35)
    {
      tmp37 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[155]] /* disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_fuel.Lm PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta38 = stringAppend(MMC_REFSTRINGLIT(tmp36),tmp37);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_fuel.Lm >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta38));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta38));
        }
      }
      tmp39 = 1;
    }
  }
  threadData->lastEquationSolved = 5204;
}

/*
equation index: 5205
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_fuel.sM >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_fuel.sM, has value: " + String(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_fuel.sM, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5205(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5205};
  modelica_boolean tmp40;
  static const MMC_DEFSTRINGLIT(tmp41,132,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_fuel.sM, has value: ");
  modelica_string tmp42;
  modelica_metatype tmpMeta43;
  static int tmp44 = 0;
  if(!tmp44)
  {
    tmp40 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[158]] /* disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_fuel.sM PARAM */),((modelica_integer) 1));
    if(!tmp40)
    {
      tmp42 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[158]] /* disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_fuel.sM PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta43 = stringAppend(MMC_REFSTRINGLIT(tmp41),tmp42);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_fuel.sM >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta43));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta43));
        }
      }
      tmp44 = 1;
    }
  }
  threadData->lastEquationSolved = 5205;
}

/*
equation index: 5206
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_fuel.Ls1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_fuel.Ls1, has value: " + String(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_fuel.Ls1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5206(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5206};
  modelica_boolean tmp45;
  static const MMC_DEFSTRINGLIT(tmp46,133,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_fuel.Ls1, has value: ");
  modelica_string tmp47;
  modelica_metatype tmpMeta48;
  static int tmp49 = 0;
  if(!tmp49)
  {
    tmp45 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[156]] /* disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_fuel.Ls1 PARAM */),((modelica_integer) 1));
    if(!tmp45)
    {
      tmp47 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[156]] /* disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_fuel.Ls1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta48 = stringAppend(MMC_REFSTRINGLIT(tmp46),tmp47);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_fuel.Ls1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta48));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta48));
        }
      }
      tmp49 = 1;
    }
  }
  threadData->lastEquationSolved = 5206;
}

/*
equation index: 5207
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_fuel.sS1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_fuel.sS1, has value: " + String(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_fuel.sS1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5207(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5207};
  modelica_boolean tmp50;
  static const MMC_DEFSTRINGLIT(tmp51,133,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_fuel.sS1, has value: ");
  modelica_string tmp52;
  modelica_metatype tmpMeta53;
  static int tmp54 = 0;
  if(!tmp54)
  {
    tmp50 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[159]] /* disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_fuel.sS1 PARAM */),((modelica_integer) 1));
    if(!tmp50)
    {
      tmp52 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[159]] /* disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_fuel.sS1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta53 = stringAppend(MMC_REFSTRINGLIT(tmp51),tmp52);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_fuel.sS1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta53));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta53));
        }
      }
      tmp54 = 1;
    }
  }
  threadData->lastEquationSolved = 5207;
}

/*
equation index: 5208
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_TPV.N >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_TPV.N, has value: " + String(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_TPV.N, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5208(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5208};
  modelica_boolean tmp55;
  static const MMC_DEFSTRINGLIT(tmp56,130,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_TPV.N, has value: ");
  modelica_string tmp57;
  modelica_metatype tmpMeta58;
  static int tmp59 = 0;
  if(!tmp59)
  {
    tmp55 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[152]] /* disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_TPV.N PARAM */),((modelica_integer) 1));
    if(!tmp55)
    {
      tmp57 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[152]] /* disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_TPV.N PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta58 = stringAppend(MMC_REFSTRINGLIT(tmp56),tmp57);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_TPV.N >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta58));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta58));
        }
      }
      tmp59 = 1;
    }
  }
  threadData->lastEquationSolved = 5208;
}

/*
equation index: 5209
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_TPV.Lm >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_TPV.Lm, has value: " + String(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_TPV.Lm, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5209(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5209};
  modelica_boolean tmp60;
  static const MMC_DEFSTRINGLIT(tmp61,131,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_TPV.Lm, has value: ");
  modelica_string tmp62;
  modelica_metatype tmpMeta63;
  static int tmp64 = 0;
  if(!tmp64)
  {
    tmp60 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[150]] /* disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_TPV.Lm PARAM */),((modelica_integer) 1));
    if(!tmp60)
    {
      tmp62 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[150]] /* disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_TPV.Lm PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta63 = stringAppend(MMC_REFSTRINGLIT(tmp61),tmp62);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_TPV.Lm >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta63));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta63));
        }
      }
      tmp64 = 1;
    }
  }
  threadData->lastEquationSolved = 5209;
}

/*
equation index: 5210
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_TPV.sM >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_TPV.sM, has value: " + String(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_TPV.sM, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5210(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5210};
  modelica_boolean tmp65;
  static const MMC_DEFSTRINGLIT(tmp66,131,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_TPV.sM, has value: ");
  modelica_string tmp67;
  modelica_metatype tmpMeta68;
  static int tmp69 = 0;
  if(!tmp69)
  {
    tmp65 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[153]] /* disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_TPV.sM PARAM */),((modelica_integer) 1));
    if(!tmp65)
    {
      tmp67 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[153]] /* disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_TPV.sM PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta68 = stringAppend(MMC_REFSTRINGLIT(tmp66),tmp67);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_TPV.sM >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta68));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta68));
        }
      }
      tmp69 = 1;
    }
  }
  threadData->lastEquationSolved = 5210;
}

/*
equation index: 5211
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_TPV.Ls1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_TPV.Ls1, has value: " + String(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_TPV.Ls1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5211(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5211};
  modelica_boolean tmp70;
  static const MMC_DEFSTRINGLIT(tmp71,132,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_TPV.Ls1, has value: ");
  modelica_string tmp72;
  modelica_metatype tmpMeta73;
  static int tmp74 = 0;
  if(!tmp74)
  {
    tmp70 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[151]] /* disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_TPV.Ls1 PARAM */),((modelica_integer) 1));
    if(!tmp70)
    {
      tmp72 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[151]] /* disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_TPV.Ls1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta73 = stringAppend(MMC_REFSTRINGLIT(tmp71),tmp72);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_TPV.Ls1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta73));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta73));
        }
      }
      tmp74 = 1;
    }
  }
  threadData->lastEquationSolved = 5211;
}

/*
equation index: 5212
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_TPV.sS1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_TPV.sS1, has value: " + String(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_TPV.sS1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5212(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5212};
  modelica_boolean tmp75;
  static const MMC_DEFSTRINGLIT(tmp76,132,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_TPV.sS1, has value: ");
  modelica_string tmp77;
  modelica_metatype tmpMeta78;
  static int tmp79 = 0;
  if(!tmp79)
  {
    tmp75 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[154]] /* disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_TPV.sS1 PARAM */),((modelica_integer) 1));
    if(!tmp75)
    {
      tmp77 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[154]] /* disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_TPV.sS1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta78 = stringAppend(MMC_REFSTRINGLIT(tmp76),tmp77);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_TPV.sS1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta78));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta78));
        }
      }
      tmp79 = 1;
    }
  }
  threadData->lastEquationSolved = 5212;
}

/*
equation index: 5213
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield2.N >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield2.N, has value: " + String(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield2.N, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5213(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5213};
  modelica_boolean tmp80;
  static const MMC_DEFSTRINGLIT(tmp81,134,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield2.N, has value: ");
  modelica_string tmp82;
  modelica_metatype tmpMeta83;
  static int tmp84 = 0;
  if(!tmp84)
  {
    tmp80 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[167]] /* disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield2.N PARAM */),((modelica_integer) 1));
    if(!tmp80)
    {
      tmp82 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[167]] /* disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield2.N PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta83 = stringAppend(MMC_REFSTRINGLIT(tmp81),tmp82);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield2.N >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta83));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta83));
        }
      }
      tmp84 = 1;
    }
  }
  threadData->lastEquationSolved = 5213;
}

/*
equation index: 5214
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield2.Lm >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield2.Lm, has value: " + String(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield2.Lm, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5214(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5214};
  modelica_boolean tmp85;
  static const MMC_DEFSTRINGLIT(tmp86,135,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield2.Lm, has value: ");
  modelica_string tmp87;
  modelica_metatype tmpMeta88;
  static int tmp89 = 0;
  if(!tmp89)
  {
    tmp85 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[165]] /* disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield2.Lm PARAM */),((modelica_integer) 1));
    if(!tmp85)
    {
      tmp87 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[165]] /* disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield2.Lm PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta88 = stringAppend(MMC_REFSTRINGLIT(tmp86),tmp87);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield2.Lm >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta88));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta88));
        }
      }
      tmp89 = 1;
    }
  }
  threadData->lastEquationSolved = 5214;
}

/*
equation index: 5215
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield2.sM >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield2.sM, has value: " + String(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield2.sM, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5215(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5215};
  modelica_boolean tmp90;
  static const MMC_DEFSTRINGLIT(tmp91,135,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield2.sM, has value: ");
  modelica_string tmp92;
  modelica_metatype tmpMeta93;
  static int tmp94 = 0;
  if(!tmp94)
  {
    tmp90 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[168]] /* disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield2.sM PARAM */),((modelica_integer) 1));
    if(!tmp90)
    {
      tmp92 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[168]] /* disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield2.sM PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta93 = stringAppend(MMC_REFSTRINGLIT(tmp91),tmp92);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield2.sM >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta93));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta93));
        }
      }
      tmp94 = 1;
    }
  }
  threadData->lastEquationSolved = 5215;
}

/*
equation index: 5216
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield2.Ls1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield2.Ls1, has value: " + String(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield2.Ls1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5216(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5216};
  modelica_boolean tmp95;
  static const MMC_DEFSTRINGLIT(tmp96,136,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield2.Ls1, has value: ");
  modelica_string tmp97;
  modelica_metatype tmpMeta98;
  static int tmp99 = 0;
  if(!tmp99)
  {
    tmp95 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[166]] /* disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield2.Ls1 PARAM */),((modelica_integer) 1));
    if(!tmp95)
    {
      tmp97 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[166]] /* disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield2.Ls1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta98 = stringAppend(MMC_REFSTRINGLIT(tmp96),tmp97);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield2.Ls1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta98));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta98));
        }
      }
      tmp99 = 1;
    }
  }
  threadData->lastEquationSolved = 5216;
}

/*
equation index: 5217
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield2.sS1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield2.sS1, has value: " + String(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield2.sS1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5217(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5217};
  modelica_boolean tmp100;
  static const MMC_DEFSTRINGLIT(tmp101,136,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield2.sS1, has value: ");
  modelica_string tmp102;
  modelica_metatype tmpMeta103;
  static int tmp104 = 0;
  if(!tmp104)
  {
    tmp100 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[169]] /* disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield2.sS1 PARAM */),((modelica_integer) 1));
    if(!tmp100)
    {
      tmp102 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[169]] /* disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield2.sS1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta103 = stringAppend(MMC_REFSTRINGLIT(tmp101),tmp102);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection2.circularSegmentOverlapBySections_shield2.sS1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta103));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta103));
        }
      }
      tmp104 = 1;
    }
  }
  threadData->lastEquationSolved = 5217;
}

/*
equation index: 5218
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection2.fracRad_TPV.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.diskSection2.fracRad_TPV.Gr_base, has value: " + String(disk.twoFaceDiskSection12.diskSection2.fracRad_TPV.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5218(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5218};
  modelica_boolean tmp105;
  static const MMC_DEFSTRINGLIT(tmp106,113,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.diskSection2.fracRad_TPV.Gr_base, has value: ");
  modelica_string tmp107;
  modelica_metatype tmpMeta108;
  static int tmp109 = 0;
  if(!tmp109)
  {
    tmp105 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[510]] /* disk.twoFaceDiskSection12.diskSection2.fracRad_TPV.Gr_base PARAM */),0.0);
    if(!tmp105)
    {
      tmp107 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[510]] /* disk.twoFaceDiskSection12.diskSection2.fracRad_TPV.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta108 = stringAppend(MMC_REFSTRINGLIT(tmp106),tmp107);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection2.fracRad_TPV.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta108));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta108));
        }
      }
      tmp109 = 1;
    }
  }
  threadData->lastEquationSolved = 5218;
}

/*
equation index: 5219
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection2.fracRad_shield2.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.diskSection2.fracRad_shield2.Gr_base, has value: " + String(disk.twoFaceDiskSection12.diskSection2.fracRad_shield2.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5219(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5219};
  modelica_boolean tmp110;
  static const MMC_DEFSTRINGLIT(tmp111,117,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.diskSection2.fracRad_shield2.Gr_base, has value: ");
  modelica_string tmp112;
  modelica_metatype tmpMeta113;
  static int tmp114 = 0;
  if(!tmp114)
  {
    tmp110 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[513]] /* disk.twoFaceDiskSection12.diskSection2.fracRad_shield2.Gr_base PARAM */),0.0);
    if(!tmp110)
    {
      tmp112 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[513]] /* disk.twoFaceDiskSection12.diskSection2.fracRad_shield2.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta113 = stringAppend(MMC_REFSTRINGLIT(tmp111),tmp112);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection2.fracRad_shield2.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta113));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta113));
        }
      }
      tmp114 = 1;
    }
  }
  threadData->lastEquationSolved = 5219;
}

/*
equation index: 5220
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection2.fracRad_shield1.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.diskSection2.fracRad_shield1.Gr_base, has value: " + String(disk.twoFaceDiskSection12.diskSection2.fracRad_shield1.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5220(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5220};
  modelica_boolean tmp115;
  static const MMC_DEFSTRINGLIT(tmp116,117,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.diskSection2.fracRad_shield1.Gr_base, has value: ");
  modelica_string tmp117;
  modelica_metatype tmpMeta118;
  static int tmp119 = 0;
  if(!tmp119)
  {
    tmp115 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[512]] /* disk.twoFaceDiskSection12.diskSection2.fracRad_shield1.Gr_base PARAM */),0.0);
    if(!tmp115)
    {
      tmp117 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[512]] /* disk.twoFaceDiskSection12.diskSection2.fracRad_shield1.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta118 = stringAppend(MMC_REFSTRINGLIT(tmp116),tmp117);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection2.fracRad_shield1.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta118));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta118));
        }
      }
      tmp119 = 1;
    }
  }
  threadData->lastEquationSolved = 5220;
}

/*
equation index: 5221
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection2.fracRad_fuel.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.diskSection2.fracRad_fuel.Gr_base, has value: " + String(disk.twoFaceDiskSection12.diskSection2.fracRad_fuel.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5221(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5221};
  modelica_boolean tmp120;
  static const MMC_DEFSTRINGLIT(tmp121,114,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.diskSection2.fracRad_fuel.Gr_base, has value: ");
  modelica_string tmp122;
  modelica_metatype tmpMeta123;
  static int tmp124 = 0;
  if(!tmp124)
  {
    tmp120 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[511]] /* disk.twoFaceDiskSection12.diskSection2.fracRad_fuel.Gr_base PARAM */),0.0);
    if(!tmp120)
    {
      tmp122 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[511]] /* disk.twoFaceDiskSection12.diskSection2.fracRad_fuel.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta123 = stringAppend(MMC_REFSTRINGLIT(tmp121),tmp122);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection2.fracRad_fuel.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta123));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta123));
        }
      }
      tmp124 = 1;
    }
  }
  threadData->lastEquationSolved = 5221;
}

/*
equation index: 5222
type: ALGORITHM

  assert(disk.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.T_start, has value: " + String(disk.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5222(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5222};
  modelica_boolean tmp125;
  static const MMC_DEFSTRINGLIT(tmp126,67,"Variable violating min constraint: 0.0 <= disk.T_start, has value: ");
  modelica_string tmp127;
  modelica_metatype tmpMeta128;
  static int tmp129 = 0;
  if(!tmp129)
  {
    tmp125 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[14]] /* disk.T_start PARAM */),0.0);
    if(!tmp125)
    {
      tmp127 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[14]] /* disk.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta128 = stringAppend(MMC_REFSTRINGLIT(tmp126),tmp127);
      {
        const char* assert_cond = "(disk.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",451,5,451,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta128));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",451,5,451,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta128));
        }
      }
      tmp129 = 1;
    }
  }
  threadData->lastEquationSolved = 5222;
}

/*
equation index: 5223
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.T_start, has value: " + String(disk.twoFaceDiskSection12.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5223(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5223};
  modelica_boolean tmp130;
  static const MMC_DEFSTRINGLIT(tmp131,88,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.T_start, has value: ");
  modelica_string tmp132;
  modelica_metatype tmpMeta133;
  static int tmp134 = 0;
  if(!tmp134)
  {
    tmp130 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[394]] /* disk.twoFaceDiskSection12.T_start PARAM */),0.0);
    if(!tmp130)
    {
      tmp132 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[394]] /* disk.twoFaceDiskSection12.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta133 = stringAppend(MMC_REFSTRINGLIT(tmp131),tmp132);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",351,5,351,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta133));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",351,5,351,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta133));
        }
      }
      tmp134 = 1;
    }
  }
  threadData->lastEquationSolved = 5223;
}

/*
equation index: 5224
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection2.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.diskSection2.T_start, has value: " + String(disk.twoFaceDiskSection12.diskSection2.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5224(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5224};
  modelica_boolean tmp135;
  static const MMC_DEFSTRINGLIT(tmp136,101,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.diskSection2.T_start, has value: ");
  modelica_string tmp137;
  modelica_metatype tmpMeta138;
  static int tmp139 = 0;
  if(!tmp139)
  {
    tmp135 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[456]] /* disk.twoFaceDiskSection12.diskSection2.T_start PARAM */),0.0);
    if(!tmp135)
    {
      tmp137 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[456]] /* disk.twoFaceDiskSection12.diskSection2.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta138 = stringAppend(MMC_REFSTRINGLIT(tmp136),tmp137);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection2.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta138));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta138));
        }
      }
      tmp139 = 1;
    }
  }
  threadData->lastEquationSolved = 5224;
}

/*
equation index: 5225
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield1.N >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield1.N, has value: " + String(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield1.N, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5225(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5225};
  modelica_boolean tmp140;
  static const MMC_DEFSTRINGLIT(tmp141,134,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield1.N, has value: ");
  modelica_string tmp142;
  modelica_metatype tmpMeta143;
  static int tmp144 = 0;
  if(!tmp144)
  {
    tmp140 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[141]] /* disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield1.N PARAM */),((modelica_integer) 1));
    if(!tmp140)
    {
      tmp142 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[141]] /* disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield1.N PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta143 = stringAppend(MMC_REFSTRINGLIT(tmp141),tmp142);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield1.N >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta143));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta143));
        }
      }
      tmp144 = 1;
    }
  }
  threadData->lastEquationSolved = 5225;
}

/*
equation index: 5226
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield1.Lm >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield1.Lm, has value: " + String(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield1.Lm, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5226(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5226};
  modelica_boolean tmp145;
  static const MMC_DEFSTRINGLIT(tmp146,135,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield1.Lm, has value: ");
  modelica_string tmp147;
  modelica_metatype tmpMeta148;
  static int tmp149 = 0;
  if(!tmp149)
  {
    tmp145 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[139]] /* disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield1.Lm PARAM */),((modelica_integer) 1));
    if(!tmp145)
    {
      tmp147 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[139]] /* disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield1.Lm PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta148 = stringAppend(MMC_REFSTRINGLIT(tmp146),tmp147);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield1.Lm >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta148));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta148));
        }
      }
      tmp149 = 1;
    }
  }
  threadData->lastEquationSolved = 5226;
}

/*
equation index: 5227
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield1.sM >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield1.sM, has value: " + String(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield1.sM, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5227(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5227};
  modelica_boolean tmp150;
  static const MMC_DEFSTRINGLIT(tmp151,135,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield1.sM, has value: ");
  modelica_string tmp152;
  modelica_metatype tmpMeta153;
  static int tmp154 = 0;
  if(!tmp154)
  {
    tmp150 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[142]] /* disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield1.sM PARAM */),((modelica_integer) 1));
    if(!tmp150)
    {
      tmp152 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[142]] /* disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield1.sM PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta153 = stringAppend(MMC_REFSTRINGLIT(tmp151),tmp152);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield1.sM >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta153));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta153));
        }
      }
      tmp154 = 1;
    }
  }
  threadData->lastEquationSolved = 5227;
}

/*
equation index: 5228
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield1.Ls1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield1.Ls1, has value: " + String(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield1.Ls1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5228(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5228};
  modelica_boolean tmp155;
  static const MMC_DEFSTRINGLIT(tmp156,136,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield1.Ls1, has value: ");
  modelica_string tmp157;
  modelica_metatype tmpMeta158;
  static int tmp159 = 0;
  if(!tmp159)
  {
    tmp155 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[140]] /* disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield1.Ls1 PARAM */),((modelica_integer) 1));
    if(!tmp155)
    {
      tmp157 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[140]] /* disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield1.Ls1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta158 = stringAppend(MMC_REFSTRINGLIT(tmp156),tmp157);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield1.Ls1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta158));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta158));
        }
      }
      tmp159 = 1;
    }
  }
  threadData->lastEquationSolved = 5228;
}

/*
equation index: 5229
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield1.sS1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield1.sS1, has value: " + String(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield1.sS1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5229(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5229};
  modelica_boolean tmp160;
  static const MMC_DEFSTRINGLIT(tmp161,136,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield1.sS1, has value: ");
  modelica_string tmp162;
  modelica_metatype tmpMeta163;
  static int tmp164 = 0;
  if(!tmp164)
  {
    tmp160 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[143]] /* disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield1.sS1 PARAM */),((modelica_integer) 1));
    if(!tmp160)
    {
      tmp162 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[143]] /* disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield1.sS1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta163 = stringAppend(MMC_REFSTRINGLIT(tmp161),tmp162);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield1.sS1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta163));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta163));
        }
      }
      tmp164 = 1;
    }
  }
  threadData->lastEquationSolved = 5229;
}

/*
equation index: 5230
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_fuel.N >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_fuel.N, has value: " + String(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_fuel.N, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5230(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5230};
  modelica_boolean tmp165;
  static const MMC_DEFSTRINGLIT(tmp166,131,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_fuel.N, has value: ");
  modelica_string tmp167;
  modelica_metatype tmpMeta168;
  static int tmp169 = 0;
  if(!tmp169)
  {
    tmp165 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[136]] /* disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_fuel.N PARAM */),((modelica_integer) 1));
    if(!tmp165)
    {
      tmp167 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[136]] /* disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_fuel.N PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta168 = stringAppend(MMC_REFSTRINGLIT(tmp166),tmp167);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_fuel.N >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta168));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta168));
        }
      }
      tmp169 = 1;
    }
  }
  threadData->lastEquationSolved = 5230;
}

/*
equation index: 5231
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_fuel.Lm >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_fuel.Lm, has value: " + String(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_fuel.Lm, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5231(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5231};
  modelica_boolean tmp170;
  static const MMC_DEFSTRINGLIT(tmp171,132,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_fuel.Lm, has value: ");
  modelica_string tmp172;
  modelica_metatype tmpMeta173;
  static int tmp174 = 0;
  if(!tmp174)
  {
    tmp170 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[134]] /* disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_fuel.Lm PARAM */),((modelica_integer) 1));
    if(!tmp170)
    {
      tmp172 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[134]] /* disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_fuel.Lm PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta173 = stringAppend(MMC_REFSTRINGLIT(tmp171),tmp172);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_fuel.Lm >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta173));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta173));
        }
      }
      tmp174 = 1;
    }
  }
  threadData->lastEquationSolved = 5231;
}

/*
equation index: 5232
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_fuel.sM >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_fuel.sM, has value: " + String(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_fuel.sM, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5232(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5232};
  modelica_boolean tmp175;
  static const MMC_DEFSTRINGLIT(tmp176,132,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_fuel.sM, has value: ");
  modelica_string tmp177;
  modelica_metatype tmpMeta178;
  static int tmp179 = 0;
  if(!tmp179)
  {
    tmp175 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[137]] /* disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_fuel.sM PARAM */),((modelica_integer) 1));
    if(!tmp175)
    {
      tmp177 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[137]] /* disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_fuel.sM PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta178 = stringAppend(MMC_REFSTRINGLIT(tmp176),tmp177);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_fuel.sM >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta178));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta178));
        }
      }
      tmp179 = 1;
    }
  }
  threadData->lastEquationSolved = 5232;
}

/*
equation index: 5233
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_fuel.Ls1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_fuel.Ls1, has value: " + String(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_fuel.Ls1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5233(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5233};
  modelica_boolean tmp180;
  static const MMC_DEFSTRINGLIT(tmp181,133,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_fuel.Ls1, has value: ");
  modelica_string tmp182;
  modelica_metatype tmpMeta183;
  static int tmp184 = 0;
  if(!tmp184)
  {
    tmp180 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[135]] /* disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_fuel.Ls1 PARAM */),((modelica_integer) 1));
    if(!tmp180)
    {
      tmp182 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[135]] /* disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_fuel.Ls1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta183 = stringAppend(MMC_REFSTRINGLIT(tmp181),tmp182);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_fuel.Ls1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta183));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta183));
        }
      }
      tmp184 = 1;
    }
  }
  threadData->lastEquationSolved = 5233;
}

/*
equation index: 5234
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_fuel.sS1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_fuel.sS1, has value: " + String(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_fuel.sS1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5234(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5234};
  modelica_boolean tmp185;
  static const MMC_DEFSTRINGLIT(tmp186,133,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_fuel.sS1, has value: ");
  modelica_string tmp187;
  modelica_metatype tmpMeta188;
  static int tmp189 = 0;
  if(!tmp189)
  {
    tmp185 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[138]] /* disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_fuel.sS1 PARAM */),((modelica_integer) 1));
    if(!tmp185)
    {
      tmp187 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[138]] /* disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_fuel.sS1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta188 = stringAppend(MMC_REFSTRINGLIT(tmp186),tmp187);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_fuel.sS1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta188));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta188));
        }
      }
      tmp189 = 1;
    }
  }
  threadData->lastEquationSolved = 5234;
}

/*
equation index: 5235
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_TPV.N >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_TPV.N, has value: " + String(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_TPV.N, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5235(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5235};
  modelica_boolean tmp190;
  static const MMC_DEFSTRINGLIT(tmp191,130,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_TPV.N, has value: ");
  modelica_string tmp192;
  modelica_metatype tmpMeta193;
  static int tmp194 = 0;
  if(!tmp194)
  {
    tmp190 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[131]] /* disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_TPV.N PARAM */),((modelica_integer) 1));
    if(!tmp190)
    {
      tmp192 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[131]] /* disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_TPV.N PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta193 = stringAppend(MMC_REFSTRINGLIT(tmp191),tmp192);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_TPV.N >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta193));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta193));
        }
      }
      tmp194 = 1;
    }
  }
  threadData->lastEquationSolved = 5235;
}

/*
equation index: 5236
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_TPV.Lm >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_TPV.Lm, has value: " + String(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_TPV.Lm, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5236(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5236};
  modelica_boolean tmp195;
  static const MMC_DEFSTRINGLIT(tmp196,131,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_TPV.Lm, has value: ");
  modelica_string tmp197;
  modelica_metatype tmpMeta198;
  static int tmp199 = 0;
  if(!tmp199)
  {
    tmp195 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[129]] /* disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_TPV.Lm PARAM */),((modelica_integer) 1));
    if(!tmp195)
    {
      tmp197 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[129]] /* disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_TPV.Lm PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta198 = stringAppend(MMC_REFSTRINGLIT(tmp196),tmp197);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_TPV.Lm >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta198));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta198));
        }
      }
      tmp199 = 1;
    }
  }
  threadData->lastEquationSolved = 5236;
}

/*
equation index: 5237
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_TPV.sM >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_TPV.sM, has value: " + String(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_TPV.sM, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5237(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5237};
  modelica_boolean tmp200;
  static const MMC_DEFSTRINGLIT(tmp201,131,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_TPV.sM, has value: ");
  modelica_string tmp202;
  modelica_metatype tmpMeta203;
  static int tmp204 = 0;
  if(!tmp204)
  {
    tmp200 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[132]] /* disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_TPV.sM PARAM */),((modelica_integer) 1));
    if(!tmp200)
    {
      tmp202 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[132]] /* disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_TPV.sM PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta203 = stringAppend(MMC_REFSTRINGLIT(tmp201),tmp202);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_TPV.sM >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta203));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta203));
        }
      }
      tmp204 = 1;
    }
  }
  threadData->lastEquationSolved = 5237;
}

/*
equation index: 5238
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_TPV.Ls1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_TPV.Ls1, has value: " + String(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_TPV.Ls1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5238(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5238};
  modelica_boolean tmp205;
  static const MMC_DEFSTRINGLIT(tmp206,132,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_TPV.Ls1, has value: ");
  modelica_string tmp207;
  modelica_metatype tmpMeta208;
  static int tmp209 = 0;
  if(!tmp209)
  {
    tmp205 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[130]] /* disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_TPV.Ls1 PARAM */),((modelica_integer) 1));
    if(!tmp205)
    {
      tmp207 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[130]] /* disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_TPV.Ls1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta208 = stringAppend(MMC_REFSTRINGLIT(tmp206),tmp207);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_TPV.Ls1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta208));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta208));
        }
      }
      tmp209 = 1;
    }
  }
  threadData->lastEquationSolved = 5238;
}

/*
equation index: 5239
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_TPV.sS1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_TPV.sS1, has value: " + String(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_TPV.sS1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5239(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5239};
  modelica_boolean tmp210;
  static const MMC_DEFSTRINGLIT(tmp211,132,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_TPV.sS1, has value: ");
  modelica_string tmp212;
  modelica_metatype tmpMeta213;
  static int tmp214 = 0;
  if(!tmp214)
  {
    tmp210 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[133]] /* disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_TPV.sS1 PARAM */),((modelica_integer) 1));
    if(!tmp210)
    {
      tmp212 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[133]] /* disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_TPV.sS1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta213 = stringAppend(MMC_REFSTRINGLIT(tmp211),tmp212);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_TPV.sS1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta213));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta213));
        }
      }
      tmp214 = 1;
    }
  }
  threadData->lastEquationSolved = 5239;
}

/*
equation index: 5240
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield2.N >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield2.N, has value: " + String(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield2.N, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5240(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5240};
  modelica_boolean tmp215;
  static const MMC_DEFSTRINGLIT(tmp216,134,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield2.N, has value: ");
  modelica_string tmp217;
  modelica_metatype tmpMeta218;
  static int tmp219 = 0;
  if(!tmp219)
  {
    tmp215 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[146]] /* disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield2.N PARAM */),((modelica_integer) 1));
    if(!tmp215)
    {
      tmp217 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[146]] /* disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield2.N PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta218 = stringAppend(MMC_REFSTRINGLIT(tmp216),tmp217);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield2.N >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta218));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta218));
        }
      }
      tmp219 = 1;
    }
  }
  threadData->lastEquationSolved = 5240;
}

/*
equation index: 5241
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield2.Lm >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield2.Lm, has value: " + String(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield2.Lm, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5241(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5241};
  modelica_boolean tmp220;
  static const MMC_DEFSTRINGLIT(tmp221,135,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield2.Lm, has value: ");
  modelica_string tmp222;
  modelica_metatype tmpMeta223;
  static int tmp224 = 0;
  if(!tmp224)
  {
    tmp220 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[144]] /* disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield2.Lm PARAM */),((modelica_integer) 1));
    if(!tmp220)
    {
      tmp222 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[144]] /* disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield2.Lm PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta223 = stringAppend(MMC_REFSTRINGLIT(tmp221),tmp222);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield2.Lm >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta223));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta223));
        }
      }
      tmp224 = 1;
    }
  }
  threadData->lastEquationSolved = 5241;
}

/*
equation index: 5242
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield2.sM >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield2.sM, has value: " + String(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield2.sM, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5242(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5242};
  modelica_boolean tmp225;
  static const MMC_DEFSTRINGLIT(tmp226,135,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield2.sM, has value: ");
  modelica_string tmp227;
  modelica_metatype tmpMeta228;
  static int tmp229 = 0;
  if(!tmp229)
  {
    tmp225 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[147]] /* disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield2.sM PARAM */),((modelica_integer) 1));
    if(!tmp225)
    {
      tmp227 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[147]] /* disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield2.sM PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta228 = stringAppend(MMC_REFSTRINGLIT(tmp226),tmp227);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield2.sM >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta228));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta228));
        }
      }
      tmp229 = 1;
    }
  }
  threadData->lastEquationSolved = 5242;
}

/*
equation index: 5243
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield2.Ls1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield2.Ls1, has value: " + String(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield2.Ls1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5243(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5243};
  modelica_boolean tmp230;
  static const MMC_DEFSTRINGLIT(tmp231,136,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield2.Ls1, has value: ");
  modelica_string tmp232;
  modelica_metatype tmpMeta233;
  static int tmp234 = 0;
  if(!tmp234)
  {
    tmp230 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[145]] /* disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield2.Ls1 PARAM */),((modelica_integer) 1));
    if(!tmp230)
    {
      tmp232 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[145]] /* disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield2.Ls1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta233 = stringAppend(MMC_REFSTRINGLIT(tmp231),tmp232);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield2.Ls1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta233));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta233));
        }
      }
      tmp234 = 1;
    }
  }
  threadData->lastEquationSolved = 5243;
}

/*
equation index: 5244
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield2.sS1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield2.sS1, has value: " + String(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield2.sS1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5244(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5244};
  modelica_boolean tmp235;
  static const MMC_DEFSTRINGLIT(tmp236,136,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield2.sS1, has value: ");
  modelica_string tmp237;
  modelica_metatype tmpMeta238;
  static int tmp239 = 0;
  if(!tmp239)
  {
    tmp235 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[148]] /* disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield2.sS1 PARAM */),((modelica_integer) 1));
    if(!tmp235)
    {
      tmp237 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[148]] /* disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield2.sS1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta238 = stringAppend(MMC_REFSTRINGLIT(tmp236),tmp237);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection1.circularSegmentOverlapBySections_shield2.sS1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta238));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta238));
        }
      }
      tmp239 = 1;
    }
  }
  threadData->lastEquationSolved = 5244;
}

/*
equation index: 5245
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection1.fracRad_TPV.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.diskSection1.fracRad_TPV.Gr_base, has value: " + String(disk.twoFaceDiskSection12.diskSection1.fracRad_TPV.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5245(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5245};
  modelica_boolean tmp240;
  static const MMC_DEFSTRINGLIT(tmp241,113,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.diskSection1.fracRad_TPV.Gr_base, has value: ");
  modelica_string tmp242;
  modelica_metatype tmpMeta243;
  static int tmp244 = 0;
  if(!tmp244)
  {
    tmp240 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[450]] /* disk.twoFaceDiskSection12.diskSection1.fracRad_TPV.Gr_base PARAM */),0.0);
    if(!tmp240)
    {
      tmp242 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[450]] /* disk.twoFaceDiskSection12.diskSection1.fracRad_TPV.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta243 = stringAppend(MMC_REFSTRINGLIT(tmp241),tmp242);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection1.fracRad_TPV.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta243));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta243));
        }
      }
      tmp244 = 1;
    }
  }
  threadData->lastEquationSolved = 5245;
}

/*
equation index: 5246
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection1.fracRad_shield2.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.diskSection1.fracRad_shield2.Gr_base, has value: " + String(disk.twoFaceDiskSection12.diskSection1.fracRad_shield2.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5246(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5246};
  modelica_boolean tmp245;
  static const MMC_DEFSTRINGLIT(tmp246,117,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.diskSection1.fracRad_shield2.Gr_base, has value: ");
  modelica_string tmp247;
  modelica_metatype tmpMeta248;
  static int tmp249 = 0;
  if(!tmp249)
  {
    tmp245 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[453]] /* disk.twoFaceDiskSection12.diskSection1.fracRad_shield2.Gr_base PARAM */),0.0);
    if(!tmp245)
    {
      tmp247 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[453]] /* disk.twoFaceDiskSection12.diskSection1.fracRad_shield2.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta248 = stringAppend(MMC_REFSTRINGLIT(tmp246),tmp247);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection1.fracRad_shield2.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta248));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta248));
        }
      }
      tmp249 = 1;
    }
  }
  threadData->lastEquationSolved = 5246;
}

/*
equation index: 5247
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection1.fracRad_shield1.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.diskSection1.fracRad_shield1.Gr_base, has value: " + String(disk.twoFaceDiskSection12.diskSection1.fracRad_shield1.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5247(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5247};
  modelica_boolean tmp250;
  static const MMC_DEFSTRINGLIT(tmp251,117,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.diskSection1.fracRad_shield1.Gr_base, has value: ");
  modelica_string tmp252;
  modelica_metatype tmpMeta253;
  static int tmp254 = 0;
  if(!tmp254)
  {
    tmp250 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[452]] /* disk.twoFaceDiskSection12.diskSection1.fracRad_shield1.Gr_base PARAM */),0.0);
    if(!tmp250)
    {
      tmp252 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[452]] /* disk.twoFaceDiskSection12.diskSection1.fracRad_shield1.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta253 = stringAppend(MMC_REFSTRINGLIT(tmp251),tmp252);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection1.fracRad_shield1.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta253));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta253));
        }
      }
      tmp254 = 1;
    }
  }
  threadData->lastEquationSolved = 5247;
}

/*
equation index: 5248
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection1.fracRad_fuel.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.diskSection1.fracRad_fuel.Gr_base, has value: " + String(disk.twoFaceDiskSection12.diskSection1.fracRad_fuel.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5248(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5248};
  modelica_boolean tmp255;
  static const MMC_DEFSTRINGLIT(tmp256,114,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.diskSection1.fracRad_fuel.Gr_base, has value: ");
  modelica_string tmp257;
  modelica_metatype tmpMeta258;
  static int tmp259 = 0;
  if(!tmp259)
  {
    tmp255 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[451]] /* disk.twoFaceDiskSection12.diskSection1.fracRad_fuel.Gr_base PARAM */),0.0);
    if(!tmp255)
    {
      tmp257 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[451]] /* disk.twoFaceDiskSection12.diskSection1.fracRad_fuel.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta258 = stringAppend(MMC_REFSTRINGLIT(tmp256),tmp257);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection1.fracRad_fuel.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta258));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta258));
        }
      }
      tmp259 = 1;
    }
  }
  threadData->lastEquationSolved = 5248;
}

/*
equation index: 5249
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection1.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.diskSection1.T_start, has value: " + String(disk.twoFaceDiskSection12.diskSection1.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5249(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5249};
  modelica_boolean tmp260;
  static const MMC_DEFSTRINGLIT(tmp261,101,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.diskSection1.T_start, has value: ");
  modelica_string tmp262;
  modelica_metatype tmpMeta263;
  static int tmp264 = 0;
  if(!tmp264)
  {
    tmp260 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[396]] /* disk.twoFaceDiskSection12.diskSection1.T_start PARAM */),0.0);
    if(!tmp260)
    {
      tmp262 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[396]] /* disk.twoFaceDiskSection12.diskSection1.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta263 = stringAppend(MMC_REFSTRINGLIT(tmp261),tmp262);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection1.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta263));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta263));
        }
      }
      tmp264 = 1;
    }
  }
  threadData->lastEquationSolved = 5249;
}

/*
equation index: 5250
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield1.N >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield1.N, has value: " + String(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield1.N, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5250(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5250};
  modelica_boolean tmp265;
  static const MMC_DEFSTRINGLIT(tmp266,134,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield1.N, has value: ");
  modelica_string tmp267;
  modelica_metatype tmpMeta268;
  static int tmp269 = 0;
  if(!tmp269)
  {
    tmp265 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[119]] /* disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield1.N PARAM */),((modelica_integer) 1));
    if(!tmp265)
    {
      tmp267 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[119]] /* disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield1.N PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta268 = stringAppend(MMC_REFSTRINGLIT(tmp266),tmp267);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield1.N >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta268));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta268));
        }
      }
      tmp269 = 1;
    }
  }
  threadData->lastEquationSolved = 5250;
}

/*
equation index: 5251
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield1.Lm >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield1.Lm, has value: " + String(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield1.Lm, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5251(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5251};
  modelica_boolean tmp270;
  static const MMC_DEFSTRINGLIT(tmp271,135,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield1.Lm, has value: ");
  modelica_string tmp272;
  modelica_metatype tmpMeta273;
  static int tmp274 = 0;
  if(!tmp274)
  {
    tmp270 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[117]] /* disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield1.Lm PARAM */),((modelica_integer) 1));
    if(!tmp270)
    {
      tmp272 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[117]] /* disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield1.Lm PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta273 = stringAppend(MMC_REFSTRINGLIT(tmp271),tmp272);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield1.Lm >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta273));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta273));
        }
      }
      tmp274 = 1;
    }
  }
  threadData->lastEquationSolved = 5251;
}

/*
equation index: 5252
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield1.sM >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield1.sM, has value: " + String(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield1.sM, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5252(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5252};
  modelica_boolean tmp275;
  static const MMC_DEFSTRINGLIT(tmp276,135,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield1.sM, has value: ");
  modelica_string tmp277;
  modelica_metatype tmpMeta278;
  static int tmp279 = 0;
  if(!tmp279)
  {
    tmp275 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[120]] /* disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield1.sM PARAM */),((modelica_integer) 1));
    if(!tmp275)
    {
      tmp277 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[120]] /* disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield1.sM PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta278 = stringAppend(MMC_REFSTRINGLIT(tmp276),tmp277);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield1.sM >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta278));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta278));
        }
      }
      tmp279 = 1;
    }
  }
  threadData->lastEquationSolved = 5252;
}

/*
equation index: 5253
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield1.Ls1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield1.Ls1, has value: " + String(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield1.Ls1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5253(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5253};
  modelica_boolean tmp280;
  static const MMC_DEFSTRINGLIT(tmp281,136,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield1.Ls1, has value: ");
  modelica_string tmp282;
  modelica_metatype tmpMeta283;
  static int tmp284 = 0;
  if(!tmp284)
  {
    tmp280 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[118]] /* disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield1.Ls1 PARAM */),((modelica_integer) 1));
    if(!tmp280)
    {
      tmp282 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[118]] /* disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield1.Ls1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta283 = stringAppend(MMC_REFSTRINGLIT(tmp281),tmp282);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield1.Ls1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta283));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta283));
        }
      }
      tmp284 = 1;
    }
  }
  threadData->lastEquationSolved = 5253;
}

/*
equation index: 5254
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield1.sS1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield1.sS1, has value: " + String(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield1.sS1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5254(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5254};
  modelica_boolean tmp285;
  static const MMC_DEFSTRINGLIT(tmp286,136,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield1.sS1, has value: ");
  modelica_string tmp287;
  modelica_metatype tmpMeta288;
  static int tmp289 = 0;
  if(!tmp289)
  {
    tmp285 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[121]] /* disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield1.sS1 PARAM */),((modelica_integer) 1));
    if(!tmp285)
    {
      tmp287 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[121]] /* disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield1.sS1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta288 = stringAppend(MMC_REFSTRINGLIT(tmp286),tmp287);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield1.sS1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta288));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta288));
        }
      }
      tmp289 = 1;
    }
  }
  threadData->lastEquationSolved = 5254;
}

/*
equation index: 5255
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_fuel.N >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_fuel.N, has value: " + String(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_fuel.N, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5255(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5255};
  modelica_boolean tmp290;
  static const MMC_DEFSTRINGLIT(tmp291,131,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_fuel.N, has value: ");
  modelica_string tmp292;
  modelica_metatype tmpMeta293;
  static int tmp294 = 0;
  if(!tmp294)
  {
    tmp290 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[114]] /* disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_fuel.N PARAM */),((modelica_integer) 1));
    if(!tmp290)
    {
      tmp292 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[114]] /* disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_fuel.N PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta293 = stringAppend(MMC_REFSTRINGLIT(tmp291),tmp292);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_fuel.N >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta293));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta293));
        }
      }
      tmp294 = 1;
    }
  }
  threadData->lastEquationSolved = 5255;
}

/*
equation index: 5256
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_fuel.Lm >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_fuel.Lm, has value: " + String(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_fuel.Lm, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5256(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5256};
  modelica_boolean tmp295;
  static const MMC_DEFSTRINGLIT(tmp296,132,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_fuel.Lm, has value: ");
  modelica_string tmp297;
  modelica_metatype tmpMeta298;
  static int tmp299 = 0;
  if(!tmp299)
  {
    tmp295 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[112]] /* disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_fuel.Lm PARAM */),((modelica_integer) 1));
    if(!tmp295)
    {
      tmp297 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[112]] /* disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_fuel.Lm PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta298 = stringAppend(MMC_REFSTRINGLIT(tmp296),tmp297);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_fuel.Lm >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta298));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta298));
        }
      }
      tmp299 = 1;
    }
  }
  threadData->lastEquationSolved = 5256;
}

/*
equation index: 5257
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_fuel.sM >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_fuel.sM, has value: " + String(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_fuel.sM, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5257(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5257};
  modelica_boolean tmp300;
  static const MMC_DEFSTRINGLIT(tmp301,132,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_fuel.sM, has value: ");
  modelica_string tmp302;
  modelica_metatype tmpMeta303;
  static int tmp304 = 0;
  if(!tmp304)
  {
    tmp300 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[115]] /* disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_fuel.sM PARAM */),((modelica_integer) 1));
    if(!tmp300)
    {
      tmp302 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[115]] /* disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_fuel.sM PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta303 = stringAppend(MMC_REFSTRINGLIT(tmp301),tmp302);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_fuel.sM >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta303));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta303));
        }
      }
      tmp304 = 1;
    }
  }
  threadData->lastEquationSolved = 5257;
}

/*
equation index: 5258
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_fuel.Ls1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_fuel.Ls1, has value: " + String(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_fuel.Ls1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5258(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5258};
  modelica_boolean tmp305;
  static const MMC_DEFSTRINGLIT(tmp306,133,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_fuel.Ls1, has value: ");
  modelica_string tmp307;
  modelica_metatype tmpMeta308;
  static int tmp309 = 0;
  if(!tmp309)
  {
    tmp305 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[113]] /* disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_fuel.Ls1 PARAM */),((modelica_integer) 1));
    if(!tmp305)
    {
      tmp307 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[113]] /* disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_fuel.Ls1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta308 = stringAppend(MMC_REFSTRINGLIT(tmp306),tmp307);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_fuel.Ls1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta308));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta308));
        }
      }
      tmp309 = 1;
    }
  }
  threadData->lastEquationSolved = 5258;
}

/*
equation index: 5259
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_fuel.sS1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_fuel.sS1, has value: " + String(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_fuel.sS1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5259(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5259};
  modelica_boolean tmp310;
  static const MMC_DEFSTRINGLIT(tmp311,133,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_fuel.sS1, has value: ");
  modelica_string tmp312;
  modelica_metatype tmpMeta313;
  static int tmp314 = 0;
  if(!tmp314)
  {
    tmp310 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[116]] /* disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_fuel.sS1 PARAM */),((modelica_integer) 1));
    if(!tmp310)
    {
      tmp312 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[116]] /* disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_fuel.sS1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta313 = stringAppend(MMC_REFSTRINGLIT(tmp311),tmp312);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_fuel.sS1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta313));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta313));
        }
      }
      tmp314 = 1;
    }
  }
  threadData->lastEquationSolved = 5259;
}

/*
equation index: 5260
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_TPV.N >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_TPV.N, has value: " + String(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_TPV.N, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5260(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5260};
  modelica_boolean tmp315;
  static const MMC_DEFSTRINGLIT(tmp316,130,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_TPV.N, has value: ");
  modelica_string tmp317;
  modelica_metatype tmpMeta318;
  static int tmp319 = 0;
  if(!tmp319)
  {
    tmp315 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[109]] /* disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_TPV.N PARAM */),((modelica_integer) 1));
    if(!tmp315)
    {
      tmp317 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[109]] /* disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_TPV.N PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta318 = stringAppend(MMC_REFSTRINGLIT(tmp316),tmp317);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_TPV.N >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta318));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta318));
        }
      }
      tmp319 = 1;
    }
  }
  threadData->lastEquationSolved = 5260;
}

/*
equation index: 5261
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_TPV.Lm >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_TPV.Lm, has value: " + String(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_TPV.Lm, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5261(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5261};
  modelica_boolean tmp320;
  static const MMC_DEFSTRINGLIT(tmp321,131,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_TPV.Lm, has value: ");
  modelica_string tmp322;
  modelica_metatype tmpMeta323;
  static int tmp324 = 0;
  if(!tmp324)
  {
    tmp320 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[107]] /* disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_TPV.Lm PARAM */),((modelica_integer) 1));
    if(!tmp320)
    {
      tmp322 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[107]] /* disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_TPV.Lm PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta323 = stringAppend(MMC_REFSTRINGLIT(tmp321),tmp322);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_TPV.Lm >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta323));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta323));
        }
      }
      tmp324 = 1;
    }
  }
  threadData->lastEquationSolved = 5261;
}

/*
equation index: 5262
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_TPV.sM >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_TPV.sM, has value: " + String(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_TPV.sM, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5262(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5262};
  modelica_boolean tmp325;
  static const MMC_DEFSTRINGLIT(tmp326,131,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_TPV.sM, has value: ");
  modelica_string tmp327;
  modelica_metatype tmpMeta328;
  static int tmp329 = 0;
  if(!tmp329)
  {
    tmp325 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[110]] /* disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_TPV.sM PARAM */),((modelica_integer) 1));
    if(!tmp325)
    {
      tmp327 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[110]] /* disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_TPV.sM PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta328 = stringAppend(MMC_REFSTRINGLIT(tmp326),tmp327);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_TPV.sM >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta328));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta328));
        }
      }
      tmp329 = 1;
    }
  }
  threadData->lastEquationSolved = 5262;
}

/*
equation index: 5263
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_TPV.Ls1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_TPV.Ls1, has value: " + String(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_TPV.Ls1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5263(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5263};
  modelica_boolean tmp330;
  static const MMC_DEFSTRINGLIT(tmp331,132,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_TPV.Ls1, has value: ");
  modelica_string tmp332;
  modelica_metatype tmpMeta333;
  static int tmp334 = 0;
  if(!tmp334)
  {
    tmp330 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[108]] /* disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_TPV.Ls1 PARAM */),((modelica_integer) 1));
    if(!tmp330)
    {
      tmp332 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[108]] /* disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_TPV.Ls1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta333 = stringAppend(MMC_REFSTRINGLIT(tmp331),tmp332);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_TPV.Ls1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta333));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta333));
        }
      }
      tmp334 = 1;
    }
  }
  threadData->lastEquationSolved = 5263;
}

/*
equation index: 5264
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_TPV.sS1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_TPV.sS1, has value: " + String(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_TPV.sS1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5264(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5264};
  modelica_boolean tmp335;
  static const MMC_DEFSTRINGLIT(tmp336,132,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_TPV.sS1, has value: ");
  modelica_string tmp337;
  modelica_metatype tmpMeta338;
  static int tmp339 = 0;
  if(!tmp339)
  {
    tmp335 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[111]] /* disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_TPV.sS1 PARAM */),((modelica_integer) 1));
    if(!tmp335)
    {
      tmp337 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[111]] /* disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_TPV.sS1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta338 = stringAppend(MMC_REFSTRINGLIT(tmp336),tmp337);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_TPV.sS1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta338));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta338));
        }
      }
      tmp339 = 1;
    }
  }
  threadData->lastEquationSolved = 5264;
}

/*
equation index: 5265
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield2.N >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield2.N, has value: " + String(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield2.N, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5265(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5265};
  modelica_boolean tmp340;
  static const MMC_DEFSTRINGLIT(tmp341,134,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield2.N, has value: ");
  modelica_string tmp342;
  modelica_metatype tmpMeta343;
  static int tmp344 = 0;
  if(!tmp344)
  {
    tmp340 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[124]] /* disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield2.N PARAM */),((modelica_integer) 1));
    if(!tmp340)
    {
      tmp342 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[124]] /* disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield2.N PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta343 = stringAppend(MMC_REFSTRINGLIT(tmp341),tmp342);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield2.N >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta343));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta343));
        }
      }
      tmp344 = 1;
    }
  }
  threadData->lastEquationSolved = 5265;
}

/*
equation index: 5266
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield2.Lm >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield2.Lm, has value: " + String(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield2.Lm, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5266(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5266};
  modelica_boolean tmp345;
  static const MMC_DEFSTRINGLIT(tmp346,135,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield2.Lm, has value: ");
  modelica_string tmp347;
  modelica_metatype tmpMeta348;
  static int tmp349 = 0;
  if(!tmp349)
  {
    tmp345 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[122]] /* disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield2.Lm PARAM */),((modelica_integer) 1));
    if(!tmp345)
    {
      tmp347 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[122]] /* disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield2.Lm PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta348 = stringAppend(MMC_REFSTRINGLIT(tmp346),tmp347);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield2.Lm >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta348));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta348));
        }
      }
      tmp349 = 1;
    }
  }
  threadData->lastEquationSolved = 5266;
}

/*
equation index: 5267
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield2.sM >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield2.sM, has value: " + String(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield2.sM, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5267(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5267};
  modelica_boolean tmp350;
  static const MMC_DEFSTRINGLIT(tmp351,135,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield2.sM, has value: ");
  modelica_string tmp352;
  modelica_metatype tmpMeta353;
  static int tmp354 = 0;
  if(!tmp354)
  {
    tmp350 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[125]] /* disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield2.sM PARAM */),((modelica_integer) 1));
    if(!tmp350)
    {
      tmp352 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[125]] /* disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield2.sM PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta353 = stringAppend(MMC_REFSTRINGLIT(tmp351),tmp352);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield2.sM >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta353));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta353));
        }
      }
      tmp354 = 1;
    }
  }
  threadData->lastEquationSolved = 5267;
}

/*
equation index: 5268
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield2.Ls1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield2.Ls1, has value: " + String(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield2.Ls1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5268(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5268};
  modelica_boolean tmp355;
  static const MMC_DEFSTRINGLIT(tmp356,136,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield2.Ls1, has value: ");
  modelica_string tmp357;
  modelica_metatype tmpMeta358;
  static int tmp359 = 0;
  if(!tmp359)
  {
    tmp355 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[123]] /* disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield2.Ls1 PARAM */),((modelica_integer) 1));
    if(!tmp355)
    {
      tmp357 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[123]] /* disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield2.Ls1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta358 = stringAppend(MMC_REFSTRINGLIT(tmp356),tmp357);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield2.Ls1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta358));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta358));
        }
      }
      tmp359 = 1;
    }
  }
  threadData->lastEquationSolved = 5268;
}

/*
equation index: 5269
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield2.sS1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield2.sS1, has value: " + String(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield2.sS1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5269(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5269};
  modelica_boolean tmp360;
  static const MMC_DEFSTRINGLIT(tmp361,136,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield2.sS1, has value: ");
  modelica_string tmp362;
  modelica_metatype tmpMeta363;
  static int tmp364 = 0;
  if(!tmp364)
  {
    tmp360 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[126]] /* disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield2.sS1 PARAM */),((modelica_integer) 1));
    if(!tmp360)
    {
      tmp362 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[126]] /* disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield2.sS1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta363 = stringAppend(MMC_REFSTRINGLIT(tmp361),tmp362);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection2.circularSegmentOverlapBySections_shield2.sS1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta363));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta363));
        }
      }
      tmp364 = 1;
    }
  }
  threadData->lastEquationSolved = 5269;
}

/*
equation index: 5270
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection2.fracRad_TPV.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.diskSection2.fracRad_TPV.Gr_base, has value: " + String(disk.twoFaceDiskSection11.diskSection2.fracRad_TPV.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5270(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5270};
  modelica_boolean tmp365;
  static const MMC_DEFSTRINGLIT(tmp366,113,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.diskSection2.fracRad_TPV.Gr_base, has value: ");
  modelica_string tmp367;
  modelica_metatype tmpMeta368;
  static int tmp369 = 0;
  if(!tmp369)
  {
    tmp365 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[385]] /* disk.twoFaceDiskSection11.diskSection2.fracRad_TPV.Gr_base PARAM */),0.0);
    if(!tmp365)
    {
      tmp367 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[385]] /* disk.twoFaceDiskSection11.diskSection2.fracRad_TPV.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta368 = stringAppend(MMC_REFSTRINGLIT(tmp366),tmp367);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection2.fracRad_TPV.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta368));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta368));
        }
      }
      tmp369 = 1;
    }
  }
  threadData->lastEquationSolved = 5270;
}

/*
equation index: 5271
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection2.fracRad_shield2.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.diskSection2.fracRad_shield2.Gr_base, has value: " + String(disk.twoFaceDiskSection11.diskSection2.fracRad_shield2.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5271(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5271};
  modelica_boolean tmp370;
  static const MMC_DEFSTRINGLIT(tmp371,117,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.diskSection2.fracRad_shield2.Gr_base, has value: ");
  modelica_string tmp372;
  modelica_metatype tmpMeta373;
  static int tmp374 = 0;
  if(!tmp374)
  {
    tmp370 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[388]] /* disk.twoFaceDiskSection11.diskSection2.fracRad_shield2.Gr_base PARAM */),0.0);
    if(!tmp370)
    {
      tmp372 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[388]] /* disk.twoFaceDiskSection11.diskSection2.fracRad_shield2.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta373 = stringAppend(MMC_REFSTRINGLIT(tmp371),tmp372);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection2.fracRad_shield2.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta373));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta373));
        }
      }
      tmp374 = 1;
    }
  }
  threadData->lastEquationSolved = 5271;
}

/*
equation index: 5272
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection2.fracRad_shield1.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.diskSection2.fracRad_shield1.Gr_base, has value: " + String(disk.twoFaceDiskSection11.diskSection2.fracRad_shield1.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5272(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5272};
  modelica_boolean tmp375;
  static const MMC_DEFSTRINGLIT(tmp376,117,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.diskSection2.fracRad_shield1.Gr_base, has value: ");
  modelica_string tmp377;
  modelica_metatype tmpMeta378;
  static int tmp379 = 0;
  if(!tmp379)
  {
    tmp375 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[387]] /* disk.twoFaceDiskSection11.diskSection2.fracRad_shield1.Gr_base PARAM */),0.0);
    if(!tmp375)
    {
      tmp377 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[387]] /* disk.twoFaceDiskSection11.diskSection2.fracRad_shield1.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta378 = stringAppend(MMC_REFSTRINGLIT(tmp376),tmp377);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection2.fracRad_shield1.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta378));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta378));
        }
      }
      tmp379 = 1;
    }
  }
  threadData->lastEquationSolved = 5272;
}

/*
equation index: 5273
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection2.fracRad_fuel.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.diskSection2.fracRad_fuel.Gr_base, has value: " + String(disk.twoFaceDiskSection11.diskSection2.fracRad_fuel.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5273(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5273};
  modelica_boolean tmp380;
  static const MMC_DEFSTRINGLIT(tmp381,114,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.diskSection2.fracRad_fuel.Gr_base, has value: ");
  modelica_string tmp382;
  modelica_metatype tmpMeta383;
  static int tmp384 = 0;
  if(!tmp384)
  {
    tmp380 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[386]] /* disk.twoFaceDiskSection11.diskSection2.fracRad_fuel.Gr_base PARAM */),0.0);
    if(!tmp380)
    {
      tmp382 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[386]] /* disk.twoFaceDiskSection11.diskSection2.fracRad_fuel.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta383 = stringAppend(MMC_REFSTRINGLIT(tmp381),tmp382);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection2.fracRad_fuel.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta383));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta383));
        }
      }
      tmp384 = 1;
    }
  }
  threadData->lastEquationSolved = 5273;
}

/*
equation index: 5274
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.T_start, has value: " + String(disk.twoFaceDiskSection11.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5274(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5274};
  modelica_boolean tmp385;
  static const MMC_DEFSTRINGLIT(tmp386,88,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.T_start, has value: ");
  modelica_string tmp387;
  modelica_metatype tmpMeta388;
  static int tmp389 = 0;
  if(!tmp389)
  {
    tmp385 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[269]] /* disk.twoFaceDiskSection11.T_start PARAM */),0.0);
    if(!tmp385)
    {
      tmp387 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[269]] /* disk.twoFaceDiskSection11.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta388 = stringAppend(MMC_REFSTRINGLIT(tmp386),tmp387);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",351,5,351,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta388));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",351,5,351,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta388));
        }
      }
      tmp389 = 1;
    }
  }
  threadData->lastEquationSolved = 5274;
}

/*
equation index: 5275
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection2.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.diskSection2.T_start, has value: " + String(disk.twoFaceDiskSection11.diskSection2.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5275(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5275};
  modelica_boolean tmp390;
  static const MMC_DEFSTRINGLIT(tmp391,101,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.diskSection2.T_start, has value: ");
  modelica_string tmp392;
  modelica_metatype tmpMeta393;
  static int tmp394 = 0;
  if(!tmp394)
  {
    tmp390 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[331]] /* disk.twoFaceDiskSection11.diskSection2.T_start PARAM */),0.0);
    if(!tmp390)
    {
      tmp392 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[331]] /* disk.twoFaceDiskSection11.diskSection2.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta393 = stringAppend(MMC_REFSTRINGLIT(tmp391),tmp392);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection2.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta393));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta393));
        }
      }
      tmp394 = 1;
    }
  }
  threadData->lastEquationSolved = 5275;
}

/*
equation index: 5276
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield1.N >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield1.N, has value: " + String(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield1.N, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5276(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5276};
  modelica_boolean tmp395;
  static const MMC_DEFSTRINGLIT(tmp396,134,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield1.N, has value: ");
  modelica_string tmp397;
  modelica_metatype tmpMeta398;
  static int tmp399 = 0;
  if(!tmp399)
  {
    tmp395 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[98]] /* disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield1.N PARAM */),((modelica_integer) 1));
    if(!tmp395)
    {
      tmp397 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[98]] /* disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield1.N PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta398 = stringAppend(MMC_REFSTRINGLIT(tmp396),tmp397);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield1.N >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta398));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta398));
        }
      }
      tmp399 = 1;
    }
  }
  threadData->lastEquationSolved = 5276;
}

/*
equation index: 5277
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield1.Lm >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield1.Lm, has value: " + String(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield1.Lm, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5277(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5277};
  modelica_boolean tmp400;
  static const MMC_DEFSTRINGLIT(tmp401,135,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield1.Lm, has value: ");
  modelica_string tmp402;
  modelica_metatype tmpMeta403;
  static int tmp404 = 0;
  if(!tmp404)
  {
    tmp400 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[96]] /* disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield1.Lm PARAM */),((modelica_integer) 1));
    if(!tmp400)
    {
      tmp402 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[96]] /* disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield1.Lm PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta403 = stringAppend(MMC_REFSTRINGLIT(tmp401),tmp402);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield1.Lm >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta403));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta403));
        }
      }
      tmp404 = 1;
    }
  }
  threadData->lastEquationSolved = 5277;
}

/*
equation index: 5278
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield1.sM >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield1.sM, has value: " + String(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield1.sM, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5278(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5278};
  modelica_boolean tmp405;
  static const MMC_DEFSTRINGLIT(tmp406,135,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield1.sM, has value: ");
  modelica_string tmp407;
  modelica_metatype tmpMeta408;
  static int tmp409 = 0;
  if(!tmp409)
  {
    tmp405 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[99]] /* disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield1.sM PARAM */),((modelica_integer) 1));
    if(!tmp405)
    {
      tmp407 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[99]] /* disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield1.sM PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta408 = stringAppend(MMC_REFSTRINGLIT(tmp406),tmp407);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield1.sM >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta408));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta408));
        }
      }
      tmp409 = 1;
    }
  }
  threadData->lastEquationSolved = 5278;
}

/*
equation index: 5279
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield1.Ls1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield1.Ls1, has value: " + String(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield1.Ls1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5279(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5279};
  modelica_boolean tmp410;
  static const MMC_DEFSTRINGLIT(tmp411,136,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield1.Ls1, has value: ");
  modelica_string tmp412;
  modelica_metatype tmpMeta413;
  static int tmp414 = 0;
  if(!tmp414)
  {
    tmp410 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[97]] /* disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield1.Ls1 PARAM */),((modelica_integer) 1));
    if(!tmp410)
    {
      tmp412 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[97]] /* disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield1.Ls1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta413 = stringAppend(MMC_REFSTRINGLIT(tmp411),tmp412);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield1.Ls1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta413));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta413));
        }
      }
      tmp414 = 1;
    }
  }
  threadData->lastEquationSolved = 5279;
}

/*
equation index: 5280
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield1.sS1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield1.sS1, has value: " + String(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield1.sS1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5280(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5280};
  modelica_boolean tmp415;
  static const MMC_DEFSTRINGLIT(tmp416,136,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield1.sS1, has value: ");
  modelica_string tmp417;
  modelica_metatype tmpMeta418;
  static int tmp419 = 0;
  if(!tmp419)
  {
    tmp415 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[100]] /* disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield1.sS1 PARAM */),((modelica_integer) 1));
    if(!tmp415)
    {
      tmp417 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[100]] /* disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield1.sS1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta418 = stringAppend(MMC_REFSTRINGLIT(tmp416),tmp417);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield1.sS1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta418));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta418));
        }
      }
      tmp419 = 1;
    }
  }
  threadData->lastEquationSolved = 5280;
}

/*
equation index: 5281
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_fuel.N >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_fuel.N, has value: " + String(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_fuel.N, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5281(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5281};
  modelica_boolean tmp420;
  static const MMC_DEFSTRINGLIT(tmp421,131,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_fuel.N, has value: ");
  modelica_string tmp422;
  modelica_metatype tmpMeta423;
  static int tmp424 = 0;
  if(!tmp424)
  {
    tmp420 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[93]] /* disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_fuel.N PARAM */),((modelica_integer) 1));
    if(!tmp420)
    {
      tmp422 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[93]] /* disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_fuel.N PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta423 = stringAppend(MMC_REFSTRINGLIT(tmp421),tmp422);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_fuel.N >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta423));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta423));
        }
      }
      tmp424 = 1;
    }
  }
  threadData->lastEquationSolved = 5281;
}

/*
equation index: 5282
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_fuel.Lm >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_fuel.Lm, has value: " + String(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_fuel.Lm, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5282(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5282};
  modelica_boolean tmp425;
  static const MMC_DEFSTRINGLIT(tmp426,132,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_fuel.Lm, has value: ");
  modelica_string tmp427;
  modelica_metatype tmpMeta428;
  static int tmp429 = 0;
  if(!tmp429)
  {
    tmp425 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[91]] /* disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_fuel.Lm PARAM */),((modelica_integer) 1));
    if(!tmp425)
    {
      tmp427 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[91]] /* disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_fuel.Lm PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta428 = stringAppend(MMC_REFSTRINGLIT(tmp426),tmp427);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_fuel.Lm >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta428));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta428));
        }
      }
      tmp429 = 1;
    }
  }
  threadData->lastEquationSolved = 5282;
}

/*
equation index: 5283
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_fuel.sM >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_fuel.sM, has value: " + String(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_fuel.sM, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5283(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5283};
  modelica_boolean tmp430;
  static const MMC_DEFSTRINGLIT(tmp431,132,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_fuel.sM, has value: ");
  modelica_string tmp432;
  modelica_metatype tmpMeta433;
  static int tmp434 = 0;
  if(!tmp434)
  {
    tmp430 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[94]] /* disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_fuel.sM PARAM */),((modelica_integer) 1));
    if(!tmp430)
    {
      tmp432 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[94]] /* disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_fuel.sM PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta433 = stringAppend(MMC_REFSTRINGLIT(tmp431),tmp432);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_fuel.sM >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta433));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta433));
        }
      }
      tmp434 = 1;
    }
  }
  threadData->lastEquationSolved = 5283;
}

/*
equation index: 5284
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_fuel.Ls1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_fuel.Ls1, has value: " + String(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_fuel.Ls1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5284(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5284};
  modelica_boolean tmp435;
  static const MMC_DEFSTRINGLIT(tmp436,133,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_fuel.Ls1, has value: ");
  modelica_string tmp437;
  modelica_metatype tmpMeta438;
  static int tmp439 = 0;
  if(!tmp439)
  {
    tmp435 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[92]] /* disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_fuel.Ls1 PARAM */),((modelica_integer) 1));
    if(!tmp435)
    {
      tmp437 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[92]] /* disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_fuel.Ls1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta438 = stringAppend(MMC_REFSTRINGLIT(tmp436),tmp437);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_fuel.Ls1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta438));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta438));
        }
      }
      tmp439 = 1;
    }
  }
  threadData->lastEquationSolved = 5284;
}

/*
equation index: 5285
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_fuel.sS1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_fuel.sS1, has value: " + String(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_fuel.sS1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5285(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5285};
  modelica_boolean tmp440;
  static const MMC_DEFSTRINGLIT(tmp441,133,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_fuel.sS1, has value: ");
  modelica_string tmp442;
  modelica_metatype tmpMeta443;
  static int tmp444 = 0;
  if(!tmp444)
  {
    tmp440 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[95]] /* disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_fuel.sS1 PARAM */),((modelica_integer) 1));
    if(!tmp440)
    {
      tmp442 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[95]] /* disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_fuel.sS1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta443 = stringAppend(MMC_REFSTRINGLIT(tmp441),tmp442);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_fuel.sS1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta443));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta443));
        }
      }
      tmp444 = 1;
    }
  }
  threadData->lastEquationSolved = 5285;
}

/*
equation index: 5286
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_TPV.N >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_TPV.N, has value: " + String(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_TPV.N, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5286(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5286};
  modelica_boolean tmp445;
  static const MMC_DEFSTRINGLIT(tmp446,130,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_TPV.N, has value: ");
  modelica_string tmp447;
  modelica_metatype tmpMeta448;
  static int tmp449 = 0;
  if(!tmp449)
  {
    tmp445 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[88]] /* disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_TPV.N PARAM */),((modelica_integer) 1));
    if(!tmp445)
    {
      tmp447 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[88]] /* disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_TPV.N PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta448 = stringAppend(MMC_REFSTRINGLIT(tmp446),tmp447);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_TPV.N >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta448));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta448));
        }
      }
      tmp449 = 1;
    }
  }
  threadData->lastEquationSolved = 5286;
}

/*
equation index: 5287
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_TPV.Lm >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_TPV.Lm, has value: " + String(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_TPV.Lm, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5287(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5287};
  modelica_boolean tmp450;
  static const MMC_DEFSTRINGLIT(tmp451,131,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_TPV.Lm, has value: ");
  modelica_string tmp452;
  modelica_metatype tmpMeta453;
  static int tmp454 = 0;
  if(!tmp454)
  {
    tmp450 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[86]] /* disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_TPV.Lm PARAM */),((modelica_integer) 1));
    if(!tmp450)
    {
      tmp452 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[86]] /* disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_TPV.Lm PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta453 = stringAppend(MMC_REFSTRINGLIT(tmp451),tmp452);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_TPV.Lm >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta453));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta453));
        }
      }
      tmp454 = 1;
    }
  }
  threadData->lastEquationSolved = 5287;
}

/*
equation index: 5288
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_TPV.sM >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_TPV.sM, has value: " + String(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_TPV.sM, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5288(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5288};
  modelica_boolean tmp455;
  static const MMC_DEFSTRINGLIT(tmp456,131,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_TPV.sM, has value: ");
  modelica_string tmp457;
  modelica_metatype tmpMeta458;
  static int tmp459 = 0;
  if(!tmp459)
  {
    tmp455 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[89]] /* disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_TPV.sM PARAM */),((modelica_integer) 1));
    if(!tmp455)
    {
      tmp457 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[89]] /* disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_TPV.sM PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta458 = stringAppend(MMC_REFSTRINGLIT(tmp456),tmp457);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_TPV.sM >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta458));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta458));
        }
      }
      tmp459 = 1;
    }
  }
  threadData->lastEquationSolved = 5288;
}

/*
equation index: 5289
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_TPV.Ls1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_TPV.Ls1, has value: " + String(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_TPV.Ls1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5289(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5289};
  modelica_boolean tmp460;
  static const MMC_DEFSTRINGLIT(tmp461,132,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_TPV.Ls1, has value: ");
  modelica_string tmp462;
  modelica_metatype tmpMeta463;
  static int tmp464 = 0;
  if(!tmp464)
  {
    tmp460 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[87]] /* disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_TPV.Ls1 PARAM */),((modelica_integer) 1));
    if(!tmp460)
    {
      tmp462 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[87]] /* disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_TPV.Ls1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta463 = stringAppend(MMC_REFSTRINGLIT(tmp461),tmp462);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_TPV.Ls1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta463));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta463));
        }
      }
      tmp464 = 1;
    }
  }
  threadData->lastEquationSolved = 5289;
}

/*
equation index: 5290
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_TPV.sS1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_TPV.sS1, has value: " + String(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_TPV.sS1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5290(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5290};
  modelica_boolean tmp465;
  static const MMC_DEFSTRINGLIT(tmp466,132,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_TPV.sS1, has value: ");
  modelica_string tmp467;
  modelica_metatype tmpMeta468;
  static int tmp469 = 0;
  if(!tmp469)
  {
    tmp465 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[90]] /* disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_TPV.sS1 PARAM */),((modelica_integer) 1));
    if(!tmp465)
    {
      tmp467 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[90]] /* disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_TPV.sS1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta468 = stringAppend(MMC_REFSTRINGLIT(tmp466),tmp467);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_TPV.sS1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta468));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta468));
        }
      }
      tmp469 = 1;
    }
  }
  threadData->lastEquationSolved = 5290;
}

/*
equation index: 5291
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield2.N >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield2.N, has value: " + String(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield2.N, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5291(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5291};
  modelica_boolean tmp470;
  static const MMC_DEFSTRINGLIT(tmp471,134,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield2.N, has value: ");
  modelica_string tmp472;
  modelica_metatype tmpMeta473;
  static int tmp474 = 0;
  if(!tmp474)
  {
    tmp470 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[103]] /* disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield2.N PARAM */),((modelica_integer) 1));
    if(!tmp470)
    {
      tmp472 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[103]] /* disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield2.N PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta473 = stringAppend(MMC_REFSTRINGLIT(tmp471),tmp472);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield2.N >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta473));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta473));
        }
      }
      tmp474 = 1;
    }
  }
  threadData->lastEquationSolved = 5291;
}

/*
equation index: 5292
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield2.Lm >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield2.Lm, has value: " + String(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield2.Lm, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5292(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5292};
  modelica_boolean tmp475;
  static const MMC_DEFSTRINGLIT(tmp476,135,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield2.Lm, has value: ");
  modelica_string tmp477;
  modelica_metatype tmpMeta478;
  static int tmp479 = 0;
  if(!tmp479)
  {
    tmp475 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[101]] /* disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield2.Lm PARAM */),((modelica_integer) 1));
    if(!tmp475)
    {
      tmp477 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[101]] /* disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield2.Lm PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta478 = stringAppend(MMC_REFSTRINGLIT(tmp476),tmp477);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield2.Lm >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta478));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta478));
        }
      }
      tmp479 = 1;
    }
  }
  threadData->lastEquationSolved = 5292;
}

/*
equation index: 5293
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield2.sM >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield2.sM, has value: " + String(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield2.sM, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5293(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5293};
  modelica_boolean tmp480;
  static const MMC_DEFSTRINGLIT(tmp481,135,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield2.sM, has value: ");
  modelica_string tmp482;
  modelica_metatype tmpMeta483;
  static int tmp484 = 0;
  if(!tmp484)
  {
    tmp480 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[104]] /* disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield2.sM PARAM */),((modelica_integer) 1));
    if(!tmp480)
    {
      tmp482 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[104]] /* disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield2.sM PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta483 = stringAppend(MMC_REFSTRINGLIT(tmp481),tmp482);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield2.sM >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta483));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta483));
        }
      }
      tmp484 = 1;
    }
  }
  threadData->lastEquationSolved = 5293;
}

/*
equation index: 5294
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield2.Ls1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield2.Ls1, has value: " + String(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield2.Ls1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5294(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5294};
  modelica_boolean tmp485;
  static const MMC_DEFSTRINGLIT(tmp486,136,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield2.Ls1, has value: ");
  modelica_string tmp487;
  modelica_metatype tmpMeta488;
  static int tmp489 = 0;
  if(!tmp489)
  {
    tmp485 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[102]] /* disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield2.Ls1 PARAM */),((modelica_integer) 1));
    if(!tmp485)
    {
      tmp487 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[102]] /* disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield2.Ls1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta488 = stringAppend(MMC_REFSTRINGLIT(tmp486),tmp487);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield2.Ls1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta488));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta488));
        }
      }
      tmp489 = 1;
    }
  }
  threadData->lastEquationSolved = 5294;
}

/*
equation index: 5295
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield2.sS1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield2.sS1, has value: " + String(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield2.sS1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5295(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5295};
  modelica_boolean tmp490;
  static const MMC_DEFSTRINGLIT(tmp491,136,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield2.sS1, has value: ");
  modelica_string tmp492;
  modelica_metatype tmpMeta493;
  static int tmp494 = 0;
  if(!tmp494)
  {
    tmp490 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[105]] /* disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield2.sS1 PARAM */),((modelica_integer) 1));
    if(!tmp490)
    {
      tmp492 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[105]] /* disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield2.sS1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta493 = stringAppend(MMC_REFSTRINGLIT(tmp491),tmp492);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection1.circularSegmentOverlapBySections_shield2.sS1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta493));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta493));
        }
      }
      tmp494 = 1;
    }
  }
  threadData->lastEquationSolved = 5295;
}

/*
equation index: 5296
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection1.fracRad_TPV.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.diskSection1.fracRad_TPV.Gr_base, has value: " + String(disk.twoFaceDiskSection11.diskSection1.fracRad_TPV.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5296(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5296};
  modelica_boolean tmp495;
  static const MMC_DEFSTRINGLIT(tmp496,113,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.diskSection1.fracRad_TPV.Gr_base, has value: ");
  modelica_string tmp497;
  modelica_metatype tmpMeta498;
  static int tmp499 = 0;
  if(!tmp499)
  {
    tmp495 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[325]] /* disk.twoFaceDiskSection11.diskSection1.fracRad_TPV.Gr_base PARAM */),0.0);
    if(!tmp495)
    {
      tmp497 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[325]] /* disk.twoFaceDiskSection11.diskSection1.fracRad_TPV.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta498 = stringAppend(MMC_REFSTRINGLIT(tmp496),tmp497);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection1.fracRad_TPV.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta498));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta498));
        }
      }
      tmp499 = 1;
    }
  }
  threadData->lastEquationSolved = 5296;
}

/*
equation index: 5297
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection1.fracRad_shield2.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.diskSection1.fracRad_shield2.Gr_base, has value: " + String(disk.twoFaceDiskSection11.diskSection1.fracRad_shield2.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5297(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5297};
  modelica_boolean tmp500;
  static const MMC_DEFSTRINGLIT(tmp501,117,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.diskSection1.fracRad_shield2.Gr_base, has value: ");
  modelica_string tmp502;
  modelica_metatype tmpMeta503;
  static int tmp504 = 0;
  if(!tmp504)
  {
    tmp500 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[328]] /* disk.twoFaceDiskSection11.diskSection1.fracRad_shield2.Gr_base PARAM */),0.0);
    if(!tmp500)
    {
      tmp502 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[328]] /* disk.twoFaceDiskSection11.diskSection1.fracRad_shield2.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta503 = stringAppend(MMC_REFSTRINGLIT(tmp501),tmp502);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection1.fracRad_shield2.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta503));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta503));
        }
      }
      tmp504 = 1;
    }
  }
  threadData->lastEquationSolved = 5297;
}

/*
equation index: 5298
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection1.fracRad_shield1.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.diskSection1.fracRad_shield1.Gr_base, has value: " + String(disk.twoFaceDiskSection11.diskSection1.fracRad_shield1.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5298(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5298};
  modelica_boolean tmp505;
  static const MMC_DEFSTRINGLIT(tmp506,117,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.diskSection1.fracRad_shield1.Gr_base, has value: ");
  modelica_string tmp507;
  modelica_metatype tmpMeta508;
  static int tmp509 = 0;
  if(!tmp509)
  {
    tmp505 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[327]] /* disk.twoFaceDiskSection11.diskSection1.fracRad_shield1.Gr_base PARAM */),0.0);
    if(!tmp505)
    {
      tmp507 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[327]] /* disk.twoFaceDiskSection11.diskSection1.fracRad_shield1.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta508 = stringAppend(MMC_REFSTRINGLIT(tmp506),tmp507);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection1.fracRad_shield1.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta508));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta508));
        }
      }
      tmp509 = 1;
    }
  }
  threadData->lastEquationSolved = 5298;
}

/*
equation index: 5299
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection1.fracRad_fuel.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.diskSection1.fracRad_fuel.Gr_base, has value: " + String(disk.twoFaceDiskSection11.diskSection1.fracRad_fuel.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5299(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5299};
  modelica_boolean tmp510;
  static const MMC_DEFSTRINGLIT(tmp511,114,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.diskSection1.fracRad_fuel.Gr_base, has value: ");
  modelica_string tmp512;
  modelica_metatype tmpMeta513;
  static int tmp514 = 0;
  if(!tmp514)
  {
    tmp510 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[326]] /* disk.twoFaceDiskSection11.diskSection1.fracRad_fuel.Gr_base PARAM */),0.0);
    if(!tmp510)
    {
      tmp512 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[326]] /* disk.twoFaceDiskSection11.diskSection1.fracRad_fuel.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta513 = stringAppend(MMC_REFSTRINGLIT(tmp511),tmp512);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection1.fracRad_fuel.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta513));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta513));
        }
      }
      tmp514 = 1;
    }
  }
  threadData->lastEquationSolved = 5299;
}

/*
equation index: 5300
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection1.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.diskSection1.T_start, has value: " + String(disk.twoFaceDiskSection11.diskSection1.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5300(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5300};
  modelica_boolean tmp515;
  static const MMC_DEFSTRINGLIT(tmp516,101,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.diskSection1.T_start, has value: ");
  modelica_string tmp517;
  modelica_metatype tmpMeta518;
  static int tmp519 = 0;
  if(!tmp519)
  {
    tmp515 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[271]] /* disk.twoFaceDiskSection11.diskSection1.T_start PARAM */),0.0);
    if(!tmp515)
    {
      tmp517 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[271]] /* disk.twoFaceDiskSection11.diskSection1.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta518 = stringAppend(MMC_REFSTRINGLIT(tmp516),tmp517);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection1.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta518));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta518));
        }
      }
      tmp519 = 1;
    }
  }
  threadData->lastEquationSolved = 5300;
}

/*
equation index: 5301
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield1.N >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield1.N, has value: " + String(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield1.N, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5301(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5301};
  modelica_boolean tmp520;
  static const MMC_DEFSTRINGLIT(tmp521,134,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield1.N, has value: ");
  modelica_string tmp522;
  modelica_metatype tmpMeta523;
  static int tmp524 = 0;
  if(!tmp524)
  {
    tmp520 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[76]] /* disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield1.N PARAM */),((modelica_integer) 1));
    if(!tmp520)
    {
      tmp522 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[76]] /* disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield1.N PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta523 = stringAppend(MMC_REFSTRINGLIT(tmp521),tmp522);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield1.N >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta523));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta523));
        }
      }
      tmp524 = 1;
    }
  }
  threadData->lastEquationSolved = 5301;
}

/*
equation index: 5302
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield1.Lm >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield1.Lm, has value: " + String(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield1.Lm, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5302(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5302};
  modelica_boolean tmp525;
  static const MMC_DEFSTRINGLIT(tmp526,135,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield1.Lm, has value: ");
  modelica_string tmp527;
  modelica_metatype tmpMeta528;
  static int tmp529 = 0;
  if(!tmp529)
  {
    tmp525 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[74]] /* disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield1.Lm PARAM */),((modelica_integer) 1));
    if(!tmp525)
    {
      tmp527 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[74]] /* disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield1.Lm PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta528 = stringAppend(MMC_REFSTRINGLIT(tmp526),tmp527);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield1.Lm >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta528));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta528));
        }
      }
      tmp529 = 1;
    }
  }
  threadData->lastEquationSolved = 5302;
}

/*
equation index: 5303
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield1.sM >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield1.sM, has value: " + String(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield1.sM, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5303(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5303};
  modelica_boolean tmp530;
  static const MMC_DEFSTRINGLIT(tmp531,135,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield1.sM, has value: ");
  modelica_string tmp532;
  modelica_metatype tmpMeta533;
  static int tmp534 = 0;
  if(!tmp534)
  {
    tmp530 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[77]] /* disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield1.sM PARAM */),((modelica_integer) 1));
    if(!tmp530)
    {
      tmp532 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[77]] /* disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield1.sM PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta533 = stringAppend(MMC_REFSTRINGLIT(tmp531),tmp532);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield1.sM >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta533));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta533));
        }
      }
      tmp534 = 1;
    }
  }
  threadData->lastEquationSolved = 5303;
}

/*
equation index: 5304
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield1.Ls1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield1.Ls1, has value: " + String(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield1.Ls1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5304(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5304};
  modelica_boolean tmp535;
  static const MMC_DEFSTRINGLIT(tmp536,136,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield1.Ls1, has value: ");
  modelica_string tmp537;
  modelica_metatype tmpMeta538;
  static int tmp539 = 0;
  if(!tmp539)
  {
    tmp535 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[75]] /* disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield1.Ls1 PARAM */),((modelica_integer) 1));
    if(!tmp535)
    {
      tmp537 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[75]] /* disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield1.Ls1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta538 = stringAppend(MMC_REFSTRINGLIT(tmp536),tmp537);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield1.Ls1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta538));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta538));
        }
      }
      tmp539 = 1;
    }
  }
  threadData->lastEquationSolved = 5304;
}

/*
equation index: 5305
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield1.sS1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield1.sS1, has value: " + String(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield1.sS1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5305(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5305};
  modelica_boolean tmp540;
  static const MMC_DEFSTRINGLIT(tmp541,136,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield1.sS1, has value: ");
  modelica_string tmp542;
  modelica_metatype tmpMeta543;
  static int tmp544 = 0;
  if(!tmp544)
  {
    tmp540 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[78]] /* disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield1.sS1 PARAM */),((modelica_integer) 1));
    if(!tmp540)
    {
      tmp542 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[78]] /* disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield1.sS1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta543 = stringAppend(MMC_REFSTRINGLIT(tmp541),tmp542);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield1.sS1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta543));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta543));
        }
      }
      tmp544 = 1;
    }
  }
  threadData->lastEquationSolved = 5305;
}

/*
equation index: 5306
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_fuel.N >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_fuel.N, has value: " + String(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_fuel.N, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5306(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5306};
  modelica_boolean tmp545;
  static const MMC_DEFSTRINGLIT(tmp546,131,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_fuel.N, has value: ");
  modelica_string tmp547;
  modelica_metatype tmpMeta548;
  static int tmp549 = 0;
  if(!tmp549)
  {
    tmp545 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[71]] /* disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_fuel.N PARAM */),((modelica_integer) 1));
    if(!tmp545)
    {
      tmp547 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[71]] /* disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_fuel.N PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta548 = stringAppend(MMC_REFSTRINGLIT(tmp546),tmp547);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_fuel.N >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta548));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta548));
        }
      }
      tmp549 = 1;
    }
  }
  threadData->lastEquationSolved = 5306;
}

/*
equation index: 5307
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_fuel.Lm >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_fuel.Lm, has value: " + String(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_fuel.Lm, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5307(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5307};
  modelica_boolean tmp550;
  static const MMC_DEFSTRINGLIT(tmp551,132,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_fuel.Lm, has value: ");
  modelica_string tmp552;
  modelica_metatype tmpMeta553;
  static int tmp554 = 0;
  if(!tmp554)
  {
    tmp550 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[69]] /* disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_fuel.Lm PARAM */),((modelica_integer) 1));
    if(!tmp550)
    {
      tmp552 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[69]] /* disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_fuel.Lm PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta553 = stringAppend(MMC_REFSTRINGLIT(tmp551),tmp552);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_fuel.Lm >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta553));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta553));
        }
      }
      tmp554 = 1;
    }
  }
  threadData->lastEquationSolved = 5307;
}

/*
equation index: 5308
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_fuel.sM >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_fuel.sM, has value: " + String(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_fuel.sM, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5308(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5308};
  modelica_boolean tmp555;
  static const MMC_DEFSTRINGLIT(tmp556,132,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_fuel.sM, has value: ");
  modelica_string tmp557;
  modelica_metatype tmpMeta558;
  static int tmp559 = 0;
  if(!tmp559)
  {
    tmp555 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[72]] /* disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_fuel.sM PARAM */),((modelica_integer) 1));
    if(!tmp555)
    {
      tmp557 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[72]] /* disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_fuel.sM PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta558 = stringAppend(MMC_REFSTRINGLIT(tmp556),tmp557);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_fuel.sM >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta558));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta558));
        }
      }
      tmp559 = 1;
    }
  }
  threadData->lastEquationSolved = 5308;
}

/*
equation index: 5309
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_fuel.Ls1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_fuel.Ls1, has value: " + String(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_fuel.Ls1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5309(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5309};
  modelica_boolean tmp560;
  static const MMC_DEFSTRINGLIT(tmp561,133,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_fuel.Ls1, has value: ");
  modelica_string tmp562;
  modelica_metatype tmpMeta563;
  static int tmp564 = 0;
  if(!tmp564)
  {
    tmp560 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[70]] /* disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_fuel.Ls1 PARAM */),((modelica_integer) 1));
    if(!tmp560)
    {
      tmp562 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[70]] /* disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_fuel.Ls1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta563 = stringAppend(MMC_REFSTRINGLIT(tmp561),tmp562);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_fuel.Ls1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta563));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta563));
        }
      }
      tmp564 = 1;
    }
  }
  threadData->lastEquationSolved = 5309;
}

/*
equation index: 5310
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_fuel.sS1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_fuel.sS1, has value: " + String(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_fuel.sS1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5310(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5310};
  modelica_boolean tmp565;
  static const MMC_DEFSTRINGLIT(tmp566,133,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_fuel.sS1, has value: ");
  modelica_string tmp567;
  modelica_metatype tmpMeta568;
  static int tmp569 = 0;
  if(!tmp569)
  {
    tmp565 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[73]] /* disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_fuel.sS1 PARAM */),((modelica_integer) 1));
    if(!tmp565)
    {
      tmp567 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[73]] /* disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_fuel.sS1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta568 = stringAppend(MMC_REFSTRINGLIT(tmp566),tmp567);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_fuel.sS1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta568));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta568));
        }
      }
      tmp569 = 1;
    }
  }
  threadData->lastEquationSolved = 5310;
}

/*
equation index: 5311
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_TPV.N >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_TPV.N, has value: " + String(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_TPV.N, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5311(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5311};
  modelica_boolean tmp570;
  static const MMC_DEFSTRINGLIT(tmp571,130,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_TPV.N, has value: ");
  modelica_string tmp572;
  modelica_metatype tmpMeta573;
  static int tmp574 = 0;
  if(!tmp574)
  {
    tmp570 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[66]] /* disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_TPV.N PARAM */),((modelica_integer) 1));
    if(!tmp570)
    {
      tmp572 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[66]] /* disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_TPV.N PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta573 = stringAppend(MMC_REFSTRINGLIT(tmp571),tmp572);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_TPV.N >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta573));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta573));
        }
      }
      tmp574 = 1;
    }
  }
  threadData->lastEquationSolved = 5311;
}

/*
equation index: 5312
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_TPV.Lm >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_TPV.Lm, has value: " + String(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_TPV.Lm, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5312(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5312};
  modelica_boolean tmp575;
  static const MMC_DEFSTRINGLIT(tmp576,131,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_TPV.Lm, has value: ");
  modelica_string tmp577;
  modelica_metatype tmpMeta578;
  static int tmp579 = 0;
  if(!tmp579)
  {
    tmp575 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[64]] /* disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_TPV.Lm PARAM */),((modelica_integer) 1));
    if(!tmp575)
    {
      tmp577 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[64]] /* disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_TPV.Lm PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta578 = stringAppend(MMC_REFSTRINGLIT(tmp576),tmp577);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_TPV.Lm >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta578));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta578));
        }
      }
      tmp579 = 1;
    }
  }
  threadData->lastEquationSolved = 5312;
}

/*
equation index: 5313
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_TPV.sM >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_TPV.sM, has value: " + String(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_TPV.sM, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5313(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5313};
  modelica_boolean tmp580;
  static const MMC_DEFSTRINGLIT(tmp581,131,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_TPV.sM, has value: ");
  modelica_string tmp582;
  modelica_metatype tmpMeta583;
  static int tmp584 = 0;
  if(!tmp584)
  {
    tmp580 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[67]] /* disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_TPV.sM PARAM */),((modelica_integer) 1));
    if(!tmp580)
    {
      tmp582 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[67]] /* disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_TPV.sM PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta583 = stringAppend(MMC_REFSTRINGLIT(tmp581),tmp582);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_TPV.sM >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta583));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta583));
        }
      }
      tmp584 = 1;
    }
  }
  threadData->lastEquationSolved = 5313;
}

/*
equation index: 5314
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_TPV.Ls1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_TPV.Ls1, has value: " + String(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_TPV.Ls1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5314(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5314};
  modelica_boolean tmp585;
  static const MMC_DEFSTRINGLIT(tmp586,132,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_TPV.Ls1, has value: ");
  modelica_string tmp587;
  modelica_metatype tmpMeta588;
  static int tmp589 = 0;
  if(!tmp589)
  {
    tmp585 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[65]] /* disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_TPV.Ls1 PARAM */),((modelica_integer) 1));
    if(!tmp585)
    {
      tmp587 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[65]] /* disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_TPV.Ls1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta588 = stringAppend(MMC_REFSTRINGLIT(tmp586),tmp587);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_TPV.Ls1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta588));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta588));
        }
      }
      tmp589 = 1;
    }
  }
  threadData->lastEquationSolved = 5314;
}

/*
equation index: 5315
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_TPV.sS1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_TPV.sS1, has value: " + String(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_TPV.sS1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5315(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5315};
  modelica_boolean tmp590;
  static const MMC_DEFSTRINGLIT(tmp591,132,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_TPV.sS1, has value: ");
  modelica_string tmp592;
  modelica_metatype tmpMeta593;
  static int tmp594 = 0;
  if(!tmp594)
  {
    tmp590 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[68]] /* disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_TPV.sS1 PARAM */),((modelica_integer) 1));
    if(!tmp590)
    {
      tmp592 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[68]] /* disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_TPV.sS1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta593 = stringAppend(MMC_REFSTRINGLIT(tmp591),tmp592);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_TPV.sS1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta593));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta593));
        }
      }
      tmp594 = 1;
    }
  }
  threadData->lastEquationSolved = 5315;
}

/*
equation index: 5316
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield2.N >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield2.N, has value: " + String(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield2.N, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5316(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5316};
  modelica_boolean tmp595;
  static const MMC_DEFSTRINGLIT(tmp596,134,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield2.N, has value: ");
  modelica_string tmp597;
  modelica_metatype tmpMeta598;
  static int tmp599 = 0;
  if(!tmp599)
  {
    tmp595 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[81]] /* disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield2.N PARAM */),((modelica_integer) 1));
    if(!tmp595)
    {
      tmp597 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[81]] /* disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield2.N PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta598 = stringAppend(MMC_REFSTRINGLIT(tmp596),tmp597);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield2.N >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta598));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta598));
        }
      }
      tmp599 = 1;
    }
  }
  threadData->lastEquationSolved = 5316;
}

/*
equation index: 5317
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield2.Lm >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield2.Lm, has value: " + String(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield2.Lm, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5317(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5317};
  modelica_boolean tmp600;
  static const MMC_DEFSTRINGLIT(tmp601,135,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield2.Lm, has value: ");
  modelica_string tmp602;
  modelica_metatype tmpMeta603;
  static int tmp604 = 0;
  if(!tmp604)
  {
    tmp600 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[79]] /* disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield2.Lm PARAM */),((modelica_integer) 1));
    if(!tmp600)
    {
      tmp602 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[79]] /* disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield2.Lm PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta603 = stringAppend(MMC_REFSTRINGLIT(tmp601),tmp602);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield2.Lm >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta603));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta603));
        }
      }
      tmp604 = 1;
    }
  }
  threadData->lastEquationSolved = 5317;
}

/*
equation index: 5318
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield2.sM >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield2.sM, has value: " + String(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield2.sM, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5318(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5318};
  modelica_boolean tmp605;
  static const MMC_DEFSTRINGLIT(tmp606,135,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield2.sM, has value: ");
  modelica_string tmp607;
  modelica_metatype tmpMeta608;
  static int tmp609 = 0;
  if(!tmp609)
  {
    tmp605 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[82]] /* disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield2.sM PARAM */),((modelica_integer) 1));
    if(!tmp605)
    {
      tmp607 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[82]] /* disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield2.sM PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta608 = stringAppend(MMC_REFSTRINGLIT(tmp606),tmp607);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield2.sM >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta608));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta608));
        }
      }
      tmp609 = 1;
    }
  }
  threadData->lastEquationSolved = 5318;
}

/*
equation index: 5319
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield2.Ls1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield2.Ls1, has value: " + String(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield2.Ls1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5319(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5319};
  modelica_boolean tmp610;
  static const MMC_DEFSTRINGLIT(tmp611,136,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield2.Ls1, has value: ");
  modelica_string tmp612;
  modelica_metatype tmpMeta613;
  static int tmp614 = 0;
  if(!tmp614)
  {
    tmp610 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[80]] /* disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield2.Ls1 PARAM */),((modelica_integer) 1));
    if(!tmp610)
    {
      tmp612 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[80]] /* disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield2.Ls1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta613 = stringAppend(MMC_REFSTRINGLIT(tmp611),tmp612);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield2.Ls1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta613));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta613));
        }
      }
      tmp614 = 1;
    }
  }
  threadData->lastEquationSolved = 5319;
}

/*
equation index: 5320
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield2.sS1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield2.sS1, has value: " + String(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield2.sS1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5320(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5320};
  modelica_boolean tmp615;
  static const MMC_DEFSTRINGLIT(tmp616,136,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield2.sS1, has value: ");
  modelica_string tmp617;
  modelica_metatype tmpMeta618;
  static int tmp619 = 0;
  if(!tmp619)
  {
    tmp615 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[83]] /* disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield2.sS1 PARAM */),((modelica_integer) 1));
    if(!tmp615)
    {
      tmp617 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[83]] /* disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield2.sS1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta618 = stringAppend(MMC_REFSTRINGLIT(tmp616),tmp617);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection2.circularSegmentOverlapBySections_shield2.sS1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta618));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta618));
        }
      }
      tmp619 = 1;
    }
  }
  threadData->lastEquationSolved = 5320;
}

/*
equation index: 5321
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection2.fracRad_TPV.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.diskSection2.fracRad_TPV.Gr_base, has value: " + String(disk.twoFaceDiskSection10.diskSection2.fracRad_TPV.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5321(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5321};
  modelica_boolean tmp620;
  static const MMC_DEFSTRINGLIT(tmp621,113,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.diskSection2.fracRad_TPV.Gr_base, has value: ");
  modelica_string tmp622;
  modelica_metatype tmpMeta623;
  static int tmp624 = 0;
  if(!tmp624)
  {
    tmp620 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[260]] /* disk.twoFaceDiskSection10.diskSection2.fracRad_TPV.Gr_base PARAM */),0.0);
    if(!tmp620)
    {
      tmp622 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[260]] /* disk.twoFaceDiskSection10.diskSection2.fracRad_TPV.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta623 = stringAppend(MMC_REFSTRINGLIT(tmp621),tmp622);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection2.fracRad_TPV.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta623));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta623));
        }
      }
      tmp624 = 1;
    }
  }
  threadData->lastEquationSolved = 5321;
}

/*
equation index: 5322
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection2.fracRad_shield2.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.diskSection2.fracRad_shield2.Gr_base, has value: " + String(disk.twoFaceDiskSection10.diskSection2.fracRad_shield2.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5322(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5322};
  modelica_boolean tmp625;
  static const MMC_DEFSTRINGLIT(tmp626,117,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.diskSection2.fracRad_shield2.Gr_base, has value: ");
  modelica_string tmp627;
  modelica_metatype tmpMeta628;
  static int tmp629 = 0;
  if(!tmp629)
  {
    tmp625 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[263]] /* disk.twoFaceDiskSection10.diskSection2.fracRad_shield2.Gr_base PARAM */),0.0);
    if(!tmp625)
    {
      tmp627 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[263]] /* disk.twoFaceDiskSection10.diskSection2.fracRad_shield2.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta628 = stringAppend(MMC_REFSTRINGLIT(tmp626),tmp627);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection2.fracRad_shield2.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta628));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta628));
        }
      }
      tmp629 = 1;
    }
  }
  threadData->lastEquationSolved = 5322;
}

/*
equation index: 5323
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection2.fracRad_shield1.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.diskSection2.fracRad_shield1.Gr_base, has value: " + String(disk.twoFaceDiskSection10.diskSection2.fracRad_shield1.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5323(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5323};
  modelica_boolean tmp630;
  static const MMC_DEFSTRINGLIT(tmp631,117,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.diskSection2.fracRad_shield1.Gr_base, has value: ");
  modelica_string tmp632;
  modelica_metatype tmpMeta633;
  static int tmp634 = 0;
  if(!tmp634)
  {
    tmp630 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[262]] /* disk.twoFaceDiskSection10.diskSection2.fracRad_shield1.Gr_base PARAM */),0.0);
    if(!tmp630)
    {
      tmp632 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[262]] /* disk.twoFaceDiskSection10.diskSection2.fracRad_shield1.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta633 = stringAppend(MMC_REFSTRINGLIT(tmp631),tmp632);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection2.fracRad_shield1.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta633));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta633));
        }
      }
      tmp634 = 1;
    }
  }
  threadData->lastEquationSolved = 5323;
}

/*
equation index: 5324
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection2.fracRad_fuel.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.diskSection2.fracRad_fuel.Gr_base, has value: " + String(disk.twoFaceDiskSection10.diskSection2.fracRad_fuel.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5324(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5324};
  modelica_boolean tmp635;
  static const MMC_DEFSTRINGLIT(tmp636,114,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.diskSection2.fracRad_fuel.Gr_base, has value: ");
  modelica_string tmp637;
  modelica_metatype tmpMeta638;
  static int tmp639 = 0;
  if(!tmp639)
  {
    tmp635 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[261]] /* disk.twoFaceDiskSection10.diskSection2.fracRad_fuel.Gr_base PARAM */),0.0);
    if(!tmp635)
    {
      tmp637 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[261]] /* disk.twoFaceDiskSection10.diskSection2.fracRad_fuel.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta638 = stringAppend(MMC_REFSTRINGLIT(tmp636),tmp637);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection2.fracRad_fuel.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta638));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta638));
        }
      }
      tmp639 = 1;
    }
  }
  threadData->lastEquationSolved = 5324;
}

/*
equation index: 5325
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.T_start, has value: " + String(disk.twoFaceDiskSection10.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5325(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5325};
  modelica_boolean tmp640;
  static const MMC_DEFSTRINGLIT(tmp641,88,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.T_start, has value: ");
  modelica_string tmp642;
  modelica_metatype tmpMeta643;
  static int tmp644 = 0;
  if(!tmp644)
  {
    tmp640 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[144]] /* disk.twoFaceDiskSection10.T_start PARAM */),0.0);
    if(!tmp640)
    {
      tmp642 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[144]] /* disk.twoFaceDiskSection10.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta643 = stringAppend(MMC_REFSTRINGLIT(tmp641),tmp642);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",351,5,351,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta643));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",351,5,351,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta643));
        }
      }
      tmp644 = 1;
    }
  }
  threadData->lastEquationSolved = 5325;
}

/*
equation index: 5326
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection2.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.diskSection2.T_start, has value: " + String(disk.twoFaceDiskSection10.diskSection2.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5326(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5326};
  modelica_boolean tmp645;
  static const MMC_DEFSTRINGLIT(tmp646,101,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.diskSection2.T_start, has value: ");
  modelica_string tmp647;
  modelica_metatype tmpMeta648;
  static int tmp649 = 0;
  if(!tmp649)
  {
    tmp645 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[206]] /* disk.twoFaceDiskSection10.diskSection2.T_start PARAM */),0.0);
    if(!tmp645)
    {
      tmp647 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[206]] /* disk.twoFaceDiskSection10.diskSection2.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta648 = stringAppend(MMC_REFSTRINGLIT(tmp646),tmp647);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection2.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta648));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta648));
        }
      }
      tmp649 = 1;
    }
  }
  threadData->lastEquationSolved = 5326;
}

/*
equation index: 5327
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield1.N >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield1.N, has value: " + String(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield1.N, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5327(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5327};
  modelica_boolean tmp650;
  static const MMC_DEFSTRINGLIT(tmp651,134,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield1.N, has value: ");
  modelica_string tmp652;
  modelica_metatype tmpMeta653;
  static int tmp654 = 0;
  if(!tmp654)
  {
    tmp650 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[55]] /* disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield1.N PARAM */),((modelica_integer) 1));
    if(!tmp650)
    {
      tmp652 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[55]] /* disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield1.N PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta653 = stringAppend(MMC_REFSTRINGLIT(tmp651),tmp652);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield1.N >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta653));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta653));
        }
      }
      tmp654 = 1;
    }
  }
  threadData->lastEquationSolved = 5327;
}

/*
equation index: 5328
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield1.Lm >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield1.Lm, has value: " + String(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield1.Lm, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5328(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5328};
  modelica_boolean tmp655;
  static const MMC_DEFSTRINGLIT(tmp656,135,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield1.Lm, has value: ");
  modelica_string tmp657;
  modelica_metatype tmpMeta658;
  static int tmp659 = 0;
  if(!tmp659)
  {
    tmp655 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[53]] /* disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield1.Lm PARAM */),((modelica_integer) 1));
    if(!tmp655)
    {
      tmp657 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[53]] /* disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield1.Lm PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta658 = stringAppend(MMC_REFSTRINGLIT(tmp656),tmp657);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield1.Lm >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta658));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta658));
        }
      }
      tmp659 = 1;
    }
  }
  threadData->lastEquationSolved = 5328;
}

/*
equation index: 5329
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield1.sM >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield1.sM, has value: " + String(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield1.sM, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5329(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5329};
  modelica_boolean tmp660;
  static const MMC_DEFSTRINGLIT(tmp661,135,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield1.sM, has value: ");
  modelica_string tmp662;
  modelica_metatype tmpMeta663;
  static int tmp664 = 0;
  if(!tmp664)
  {
    tmp660 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[56]] /* disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield1.sM PARAM */),((modelica_integer) 1));
    if(!tmp660)
    {
      tmp662 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[56]] /* disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield1.sM PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta663 = stringAppend(MMC_REFSTRINGLIT(tmp661),tmp662);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield1.sM >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta663));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta663));
        }
      }
      tmp664 = 1;
    }
  }
  threadData->lastEquationSolved = 5329;
}

/*
equation index: 5330
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield1.Ls1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield1.Ls1, has value: " + String(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield1.Ls1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5330(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5330};
  modelica_boolean tmp665;
  static const MMC_DEFSTRINGLIT(tmp666,136,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield1.Ls1, has value: ");
  modelica_string tmp667;
  modelica_metatype tmpMeta668;
  static int tmp669 = 0;
  if(!tmp669)
  {
    tmp665 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[54]] /* disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield1.Ls1 PARAM */),((modelica_integer) 1));
    if(!tmp665)
    {
      tmp667 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[54]] /* disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield1.Ls1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta668 = stringAppend(MMC_REFSTRINGLIT(tmp666),tmp667);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield1.Ls1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta668));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta668));
        }
      }
      tmp669 = 1;
    }
  }
  threadData->lastEquationSolved = 5330;
}

/*
equation index: 5331
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield1.sS1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield1.sS1, has value: " + String(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield1.sS1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5331(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5331};
  modelica_boolean tmp670;
  static const MMC_DEFSTRINGLIT(tmp671,136,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield1.sS1, has value: ");
  modelica_string tmp672;
  modelica_metatype tmpMeta673;
  static int tmp674 = 0;
  if(!tmp674)
  {
    tmp670 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[57]] /* disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield1.sS1 PARAM */),((modelica_integer) 1));
    if(!tmp670)
    {
      tmp672 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[57]] /* disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield1.sS1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta673 = stringAppend(MMC_REFSTRINGLIT(tmp671),tmp672);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield1.sS1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta673));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta673));
        }
      }
      tmp674 = 1;
    }
  }
  threadData->lastEquationSolved = 5331;
}

/*
equation index: 5332
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_fuel.N >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_fuel.N, has value: " + String(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_fuel.N, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5332(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5332};
  modelica_boolean tmp675;
  static const MMC_DEFSTRINGLIT(tmp676,131,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_fuel.N, has value: ");
  modelica_string tmp677;
  modelica_metatype tmpMeta678;
  static int tmp679 = 0;
  if(!tmp679)
  {
    tmp675 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[50]] /* disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_fuel.N PARAM */),((modelica_integer) 1));
    if(!tmp675)
    {
      tmp677 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[50]] /* disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_fuel.N PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta678 = stringAppend(MMC_REFSTRINGLIT(tmp676),tmp677);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_fuel.N >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta678));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta678));
        }
      }
      tmp679 = 1;
    }
  }
  threadData->lastEquationSolved = 5332;
}

/*
equation index: 5333
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_fuel.Lm >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_fuel.Lm, has value: " + String(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_fuel.Lm, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5333(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5333};
  modelica_boolean tmp680;
  static const MMC_DEFSTRINGLIT(tmp681,132,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_fuel.Lm, has value: ");
  modelica_string tmp682;
  modelica_metatype tmpMeta683;
  static int tmp684 = 0;
  if(!tmp684)
  {
    tmp680 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[48]] /* disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_fuel.Lm PARAM */),((modelica_integer) 1));
    if(!tmp680)
    {
      tmp682 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[48]] /* disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_fuel.Lm PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta683 = stringAppend(MMC_REFSTRINGLIT(tmp681),tmp682);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_fuel.Lm >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta683));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta683));
        }
      }
      tmp684 = 1;
    }
  }
  threadData->lastEquationSolved = 5333;
}

/*
equation index: 5334
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_fuel.sM >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_fuel.sM, has value: " + String(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_fuel.sM, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5334(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5334};
  modelica_boolean tmp685;
  static const MMC_DEFSTRINGLIT(tmp686,132,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_fuel.sM, has value: ");
  modelica_string tmp687;
  modelica_metatype tmpMeta688;
  static int tmp689 = 0;
  if(!tmp689)
  {
    tmp685 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[51]] /* disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_fuel.sM PARAM */),((modelica_integer) 1));
    if(!tmp685)
    {
      tmp687 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[51]] /* disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_fuel.sM PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta688 = stringAppend(MMC_REFSTRINGLIT(tmp686),tmp687);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_fuel.sM >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta688));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta688));
        }
      }
      tmp689 = 1;
    }
  }
  threadData->lastEquationSolved = 5334;
}

/*
equation index: 5335
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_fuel.Ls1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_fuel.Ls1, has value: " + String(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_fuel.Ls1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5335(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5335};
  modelica_boolean tmp690;
  static const MMC_DEFSTRINGLIT(tmp691,133,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_fuel.Ls1, has value: ");
  modelica_string tmp692;
  modelica_metatype tmpMeta693;
  static int tmp694 = 0;
  if(!tmp694)
  {
    tmp690 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[49]] /* disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_fuel.Ls1 PARAM */),((modelica_integer) 1));
    if(!tmp690)
    {
      tmp692 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[49]] /* disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_fuel.Ls1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta693 = stringAppend(MMC_REFSTRINGLIT(tmp691),tmp692);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_fuel.Ls1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta693));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta693));
        }
      }
      tmp694 = 1;
    }
  }
  threadData->lastEquationSolved = 5335;
}

/*
equation index: 5336
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_fuel.sS1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_fuel.sS1, has value: " + String(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_fuel.sS1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5336(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5336};
  modelica_boolean tmp695;
  static const MMC_DEFSTRINGLIT(tmp696,133,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_fuel.sS1, has value: ");
  modelica_string tmp697;
  modelica_metatype tmpMeta698;
  static int tmp699 = 0;
  if(!tmp699)
  {
    tmp695 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[52]] /* disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_fuel.sS1 PARAM */),((modelica_integer) 1));
    if(!tmp695)
    {
      tmp697 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[52]] /* disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_fuel.sS1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta698 = stringAppend(MMC_REFSTRINGLIT(tmp696),tmp697);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_fuel.sS1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta698));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta698));
        }
      }
      tmp699 = 1;
    }
  }
  threadData->lastEquationSolved = 5336;
}

/*
equation index: 5337
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_TPV.N >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_TPV.N, has value: " + String(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_TPV.N, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5337(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5337};
  modelica_boolean tmp700;
  static const MMC_DEFSTRINGLIT(tmp701,130,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_TPV.N, has value: ");
  modelica_string tmp702;
  modelica_metatype tmpMeta703;
  static int tmp704 = 0;
  if(!tmp704)
  {
    tmp700 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[45]] /* disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_TPV.N PARAM */),((modelica_integer) 1));
    if(!tmp700)
    {
      tmp702 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[45]] /* disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_TPV.N PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta703 = stringAppend(MMC_REFSTRINGLIT(tmp701),tmp702);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_TPV.N >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta703));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta703));
        }
      }
      tmp704 = 1;
    }
  }
  threadData->lastEquationSolved = 5337;
}

/*
equation index: 5338
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_TPV.Lm >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_TPV.Lm, has value: " + String(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_TPV.Lm, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5338(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5338};
  modelica_boolean tmp705;
  static const MMC_DEFSTRINGLIT(tmp706,131,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_TPV.Lm, has value: ");
  modelica_string tmp707;
  modelica_metatype tmpMeta708;
  static int tmp709 = 0;
  if(!tmp709)
  {
    tmp705 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[43]] /* disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_TPV.Lm PARAM */),((modelica_integer) 1));
    if(!tmp705)
    {
      tmp707 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[43]] /* disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_TPV.Lm PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta708 = stringAppend(MMC_REFSTRINGLIT(tmp706),tmp707);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_TPV.Lm >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta708));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta708));
        }
      }
      tmp709 = 1;
    }
  }
  threadData->lastEquationSolved = 5338;
}

/*
equation index: 5339
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_TPV.sM >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_TPV.sM, has value: " + String(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_TPV.sM, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5339(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5339};
  modelica_boolean tmp710;
  static const MMC_DEFSTRINGLIT(tmp711,131,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_TPV.sM, has value: ");
  modelica_string tmp712;
  modelica_metatype tmpMeta713;
  static int tmp714 = 0;
  if(!tmp714)
  {
    tmp710 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[46]] /* disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_TPV.sM PARAM */),((modelica_integer) 1));
    if(!tmp710)
    {
      tmp712 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[46]] /* disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_TPV.sM PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta713 = stringAppend(MMC_REFSTRINGLIT(tmp711),tmp712);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_TPV.sM >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta713));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta713));
        }
      }
      tmp714 = 1;
    }
  }
  threadData->lastEquationSolved = 5339;
}

/*
equation index: 5340
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_TPV.Ls1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_TPV.Ls1, has value: " + String(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_TPV.Ls1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5340(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5340};
  modelica_boolean tmp715;
  static const MMC_DEFSTRINGLIT(tmp716,132,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_TPV.Ls1, has value: ");
  modelica_string tmp717;
  modelica_metatype tmpMeta718;
  static int tmp719 = 0;
  if(!tmp719)
  {
    tmp715 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[44]] /* disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_TPV.Ls1 PARAM */),((modelica_integer) 1));
    if(!tmp715)
    {
      tmp717 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[44]] /* disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_TPV.Ls1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta718 = stringAppend(MMC_REFSTRINGLIT(tmp716),tmp717);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_TPV.Ls1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta718));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta718));
        }
      }
      tmp719 = 1;
    }
  }
  threadData->lastEquationSolved = 5340;
}

/*
equation index: 5341
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_TPV.sS1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_TPV.sS1, has value: " + String(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_TPV.sS1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5341(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5341};
  modelica_boolean tmp720;
  static const MMC_DEFSTRINGLIT(tmp721,132,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_TPV.sS1, has value: ");
  modelica_string tmp722;
  modelica_metatype tmpMeta723;
  static int tmp724 = 0;
  if(!tmp724)
  {
    tmp720 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[47]] /* disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_TPV.sS1 PARAM */),((modelica_integer) 1));
    if(!tmp720)
    {
      tmp722 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[47]] /* disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_TPV.sS1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta723 = stringAppend(MMC_REFSTRINGLIT(tmp721),tmp722);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_TPV.sS1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta723));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta723));
        }
      }
      tmp724 = 1;
    }
  }
  threadData->lastEquationSolved = 5341;
}

/*
equation index: 5342
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield2.N >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield2.N, has value: " + String(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield2.N, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5342(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5342};
  modelica_boolean tmp725;
  static const MMC_DEFSTRINGLIT(tmp726,134,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield2.N, has value: ");
  modelica_string tmp727;
  modelica_metatype tmpMeta728;
  static int tmp729 = 0;
  if(!tmp729)
  {
    tmp725 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[60]] /* disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield2.N PARAM */),((modelica_integer) 1));
    if(!tmp725)
    {
      tmp727 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[60]] /* disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield2.N PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta728 = stringAppend(MMC_REFSTRINGLIT(tmp726),tmp727);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield2.N >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta728));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta728));
        }
      }
      tmp729 = 1;
    }
  }
  threadData->lastEquationSolved = 5342;
}

/*
equation index: 5343
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield2.Lm >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield2.Lm, has value: " + String(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield2.Lm, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5343(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5343};
  modelica_boolean tmp730;
  static const MMC_DEFSTRINGLIT(tmp731,135,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield2.Lm, has value: ");
  modelica_string tmp732;
  modelica_metatype tmpMeta733;
  static int tmp734 = 0;
  if(!tmp734)
  {
    tmp730 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[58]] /* disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield2.Lm PARAM */),((modelica_integer) 1));
    if(!tmp730)
    {
      tmp732 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[58]] /* disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield2.Lm PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta733 = stringAppend(MMC_REFSTRINGLIT(tmp731),tmp732);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield2.Lm >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta733));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta733));
        }
      }
      tmp734 = 1;
    }
  }
  threadData->lastEquationSolved = 5343;
}

/*
equation index: 5344
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield2.sM >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield2.sM, has value: " + String(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield2.sM, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5344(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5344};
  modelica_boolean tmp735;
  static const MMC_DEFSTRINGLIT(tmp736,135,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield2.sM, has value: ");
  modelica_string tmp737;
  modelica_metatype tmpMeta738;
  static int tmp739 = 0;
  if(!tmp739)
  {
    tmp735 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[61]] /* disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield2.sM PARAM */),((modelica_integer) 1));
    if(!tmp735)
    {
      tmp737 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[61]] /* disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield2.sM PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta738 = stringAppend(MMC_REFSTRINGLIT(tmp736),tmp737);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield2.sM >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta738));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta738));
        }
      }
      tmp739 = 1;
    }
  }
  threadData->lastEquationSolved = 5344;
}

/*
equation index: 5345
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield2.Ls1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield2.Ls1, has value: " + String(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield2.Ls1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5345(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5345};
  modelica_boolean tmp740;
  static const MMC_DEFSTRINGLIT(tmp741,136,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield2.Ls1, has value: ");
  modelica_string tmp742;
  modelica_metatype tmpMeta743;
  static int tmp744 = 0;
  if(!tmp744)
  {
    tmp740 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[59]] /* disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield2.Ls1 PARAM */),((modelica_integer) 1));
    if(!tmp740)
    {
      tmp742 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[59]] /* disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield2.Ls1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta743 = stringAppend(MMC_REFSTRINGLIT(tmp741),tmp742);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield2.Ls1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta743));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta743));
        }
      }
      tmp744 = 1;
    }
  }
  threadData->lastEquationSolved = 5345;
}

/*
equation index: 5346
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield2.sS1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield2.sS1, has value: " + String(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield2.sS1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5346(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5346};
  modelica_boolean tmp745;
  static const MMC_DEFSTRINGLIT(tmp746,136,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield2.sS1, has value: ");
  modelica_string tmp747;
  modelica_metatype tmpMeta748;
  static int tmp749 = 0;
  if(!tmp749)
  {
    tmp745 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[62]] /* disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield2.sS1 PARAM */),((modelica_integer) 1));
    if(!tmp745)
    {
      tmp747 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[62]] /* disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield2.sS1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta748 = stringAppend(MMC_REFSTRINGLIT(tmp746),tmp747);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection1.circularSegmentOverlapBySections_shield2.sS1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta748));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta748));
        }
      }
      tmp749 = 1;
    }
  }
  threadData->lastEquationSolved = 5346;
}

/*
equation index: 5347
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection1.fracRad_TPV.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.diskSection1.fracRad_TPV.Gr_base, has value: " + String(disk.twoFaceDiskSection10.diskSection1.fracRad_TPV.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5347(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5347};
  modelica_boolean tmp750;
  static const MMC_DEFSTRINGLIT(tmp751,113,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.diskSection1.fracRad_TPV.Gr_base, has value: ");
  modelica_string tmp752;
  modelica_metatype tmpMeta753;
  static int tmp754 = 0;
  if(!tmp754)
  {
    tmp750 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[200]] /* disk.twoFaceDiskSection10.diskSection1.fracRad_TPV.Gr_base PARAM */),0.0);
    if(!tmp750)
    {
      tmp752 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[200]] /* disk.twoFaceDiskSection10.diskSection1.fracRad_TPV.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta753 = stringAppend(MMC_REFSTRINGLIT(tmp751),tmp752);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection1.fracRad_TPV.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta753));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta753));
        }
      }
      tmp754 = 1;
    }
  }
  threadData->lastEquationSolved = 5347;
}

/*
equation index: 5348
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection1.fracRad_shield2.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.diskSection1.fracRad_shield2.Gr_base, has value: " + String(disk.twoFaceDiskSection10.diskSection1.fracRad_shield2.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5348(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5348};
  modelica_boolean tmp755;
  static const MMC_DEFSTRINGLIT(tmp756,117,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.diskSection1.fracRad_shield2.Gr_base, has value: ");
  modelica_string tmp757;
  modelica_metatype tmpMeta758;
  static int tmp759 = 0;
  if(!tmp759)
  {
    tmp755 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[203]] /* disk.twoFaceDiskSection10.diskSection1.fracRad_shield2.Gr_base PARAM */),0.0);
    if(!tmp755)
    {
      tmp757 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[203]] /* disk.twoFaceDiskSection10.diskSection1.fracRad_shield2.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta758 = stringAppend(MMC_REFSTRINGLIT(tmp756),tmp757);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection1.fracRad_shield2.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta758));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta758));
        }
      }
      tmp759 = 1;
    }
  }
  threadData->lastEquationSolved = 5348;
}

/*
equation index: 5349
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection1.fracRad_shield1.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.diskSection1.fracRad_shield1.Gr_base, has value: " + String(disk.twoFaceDiskSection10.diskSection1.fracRad_shield1.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5349(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5349};
  modelica_boolean tmp760;
  static const MMC_DEFSTRINGLIT(tmp761,117,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.diskSection1.fracRad_shield1.Gr_base, has value: ");
  modelica_string tmp762;
  modelica_metatype tmpMeta763;
  static int tmp764 = 0;
  if(!tmp764)
  {
    tmp760 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[202]] /* disk.twoFaceDiskSection10.diskSection1.fracRad_shield1.Gr_base PARAM */),0.0);
    if(!tmp760)
    {
      tmp762 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[202]] /* disk.twoFaceDiskSection10.diskSection1.fracRad_shield1.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta763 = stringAppend(MMC_REFSTRINGLIT(tmp761),tmp762);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection1.fracRad_shield1.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta763));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta763));
        }
      }
      tmp764 = 1;
    }
  }
  threadData->lastEquationSolved = 5349;
}

/*
equation index: 5350
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection1.fracRad_fuel.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.diskSection1.fracRad_fuel.Gr_base, has value: " + String(disk.twoFaceDiskSection10.diskSection1.fracRad_fuel.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5350(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5350};
  modelica_boolean tmp765;
  static const MMC_DEFSTRINGLIT(tmp766,114,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.diskSection1.fracRad_fuel.Gr_base, has value: ");
  modelica_string tmp767;
  modelica_metatype tmpMeta768;
  static int tmp769 = 0;
  if(!tmp769)
  {
    tmp765 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[201]] /* disk.twoFaceDiskSection10.diskSection1.fracRad_fuel.Gr_base PARAM */),0.0);
    if(!tmp765)
    {
      tmp767 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[201]] /* disk.twoFaceDiskSection10.diskSection1.fracRad_fuel.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta768 = stringAppend(MMC_REFSTRINGLIT(tmp766),tmp767);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection1.fracRad_fuel.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta768));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta768));
        }
      }
      tmp769 = 1;
    }
  }
  threadData->lastEquationSolved = 5350;
}

/*
equation index: 5351
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection1.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.diskSection1.T_start, has value: " + String(disk.twoFaceDiskSection10.diskSection1.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5351(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5351};
  modelica_boolean tmp770;
  static const MMC_DEFSTRINGLIT(tmp771,101,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.diskSection1.T_start, has value: ");
  modelica_string tmp772;
  modelica_metatype tmpMeta773;
  static int tmp774 = 0;
  if(!tmp774)
  {
    tmp770 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[146]] /* disk.twoFaceDiskSection10.diskSection1.T_start PARAM */),0.0);
    if(!tmp770)
    {
      tmp772 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[146]] /* disk.twoFaceDiskSection10.diskSection1.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta773 = stringAppend(MMC_REFSTRINGLIT(tmp771),tmp772);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection1.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta773));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta773));
        }
      }
      tmp774 = 1;
    }
  }
  threadData->lastEquationSolved = 5351;
}

/*
equation index: 5352
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield1.N >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield1.N, has value: " + String(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield1.N, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5352(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5352};
  modelica_boolean tmp775;
  static const MMC_DEFSTRINGLIT(tmp776,133,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield1.N, has value: ");
  modelica_string tmp777;
  modelica_metatype tmpMeta778;
  static int tmp779 = 0;
  if(!tmp779)
  {
    tmp775 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[506]] /* disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield1.N PARAM */),((modelica_integer) 1));
    if(!tmp775)
    {
      tmp777 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[506]] /* disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield1.N PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta778 = stringAppend(MMC_REFSTRINGLIT(tmp776),tmp777);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield1.N >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta778));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta778));
        }
      }
      tmp779 = 1;
    }
  }
  threadData->lastEquationSolved = 5352;
}

/*
equation index: 5353
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield1.Lm >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield1.Lm, has value: " + String(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield1.Lm, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5353(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5353};
  modelica_boolean tmp780;
  static const MMC_DEFSTRINGLIT(tmp781,134,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield1.Lm, has value: ");
  modelica_string tmp782;
  modelica_metatype tmpMeta783;
  static int tmp784 = 0;
  if(!tmp784)
  {
    tmp780 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[504]] /* disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield1.Lm PARAM */),((modelica_integer) 1));
    if(!tmp780)
    {
      tmp782 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[504]] /* disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield1.Lm PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta783 = stringAppend(MMC_REFSTRINGLIT(tmp781),tmp782);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield1.Lm >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta783));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta783));
        }
      }
      tmp784 = 1;
    }
  }
  threadData->lastEquationSolved = 5353;
}

/*
equation index: 5354
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield1.sM >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield1.sM, has value: " + String(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield1.sM, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5354(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5354};
  modelica_boolean tmp785;
  static const MMC_DEFSTRINGLIT(tmp786,134,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield1.sM, has value: ");
  modelica_string tmp787;
  modelica_metatype tmpMeta788;
  static int tmp789 = 0;
  if(!tmp789)
  {
    tmp785 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[507]] /* disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield1.sM PARAM */),((modelica_integer) 1));
    if(!tmp785)
    {
      tmp787 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[507]] /* disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield1.sM PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta788 = stringAppend(MMC_REFSTRINGLIT(tmp786),tmp787);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield1.sM >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta788));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta788));
        }
      }
      tmp789 = 1;
    }
  }
  threadData->lastEquationSolved = 5354;
}

/*
equation index: 5355
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield1.Ls1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield1.Ls1, has value: " + String(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield1.Ls1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5355(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5355};
  modelica_boolean tmp790;
  static const MMC_DEFSTRINGLIT(tmp791,135,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield1.Ls1, has value: ");
  modelica_string tmp792;
  modelica_metatype tmpMeta793;
  static int tmp794 = 0;
  if(!tmp794)
  {
    tmp790 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[505]] /* disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield1.Ls1 PARAM */),((modelica_integer) 1));
    if(!tmp790)
    {
      tmp792 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[505]] /* disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield1.Ls1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta793 = stringAppend(MMC_REFSTRINGLIT(tmp791),tmp792);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield1.Ls1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta793));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta793));
        }
      }
      tmp794 = 1;
    }
  }
  threadData->lastEquationSolved = 5355;
}

/*
equation index: 5356
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield1.sS1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield1.sS1, has value: " + String(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield1.sS1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5356(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5356};
  modelica_boolean tmp795;
  static const MMC_DEFSTRINGLIT(tmp796,135,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield1.sS1, has value: ");
  modelica_string tmp797;
  modelica_metatype tmpMeta798;
  static int tmp799 = 0;
  if(!tmp799)
  {
    tmp795 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[508]] /* disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield1.sS1 PARAM */),((modelica_integer) 1));
    if(!tmp795)
    {
      tmp797 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[508]] /* disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield1.sS1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta798 = stringAppend(MMC_REFSTRINGLIT(tmp796),tmp797);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield1.sS1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta798));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta798));
        }
      }
      tmp799 = 1;
    }
  }
  threadData->lastEquationSolved = 5356;
}

/*
equation index: 5357
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_fuel.N >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_fuel.N, has value: " + String(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_fuel.N, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5357(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5357};
  modelica_boolean tmp800;
  static const MMC_DEFSTRINGLIT(tmp801,130,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_fuel.N, has value: ");
  modelica_string tmp802;
  modelica_metatype tmpMeta803;
  static int tmp804 = 0;
  if(!tmp804)
  {
    tmp800 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[501]] /* disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_fuel.N PARAM */),((modelica_integer) 1));
    if(!tmp800)
    {
      tmp802 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[501]] /* disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_fuel.N PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta803 = stringAppend(MMC_REFSTRINGLIT(tmp801),tmp802);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_fuel.N >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta803));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta803));
        }
      }
      tmp804 = 1;
    }
  }
  threadData->lastEquationSolved = 5357;
}

/*
equation index: 5358
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_fuel.Lm >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_fuel.Lm, has value: " + String(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_fuel.Lm, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5358(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5358};
  modelica_boolean tmp805;
  static const MMC_DEFSTRINGLIT(tmp806,131,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_fuel.Lm, has value: ");
  modelica_string tmp807;
  modelica_metatype tmpMeta808;
  static int tmp809 = 0;
  if(!tmp809)
  {
    tmp805 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[499]] /* disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_fuel.Lm PARAM */),((modelica_integer) 1));
    if(!tmp805)
    {
      tmp807 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[499]] /* disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_fuel.Lm PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta808 = stringAppend(MMC_REFSTRINGLIT(tmp806),tmp807);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_fuel.Lm >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta808));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta808));
        }
      }
      tmp809 = 1;
    }
  }
  threadData->lastEquationSolved = 5358;
}

/*
equation index: 5359
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_fuel.sM >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_fuel.sM, has value: " + String(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_fuel.sM, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5359(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5359};
  modelica_boolean tmp810;
  static const MMC_DEFSTRINGLIT(tmp811,131,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_fuel.sM, has value: ");
  modelica_string tmp812;
  modelica_metatype tmpMeta813;
  static int tmp814 = 0;
  if(!tmp814)
  {
    tmp810 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[502]] /* disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_fuel.sM PARAM */),((modelica_integer) 1));
    if(!tmp810)
    {
      tmp812 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[502]] /* disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_fuel.sM PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta813 = stringAppend(MMC_REFSTRINGLIT(tmp811),tmp812);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_fuel.sM >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta813));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta813));
        }
      }
      tmp814 = 1;
    }
  }
  threadData->lastEquationSolved = 5359;
}

/*
equation index: 5360
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_fuel.Ls1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_fuel.Ls1, has value: " + String(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_fuel.Ls1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5360(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5360};
  modelica_boolean tmp815;
  static const MMC_DEFSTRINGLIT(tmp816,132,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_fuel.Ls1, has value: ");
  modelica_string tmp817;
  modelica_metatype tmpMeta818;
  static int tmp819 = 0;
  if(!tmp819)
  {
    tmp815 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[500]] /* disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_fuel.Ls1 PARAM */),((modelica_integer) 1));
    if(!tmp815)
    {
      tmp817 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[500]] /* disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_fuel.Ls1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta818 = stringAppend(MMC_REFSTRINGLIT(tmp816),tmp817);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_fuel.Ls1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta818));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta818));
        }
      }
      tmp819 = 1;
    }
  }
  threadData->lastEquationSolved = 5360;
}

/*
equation index: 5361
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_fuel.sS1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_fuel.sS1, has value: " + String(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_fuel.sS1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5361(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5361};
  modelica_boolean tmp820;
  static const MMC_DEFSTRINGLIT(tmp821,132,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_fuel.sS1, has value: ");
  modelica_string tmp822;
  modelica_metatype tmpMeta823;
  static int tmp824 = 0;
  if(!tmp824)
  {
    tmp820 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[503]] /* disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_fuel.sS1 PARAM */),((modelica_integer) 1));
    if(!tmp820)
    {
      tmp822 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[503]] /* disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_fuel.sS1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta823 = stringAppend(MMC_REFSTRINGLIT(tmp821),tmp822);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_fuel.sS1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta823));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta823));
        }
      }
      tmp824 = 1;
    }
  }
  threadData->lastEquationSolved = 5361;
}

/*
equation index: 5362
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_TPV.N >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_TPV.N, has value: " + String(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_TPV.N, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5362(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5362};
  modelica_boolean tmp825;
  static const MMC_DEFSTRINGLIT(tmp826,129,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_TPV.N, has value: ");
  modelica_string tmp827;
  modelica_metatype tmpMeta828;
  static int tmp829 = 0;
  if(!tmp829)
  {
    tmp825 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[496]] /* disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_TPV.N PARAM */),((modelica_integer) 1));
    if(!tmp825)
    {
      tmp827 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[496]] /* disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_TPV.N PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta828 = stringAppend(MMC_REFSTRINGLIT(tmp826),tmp827);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_TPV.N >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta828));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta828));
        }
      }
      tmp829 = 1;
    }
  }
  threadData->lastEquationSolved = 5362;
}

/*
equation index: 5363
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_TPV.Lm >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_TPV.Lm, has value: " + String(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_TPV.Lm, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5363(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5363};
  modelica_boolean tmp830;
  static const MMC_DEFSTRINGLIT(tmp831,130,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_TPV.Lm, has value: ");
  modelica_string tmp832;
  modelica_metatype tmpMeta833;
  static int tmp834 = 0;
  if(!tmp834)
  {
    tmp830 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[494]] /* disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_TPV.Lm PARAM */),((modelica_integer) 1));
    if(!tmp830)
    {
      tmp832 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[494]] /* disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_TPV.Lm PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta833 = stringAppend(MMC_REFSTRINGLIT(tmp831),tmp832);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_TPV.Lm >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta833));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta833));
        }
      }
      tmp834 = 1;
    }
  }
  threadData->lastEquationSolved = 5363;
}

/*
equation index: 5364
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_TPV.sM >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_TPV.sM, has value: " + String(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_TPV.sM, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5364(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5364};
  modelica_boolean tmp835;
  static const MMC_DEFSTRINGLIT(tmp836,130,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_TPV.sM, has value: ");
  modelica_string tmp837;
  modelica_metatype tmpMeta838;
  static int tmp839 = 0;
  if(!tmp839)
  {
    tmp835 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[497]] /* disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_TPV.sM PARAM */),((modelica_integer) 1));
    if(!tmp835)
    {
      tmp837 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[497]] /* disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_TPV.sM PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta838 = stringAppend(MMC_REFSTRINGLIT(tmp836),tmp837);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_TPV.sM >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta838));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta838));
        }
      }
      tmp839 = 1;
    }
  }
  threadData->lastEquationSolved = 5364;
}

/*
equation index: 5365
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_TPV.Ls1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_TPV.Ls1, has value: " + String(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_TPV.Ls1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5365(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5365};
  modelica_boolean tmp840;
  static const MMC_DEFSTRINGLIT(tmp841,131,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_TPV.Ls1, has value: ");
  modelica_string tmp842;
  modelica_metatype tmpMeta843;
  static int tmp844 = 0;
  if(!tmp844)
  {
    tmp840 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[495]] /* disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_TPV.Ls1 PARAM */),((modelica_integer) 1));
    if(!tmp840)
    {
      tmp842 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[495]] /* disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_TPV.Ls1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta843 = stringAppend(MMC_REFSTRINGLIT(tmp841),tmp842);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_TPV.Ls1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta843));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta843));
        }
      }
      tmp844 = 1;
    }
  }
  threadData->lastEquationSolved = 5365;
}

/*
equation index: 5366
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_TPV.sS1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_TPV.sS1, has value: " + String(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_TPV.sS1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5366(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5366};
  modelica_boolean tmp845;
  static const MMC_DEFSTRINGLIT(tmp846,131,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_TPV.sS1, has value: ");
  modelica_string tmp847;
  modelica_metatype tmpMeta848;
  static int tmp849 = 0;
  if(!tmp849)
  {
    tmp845 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[498]] /* disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_TPV.sS1 PARAM */),((modelica_integer) 1));
    if(!tmp845)
    {
      tmp847 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[498]] /* disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_TPV.sS1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta848 = stringAppend(MMC_REFSTRINGLIT(tmp846),tmp847);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_TPV.sS1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta848));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta848));
        }
      }
      tmp849 = 1;
    }
  }
  threadData->lastEquationSolved = 5366;
}

/*
equation index: 5367
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield2.N >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield2.N, has value: " + String(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield2.N, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5367(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5367};
  modelica_boolean tmp850;
  static const MMC_DEFSTRINGLIT(tmp851,133,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield2.N, has value: ");
  modelica_string tmp852;
  modelica_metatype tmpMeta853;
  static int tmp854 = 0;
  if(!tmp854)
  {
    tmp850 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[511]] /* disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield2.N PARAM */),((modelica_integer) 1));
    if(!tmp850)
    {
      tmp852 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[511]] /* disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield2.N PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta853 = stringAppend(MMC_REFSTRINGLIT(tmp851),tmp852);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield2.N >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta853));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta853));
        }
      }
      tmp854 = 1;
    }
  }
  threadData->lastEquationSolved = 5367;
}

/*
equation index: 5368
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield2.Lm >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield2.Lm, has value: " + String(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield2.Lm, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5368(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5368};
  modelica_boolean tmp855;
  static const MMC_DEFSTRINGLIT(tmp856,134,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield2.Lm, has value: ");
  modelica_string tmp857;
  modelica_metatype tmpMeta858;
  static int tmp859 = 0;
  if(!tmp859)
  {
    tmp855 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[509]] /* disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield2.Lm PARAM */),((modelica_integer) 1));
    if(!tmp855)
    {
      tmp857 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[509]] /* disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield2.Lm PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta858 = stringAppend(MMC_REFSTRINGLIT(tmp856),tmp857);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield2.Lm >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta858));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta858));
        }
      }
      tmp859 = 1;
    }
  }
  threadData->lastEquationSolved = 5368;
}

/*
equation index: 5369
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield2.sM >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield2.sM, has value: " + String(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield2.sM, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5369(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5369};
  modelica_boolean tmp860;
  static const MMC_DEFSTRINGLIT(tmp861,134,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield2.sM, has value: ");
  modelica_string tmp862;
  modelica_metatype tmpMeta863;
  static int tmp864 = 0;
  if(!tmp864)
  {
    tmp860 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[512]] /* disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield2.sM PARAM */),((modelica_integer) 1));
    if(!tmp860)
    {
      tmp862 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[512]] /* disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield2.sM PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta863 = stringAppend(MMC_REFSTRINGLIT(tmp861),tmp862);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield2.sM >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta863));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta863));
        }
      }
      tmp864 = 1;
    }
  }
  threadData->lastEquationSolved = 5369;
}

/*
equation index: 5370
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield2.Ls1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield2.Ls1, has value: " + String(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield2.Ls1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5370(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5370};
  modelica_boolean tmp865;
  static const MMC_DEFSTRINGLIT(tmp866,135,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield2.Ls1, has value: ");
  modelica_string tmp867;
  modelica_metatype tmpMeta868;
  static int tmp869 = 0;
  if(!tmp869)
  {
    tmp865 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[510]] /* disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield2.Ls1 PARAM */),((modelica_integer) 1));
    if(!tmp865)
    {
      tmp867 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[510]] /* disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield2.Ls1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta868 = stringAppend(MMC_REFSTRINGLIT(tmp866),tmp867);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield2.Ls1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta868));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta868));
        }
      }
      tmp869 = 1;
    }
  }
  threadData->lastEquationSolved = 5370;
}

/*
equation index: 5371
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield2.sS1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield2.sS1, has value: " + String(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield2.sS1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5371(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5371};
  modelica_boolean tmp870;
  static const MMC_DEFSTRINGLIT(tmp871,135,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield2.sS1, has value: ");
  modelica_string tmp872;
  modelica_metatype tmpMeta873;
  static int tmp874 = 0;
  if(!tmp874)
  {
    tmp870 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[513]] /* disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield2.sS1 PARAM */),((modelica_integer) 1));
    if(!tmp870)
    {
      tmp872 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[513]] /* disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield2.sS1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta873 = stringAppend(MMC_REFSTRINGLIT(tmp871),tmp872);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection2.circularSegmentOverlapBySections_shield2.sS1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta873));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta873));
        }
      }
      tmp874 = 1;
    }
  }
  threadData->lastEquationSolved = 5371;
}

/*
equation index: 5372
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection2.fracRad_TPV.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.diskSection2.fracRad_TPV.Gr_base, has value: " + String(disk.twoFaceDiskSection9.diskSection2.fracRad_TPV.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5372(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5372};
  modelica_boolean tmp875;
  static const MMC_DEFSTRINGLIT(tmp876,112,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.diskSection2.fracRad_TPV.Gr_base, has value: ");
  modelica_string tmp877;
  modelica_metatype tmpMeta878;
  static int tmp879 = 0;
  if(!tmp879)
  {
    tmp875 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1510]] /* disk.twoFaceDiskSection9.diskSection2.fracRad_TPV.Gr_base PARAM */),0.0);
    if(!tmp875)
    {
      tmp877 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1510]] /* disk.twoFaceDiskSection9.diskSection2.fracRad_TPV.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta878 = stringAppend(MMC_REFSTRINGLIT(tmp876),tmp877);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection2.fracRad_TPV.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta878));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta878));
        }
      }
      tmp879 = 1;
    }
  }
  threadData->lastEquationSolved = 5372;
}

/*
equation index: 5373
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection2.fracRad_shield2.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.diskSection2.fracRad_shield2.Gr_base, has value: " + String(disk.twoFaceDiskSection9.diskSection2.fracRad_shield2.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5373(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5373};
  modelica_boolean tmp880;
  static const MMC_DEFSTRINGLIT(tmp881,116,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.diskSection2.fracRad_shield2.Gr_base, has value: ");
  modelica_string tmp882;
  modelica_metatype tmpMeta883;
  static int tmp884 = 0;
  if(!tmp884)
  {
    tmp880 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1513]] /* disk.twoFaceDiskSection9.diskSection2.fracRad_shield2.Gr_base PARAM */),0.0);
    if(!tmp880)
    {
      tmp882 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1513]] /* disk.twoFaceDiskSection9.diskSection2.fracRad_shield2.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta883 = stringAppend(MMC_REFSTRINGLIT(tmp881),tmp882);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection2.fracRad_shield2.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta883));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta883));
        }
      }
      tmp884 = 1;
    }
  }
  threadData->lastEquationSolved = 5373;
}

/*
equation index: 5374
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection2.fracRad_shield1.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.diskSection2.fracRad_shield1.Gr_base, has value: " + String(disk.twoFaceDiskSection9.diskSection2.fracRad_shield1.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5374(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5374};
  modelica_boolean tmp885;
  static const MMC_DEFSTRINGLIT(tmp886,116,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.diskSection2.fracRad_shield1.Gr_base, has value: ");
  modelica_string tmp887;
  modelica_metatype tmpMeta888;
  static int tmp889 = 0;
  if(!tmp889)
  {
    tmp885 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1512]] /* disk.twoFaceDiskSection9.diskSection2.fracRad_shield1.Gr_base PARAM */),0.0);
    if(!tmp885)
    {
      tmp887 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1512]] /* disk.twoFaceDiskSection9.diskSection2.fracRad_shield1.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta888 = stringAppend(MMC_REFSTRINGLIT(tmp886),tmp887);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection2.fracRad_shield1.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta888));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta888));
        }
      }
      tmp889 = 1;
    }
  }
  threadData->lastEquationSolved = 5374;
}

/*
equation index: 5375
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection2.fracRad_fuel.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.diskSection2.fracRad_fuel.Gr_base, has value: " + String(disk.twoFaceDiskSection9.diskSection2.fracRad_fuel.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5375(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5375};
  modelica_boolean tmp890;
  static const MMC_DEFSTRINGLIT(tmp891,113,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.diskSection2.fracRad_fuel.Gr_base, has value: ");
  modelica_string tmp892;
  modelica_metatype tmpMeta893;
  static int tmp894 = 0;
  if(!tmp894)
  {
    tmp890 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1511]] /* disk.twoFaceDiskSection9.diskSection2.fracRad_fuel.Gr_base PARAM */),0.0);
    if(!tmp890)
    {
      tmp892 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1511]] /* disk.twoFaceDiskSection9.diskSection2.fracRad_fuel.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta893 = stringAppend(MMC_REFSTRINGLIT(tmp891),tmp892);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection2.fracRad_fuel.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta893));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta893));
        }
      }
      tmp894 = 1;
    }
  }
  threadData->lastEquationSolved = 5375;
}

/*
equation index: 5376
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.T_start, has value: " + String(disk.twoFaceDiskSection9.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5376(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5376};
  modelica_boolean tmp895;
  static const MMC_DEFSTRINGLIT(tmp896,87,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.T_start, has value: ");
  modelica_string tmp897;
  modelica_metatype tmpMeta898;
  static int tmp899 = 0;
  if(!tmp899)
  {
    tmp895 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1394]] /* disk.twoFaceDiskSection9.T_start PARAM */),0.0);
    if(!tmp895)
    {
      tmp897 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1394]] /* disk.twoFaceDiskSection9.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta898 = stringAppend(MMC_REFSTRINGLIT(tmp896),tmp897);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",351,5,351,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta898));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",351,5,351,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta898));
        }
      }
      tmp899 = 1;
    }
  }
  threadData->lastEquationSolved = 5376;
}

/*
equation index: 5377
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection2.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.diskSection2.T_start, has value: " + String(disk.twoFaceDiskSection9.diskSection2.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5377(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5377};
  modelica_boolean tmp900;
  static const MMC_DEFSTRINGLIT(tmp901,100,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.diskSection2.T_start, has value: ");
  modelica_string tmp902;
  modelica_metatype tmpMeta903;
  static int tmp904 = 0;
  if(!tmp904)
  {
    tmp900 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1456]] /* disk.twoFaceDiskSection9.diskSection2.T_start PARAM */),0.0);
    if(!tmp900)
    {
      tmp902 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1456]] /* disk.twoFaceDiskSection9.diskSection2.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta903 = stringAppend(MMC_REFSTRINGLIT(tmp901),tmp902);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection2.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta903));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta903));
        }
      }
      tmp904 = 1;
    }
  }
  threadData->lastEquationSolved = 5377;
}

/*
equation index: 5378
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield1.N >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield1.N, has value: " + String(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield1.N, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5378(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5378};
  modelica_boolean tmp905;
  static const MMC_DEFSTRINGLIT(tmp906,133,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield1.N, has value: ");
  modelica_string tmp907;
  modelica_metatype tmpMeta908;
  static int tmp909 = 0;
  if(!tmp909)
  {
    tmp905 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[485]] /* disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield1.N PARAM */),((modelica_integer) 1));
    if(!tmp905)
    {
      tmp907 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[485]] /* disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield1.N PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta908 = stringAppend(MMC_REFSTRINGLIT(tmp906),tmp907);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield1.N >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta908));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta908));
        }
      }
      tmp909 = 1;
    }
  }
  threadData->lastEquationSolved = 5378;
}

/*
equation index: 5379
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield1.Lm >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield1.Lm, has value: " + String(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield1.Lm, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5379(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5379};
  modelica_boolean tmp910;
  static const MMC_DEFSTRINGLIT(tmp911,134,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield1.Lm, has value: ");
  modelica_string tmp912;
  modelica_metatype tmpMeta913;
  static int tmp914 = 0;
  if(!tmp914)
  {
    tmp910 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[483]] /* disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield1.Lm PARAM */),((modelica_integer) 1));
    if(!tmp910)
    {
      tmp912 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[483]] /* disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield1.Lm PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta913 = stringAppend(MMC_REFSTRINGLIT(tmp911),tmp912);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield1.Lm >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta913));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta913));
        }
      }
      tmp914 = 1;
    }
  }
  threadData->lastEquationSolved = 5379;
}

/*
equation index: 5380
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield1.sM >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield1.sM, has value: " + String(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield1.sM, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5380(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5380};
  modelica_boolean tmp915;
  static const MMC_DEFSTRINGLIT(tmp916,134,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield1.sM, has value: ");
  modelica_string tmp917;
  modelica_metatype tmpMeta918;
  static int tmp919 = 0;
  if(!tmp919)
  {
    tmp915 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[486]] /* disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield1.sM PARAM */),((modelica_integer) 1));
    if(!tmp915)
    {
      tmp917 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[486]] /* disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield1.sM PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta918 = stringAppend(MMC_REFSTRINGLIT(tmp916),tmp917);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield1.sM >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta918));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta918));
        }
      }
      tmp919 = 1;
    }
  }
  threadData->lastEquationSolved = 5380;
}

/*
equation index: 5381
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield1.Ls1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield1.Ls1, has value: " + String(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield1.Ls1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5381(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5381};
  modelica_boolean tmp920;
  static const MMC_DEFSTRINGLIT(tmp921,135,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield1.Ls1, has value: ");
  modelica_string tmp922;
  modelica_metatype tmpMeta923;
  static int tmp924 = 0;
  if(!tmp924)
  {
    tmp920 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[484]] /* disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield1.Ls1 PARAM */),((modelica_integer) 1));
    if(!tmp920)
    {
      tmp922 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[484]] /* disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield1.Ls1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta923 = stringAppend(MMC_REFSTRINGLIT(tmp921),tmp922);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield1.Ls1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta923));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta923));
        }
      }
      tmp924 = 1;
    }
  }
  threadData->lastEquationSolved = 5381;
}

/*
equation index: 5382
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield1.sS1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield1.sS1, has value: " + String(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield1.sS1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5382(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5382};
  modelica_boolean tmp925;
  static const MMC_DEFSTRINGLIT(tmp926,135,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield1.sS1, has value: ");
  modelica_string tmp927;
  modelica_metatype tmpMeta928;
  static int tmp929 = 0;
  if(!tmp929)
  {
    tmp925 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[487]] /* disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield1.sS1 PARAM */),((modelica_integer) 1));
    if(!tmp925)
    {
      tmp927 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[487]] /* disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield1.sS1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta928 = stringAppend(MMC_REFSTRINGLIT(tmp926),tmp927);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield1.sS1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta928));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta928));
        }
      }
      tmp929 = 1;
    }
  }
  threadData->lastEquationSolved = 5382;
}

/*
equation index: 5383
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_fuel.N >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_fuel.N, has value: " + String(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_fuel.N, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5383(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5383};
  modelica_boolean tmp930;
  static const MMC_DEFSTRINGLIT(tmp931,130,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_fuel.N, has value: ");
  modelica_string tmp932;
  modelica_metatype tmpMeta933;
  static int tmp934 = 0;
  if(!tmp934)
  {
    tmp930 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[480]] /* disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_fuel.N PARAM */),((modelica_integer) 1));
    if(!tmp930)
    {
      tmp932 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[480]] /* disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_fuel.N PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta933 = stringAppend(MMC_REFSTRINGLIT(tmp931),tmp932);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_fuel.N >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta933));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta933));
        }
      }
      tmp934 = 1;
    }
  }
  threadData->lastEquationSolved = 5383;
}

/*
equation index: 5384
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_fuel.Lm >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_fuel.Lm, has value: " + String(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_fuel.Lm, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5384(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5384};
  modelica_boolean tmp935;
  static const MMC_DEFSTRINGLIT(tmp936,131,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_fuel.Lm, has value: ");
  modelica_string tmp937;
  modelica_metatype tmpMeta938;
  static int tmp939 = 0;
  if(!tmp939)
  {
    tmp935 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[478]] /* disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_fuel.Lm PARAM */),((modelica_integer) 1));
    if(!tmp935)
    {
      tmp937 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[478]] /* disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_fuel.Lm PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta938 = stringAppend(MMC_REFSTRINGLIT(tmp936),tmp937);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_fuel.Lm >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta938));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta938));
        }
      }
      tmp939 = 1;
    }
  }
  threadData->lastEquationSolved = 5384;
}

/*
equation index: 5385
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_fuel.sM >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_fuel.sM, has value: " + String(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_fuel.sM, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5385(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5385};
  modelica_boolean tmp940;
  static const MMC_DEFSTRINGLIT(tmp941,131,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_fuel.sM, has value: ");
  modelica_string tmp942;
  modelica_metatype tmpMeta943;
  static int tmp944 = 0;
  if(!tmp944)
  {
    tmp940 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[481]] /* disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_fuel.sM PARAM */),((modelica_integer) 1));
    if(!tmp940)
    {
      tmp942 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[481]] /* disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_fuel.sM PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta943 = stringAppend(MMC_REFSTRINGLIT(tmp941),tmp942);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_fuel.sM >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta943));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta943));
        }
      }
      tmp944 = 1;
    }
  }
  threadData->lastEquationSolved = 5385;
}

/*
equation index: 5386
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_fuel.Ls1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_fuel.Ls1, has value: " + String(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_fuel.Ls1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5386(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5386};
  modelica_boolean tmp945;
  static const MMC_DEFSTRINGLIT(tmp946,132,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_fuel.Ls1, has value: ");
  modelica_string tmp947;
  modelica_metatype tmpMeta948;
  static int tmp949 = 0;
  if(!tmp949)
  {
    tmp945 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[479]] /* disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_fuel.Ls1 PARAM */),((modelica_integer) 1));
    if(!tmp945)
    {
      tmp947 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[479]] /* disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_fuel.Ls1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta948 = stringAppend(MMC_REFSTRINGLIT(tmp946),tmp947);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_fuel.Ls1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta948));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta948));
        }
      }
      tmp949 = 1;
    }
  }
  threadData->lastEquationSolved = 5386;
}

/*
equation index: 5387
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_fuel.sS1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_fuel.sS1, has value: " + String(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_fuel.sS1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5387(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5387};
  modelica_boolean tmp950;
  static const MMC_DEFSTRINGLIT(tmp951,132,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_fuel.sS1, has value: ");
  modelica_string tmp952;
  modelica_metatype tmpMeta953;
  static int tmp954 = 0;
  if(!tmp954)
  {
    tmp950 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[482]] /* disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_fuel.sS1 PARAM */),((modelica_integer) 1));
    if(!tmp950)
    {
      tmp952 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[482]] /* disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_fuel.sS1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta953 = stringAppend(MMC_REFSTRINGLIT(tmp951),tmp952);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_fuel.sS1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta953));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta953));
        }
      }
      tmp954 = 1;
    }
  }
  threadData->lastEquationSolved = 5387;
}

/*
equation index: 5388
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_TPV.N >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_TPV.N, has value: " + String(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_TPV.N, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5388(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5388};
  modelica_boolean tmp955;
  static const MMC_DEFSTRINGLIT(tmp956,129,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_TPV.N, has value: ");
  modelica_string tmp957;
  modelica_metatype tmpMeta958;
  static int tmp959 = 0;
  if(!tmp959)
  {
    tmp955 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[475]] /* disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_TPV.N PARAM */),((modelica_integer) 1));
    if(!tmp955)
    {
      tmp957 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[475]] /* disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_TPV.N PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta958 = stringAppend(MMC_REFSTRINGLIT(tmp956),tmp957);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_TPV.N >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta958));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta958));
        }
      }
      tmp959 = 1;
    }
  }
  threadData->lastEquationSolved = 5388;
}

/*
equation index: 5389
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_TPV.Lm >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_TPV.Lm, has value: " + String(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_TPV.Lm, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5389(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5389};
  modelica_boolean tmp960;
  static const MMC_DEFSTRINGLIT(tmp961,130,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_TPV.Lm, has value: ");
  modelica_string tmp962;
  modelica_metatype tmpMeta963;
  static int tmp964 = 0;
  if(!tmp964)
  {
    tmp960 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[473]] /* disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_TPV.Lm PARAM */),((modelica_integer) 1));
    if(!tmp960)
    {
      tmp962 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[473]] /* disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_TPV.Lm PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta963 = stringAppend(MMC_REFSTRINGLIT(tmp961),tmp962);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_TPV.Lm >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta963));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta963));
        }
      }
      tmp964 = 1;
    }
  }
  threadData->lastEquationSolved = 5389;
}

/*
equation index: 5390
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_TPV.sM >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_TPV.sM, has value: " + String(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_TPV.sM, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5390(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5390};
  modelica_boolean tmp965;
  static const MMC_DEFSTRINGLIT(tmp966,130,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_TPV.sM, has value: ");
  modelica_string tmp967;
  modelica_metatype tmpMeta968;
  static int tmp969 = 0;
  if(!tmp969)
  {
    tmp965 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[476]] /* disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_TPV.sM PARAM */),((modelica_integer) 1));
    if(!tmp965)
    {
      tmp967 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[476]] /* disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_TPV.sM PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta968 = stringAppend(MMC_REFSTRINGLIT(tmp966),tmp967);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_TPV.sM >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta968));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta968));
        }
      }
      tmp969 = 1;
    }
  }
  threadData->lastEquationSolved = 5390;
}

/*
equation index: 5391
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_TPV.Ls1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_TPV.Ls1, has value: " + String(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_TPV.Ls1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5391(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5391};
  modelica_boolean tmp970;
  static const MMC_DEFSTRINGLIT(tmp971,131,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_TPV.Ls1, has value: ");
  modelica_string tmp972;
  modelica_metatype tmpMeta973;
  static int tmp974 = 0;
  if(!tmp974)
  {
    tmp970 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[474]] /* disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_TPV.Ls1 PARAM */),((modelica_integer) 1));
    if(!tmp970)
    {
      tmp972 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[474]] /* disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_TPV.Ls1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta973 = stringAppend(MMC_REFSTRINGLIT(tmp971),tmp972);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_TPV.Ls1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta973));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta973));
        }
      }
      tmp974 = 1;
    }
  }
  threadData->lastEquationSolved = 5391;
}

/*
equation index: 5392
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_TPV.sS1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_TPV.sS1, has value: " + String(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_TPV.sS1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5392(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5392};
  modelica_boolean tmp975;
  static const MMC_DEFSTRINGLIT(tmp976,131,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_TPV.sS1, has value: ");
  modelica_string tmp977;
  modelica_metatype tmpMeta978;
  static int tmp979 = 0;
  if(!tmp979)
  {
    tmp975 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[477]] /* disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_TPV.sS1 PARAM */),((modelica_integer) 1));
    if(!tmp975)
    {
      tmp977 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[477]] /* disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_TPV.sS1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta978 = stringAppend(MMC_REFSTRINGLIT(tmp976),tmp977);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_TPV.sS1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta978));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta978));
        }
      }
      tmp979 = 1;
    }
  }
  threadData->lastEquationSolved = 5392;
}

/*
equation index: 5393
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield2.N >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield2.N, has value: " + String(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield2.N, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5393(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5393};
  modelica_boolean tmp980;
  static const MMC_DEFSTRINGLIT(tmp981,133,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield2.N, has value: ");
  modelica_string tmp982;
  modelica_metatype tmpMeta983;
  static int tmp984 = 0;
  if(!tmp984)
  {
    tmp980 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[490]] /* disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield2.N PARAM */),((modelica_integer) 1));
    if(!tmp980)
    {
      tmp982 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[490]] /* disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield2.N PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta983 = stringAppend(MMC_REFSTRINGLIT(tmp981),tmp982);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield2.N >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta983));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta983));
        }
      }
      tmp984 = 1;
    }
  }
  threadData->lastEquationSolved = 5393;
}

/*
equation index: 5394
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield2.Lm >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield2.Lm, has value: " + String(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield2.Lm, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5394(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5394};
  modelica_boolean tmp985;
  static const MMC_DEFSTRINGLIT(tmp986,134,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield2.Lm, has value: ");
  modelica_string tmp987;
  modelica_metatype tmpMeta988;
  static int tmp989 = 0;
  if(!tmp989)
  {
    tmp985 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[488]] /* disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield2.Lm PARAM */),((modelica_integer) 1));
    if(!tmp985)
    {
      tmp987 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[488]] /* disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield2.Lm PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta988 = stringAppend(MMC_REFSTRINGLIT(tmp986),tmp987);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield2.Lm >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta988));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",116,5,116,81,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta988));
        }
      }
      tmp989 = 1;
    }
  }
  threadData->lastEquationSolved = 5394;
}

/*
equation index: 5395
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield2.sM >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield2.sM, has value: " + String(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield2.sM, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5395(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5395};
  modelica_boolean tmp990;
  static const MMC_DEFSTRINGLIT(tmp991,134,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield2.sM, has value: ");
  modelica_string tmp992;
  modelica_metatype tmpMeta993;
  static int tmp994 = 0;
  if(!tmp994)
  {
    tmp990 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[491]] /* disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield2.sM PARAM */),((modelica_integer) 1));
    if(!tmp990)
    {
      tmp992 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[491]] /* disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield2.sM PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta993 = stringAppend(MMC_REFSTRINGLIT(tmp991),tmp992);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield2.sM >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta993));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",115,5,115,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta993));
        }
      }
      tmp994 = 1;
    }
  }
  threadData->lastEquationSolved = 5395;
}

/*
equation index: 5396
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield2.Ls1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield2.Ls1, has value: " + String(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield2.Ls1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5396(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5396};
  modelica_boolean tmp995;
  static const MMC_DEFSTRINGLIT(tmp996,135,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield2.Ls1, has value: ");
  modelica_string tmp997;
  modelica_metatype tmpMeta998;
  static int tmp999 = 0;
  if(!tmp999)
  {
    tmp995 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[489]] /* disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield2.Ls1 PARAM */),((modelica_integer) 1));
    if(!tmp995)
    {
      tmp997 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[489]] /* disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield2.Ls1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta998 = stringAppend(MMC_REFSTRINGLIT(tmp996),tmp997);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield2.Ls1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta998));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",114,5,114,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta998));
        }
      }
      tmp999 = 1;
    }
  }
  threadData->lastEquationSolved = 5396;
}

/*
equation index: 5397
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield2.sS1 >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield2.sS1, has value: " + String(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield2.sS1, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5397(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5397};
  modelica_boolean tmp1000;
  static const MMC_DEFSTRINGLIT(tmp1001,135,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield2.sS1, has value: ");
  modelica_string tmp1002;
  modelica_metatype tmpMeta1003;
  static int tmp1004 = 0;
  if(!tmp1004)
  {
    tmp1000 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[492]] /* disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield2.sS1 PARAM */),((modelica_integer) 1));
    if(!tmp1000)
    {
      tmp1002 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[492]] /* disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield2.sS1 PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta1003 = stringAppend(MMC_REFSTRINGLIT(tmp1001),tmp1002);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection1.circularSegmentOverlapBySections_shield2.sS1 >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta1003));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",113,5,113,83,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta1003));
        }
      }
      tmp1004 = 1;
    }
  }
  threadData->lastEquationSolved = 5397;
}

/*
equation index: 5398
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection1.fracRad_TPV.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.diskSection1.fracRad_TPV.Gr_base, has value: " + String(disk.twoFaceDiskSection9.diskSection1.fracRad_TPV.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5398(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5398};
  modelica_boolean tmp1005;
  static const MMC_DEFSTRINGLIT(tmp1006,112,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.diskSection1.fracRad_TPV.Gr_base, has value: ");
  modelica_string tmp1007;
  modelica_metatype tmpMeta1008;
  static int tmp1009 = 0;
  if(!tmp1009)
  {
    tmp1005 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1450]] /* disk.twoFaceDiskSection9.diskSection1.fracRad_TPV.Gr_base PARAM */),0.0);
    if(!tmp1005)
    {
      tmp1007 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1450]] /* disk.twoFaceDiskSection9.diskSection1.fracRad_TPV.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta1008 = stringAppend(MMC_REFSTRINGLIT(tmp1006),tmp1007);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection1.fracRad_TPV.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta1008));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta1008));
        }
      }
      tmp1009 = 1;
    }
  }
  threadData->lastEquationSolved = 5398;
}

/*
equation index: 5399
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection1.fracRad_shield2.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.diskSection1.fracRad_shield2.Gr_base, has value: " + String(disk.twoFaceDiskSection9.diskSection1.fracRad_shield2.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5399(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5399};
  modelica_boolean tmp1010;
  static const MMC_DEFSTRINGLIT(tmp1011,116,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.diskSection1.fracRad_shield2.Gr_base, has value: ");
  modelica_string tmp1012;
  modelica_metatype tmpMeta1013;
  static int tmp1014 = 0;
  if(!tmp1014)
  {
    tmp1010 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1453]] /* disk.twoFaceDiskSection9.diskSection1.fracRad_shield2.Gr_base PARAM */),0.0);
    if(!tmp1010)
    {
      tmp1012 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1453]] /* disk.twoFaceDiskSection9.diskSection1.fracRad_shield2.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta1013 = stringAppend(MMC_REFSTRINGLIT(tmp1011),tmp1012);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection1.fracRad_shield2.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta1013));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta1013));
        }
      }
      tmp1014 = 1;
    }
  }
  threadData->lastEquationSolved = 5399;
}

/*
equation index: 5400
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection1.fracRad_shield1.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.diskSection1.fracRad_shield1.Gr_base, has value: " + String(disk.twoFaceDiskSection9.diskSection1.fracRad_shield1.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5400(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5400};
  modelica_boolean tmp1015;
  static const MMC_DEFSTRINGLIT(tmp1016,116,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.diskSection1.fracRad_shield1.Gr_base, has value: ");
  modelica_string tmp1017;
  modelica_metatype tmpMeta1018;
  static int tmp1019 = 0;
  if(!tmp1019)
  {
    tmp1015 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1452]] /* disk.twoFaceDiskSection9.diskSection1.fracRad_shield1.Gr_base PARAM */),0.0);
    if(!tmp1015)
    {
      tmp1017 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1452]] /* disk.twoFaceDiskSection9.diskSection1.fracRad_shield1.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta1018 = stringAppend(MMC_REFSTRINGLIT(tmp1016),tmp1017);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection1.fracRad_shield1.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta1018));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta1018));
        }
      }
      tmp1019 = 1;
    }
  }
  threadData->lastEquationSolved = 5400;
}

/*
equation index: 5401
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection1.fracRad_fuel.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.diskSection1.fracRad_fuel.Gr_base, has value: " + String(disk.twoFaceDiskSection9.diskSection1.fracRad_fuel.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5401(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5401};
  modelica_boolean tmp1020;
  static const MMC_DEFSTRINGLIT(tmp1021,113,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.diskSection1.fracRad_fuel.Gr_base, has value: ");
  modelica_string tmp1022;
  modelica_metatype tmpMeta1023;
  static int tmp1024 = 0;
  if(!tmp1024)
  {
    tmp1020 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1451]] /* disk.twoFaceDiskSection9.diskSection1.fracRad_fuel.Gr_base PARAM */),0.0);
    if(!tmp1020)
    {
      tmp1022 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1451]] /* disk.twoFaceDiskSection9.diskSection1.fracRad_fuel.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta1023 = stringAppend(MMC_REFSTRINGLIT(tmp1021),tmp1022);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection1.fracRad_fuel.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta1023));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta1023));
        }
      }
      tmp1024 = 1;
    }
  }
  threadData->lastEquationSolved = 5401;
}

/*
equation index: 5402
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection1.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.diskSection1.T_start, has value: " + String(disk.twoFaceDiskSection9.diskSection1.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5402(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5402};
  modelica_boolean tmp1025;
  static const MMC_DEFSTRINGLIT(tmp1026,100,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.diskSection1.T_start, has value: ");
  modelica_string tmp1027;
  modelica_metatype tmpMeta1028;
  static int tmp1029 = 0;
  if(!tmp1029)
  {
    tmp1025 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1396]] /* disk.twoFaceDiskSection9.diskSection1.T_start PARAM */),0.0);
    if(!tmp1025)
    {
      tmp1027 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1396]] /* disk.twoFaceDiskSection9.diskSection1.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta1028 = stringAppend(MMC_REFSTRINGLIT(tmp1026),tmp1027);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection1.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta1028));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta1028));
        }
      }
      tmp1029 = 1;
    }
  }
  threadData->lastEquationSolved = 5402;
}

/*
equation index: 5403
type: ALGORITHM

  assert(disk.twoFaceDiskSection8.diskSection2.circularSegmentOverlapBySections_shield1.N >= 1, "Variable violating min constraint: 1 <= disk.twoFaceDiskSection8.diskSection2.circularSegmentOverlapBySections_shield1.N, has value: " + String(disk.twoFaceDiskSection8.diskSection2.circularSegmentOverlapBySections_shield1.N, "d"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_5403(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,5403};
  modelica_boolean tmp1030;
  static const MMC_DEFSTRINGLIT(tmp1031,133,"Variable violating min constraint: 1 <= disk.twoFaceDiskSection8.diskSection2.circularSegmentOverlapBySections_shield1.N, has value: ");
  modelica_string tmp1032;
  modelica_metatype tmpMeta1033;
  static int tmp1034 = 0;
  if(!tmp1034)
  {
    tmp1030 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[463]] /* disk.twoFaceDiskSection8.diskSection2.circularSegmentOverlapBySections_shield1.N PARAM */),((modelica_integer) 1));
    if(!tmp1030)
    {
      tmp1032 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[463]] /* disk.twoFaceDiskSection8.diskSection2.circularSegmentOverlapBySections_shield1.N PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta1033 = stringAppend(MMC_REFSTRINGLIT(tmp1031),tmp1032);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection8.diskSection2.circularSegmentOverlapBySections_shield1.N >= 1)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta1033));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",112,5,112,82,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta1033));
        }
      }
      tmp1034 = 1;
    }
  }
  threadData->lastEquationSolved = 5403;
}
OMC_DISABLE_OPT
void RIMAEL_Reactor_updateBoundParameters_3(DATA *data, threadData_t *threadData)
{
  static void (*const eqFunctions[411])(DATA*, threadData_t*) = {
    RIMAEL_Reactor_eqFunction_4986,
    RIMAEL_Reactor_eqFunction_4987,
    RIMAEL_Reactor_eqFunction_4988,
    RIMAEL_Reactor_eqFunction_4989,
    RIMAEL_Reactor_eqFunction_4991,
    RIMAEL_Reactor_eqFunction_4992,
    RIMAEL_Reactor_eqFunction_4993,
    RIMAEL_Reactor_eqFunction_4994,
    RIMAEL_Reactor_eqFunction_4995,
    RIMAEL_Reactor_eqFunction_4996,
    RIMAEL_Reactor_eqFunction_4997,
    RIMAEL_Reactor_eqFunction_4998,
    RIMAEL_Reactor_eqFunction_4999,
    RIMAEL_Reactor_eqFunction_5000,
    RIMAEL_Reactor_eqFunction_5002,
    RIMAEL_Reactor_eqFunction_5003,
    RIMAEL_Reactor_eqFunction_5004,
    RIMAEL_Reactor_eqFunction_5005,
    RIMAEL_Reactor_eqFunction_5006,
    RIMAEL_Reactor_eqFunction_5007,
    RIMAEL_Reactor_eqFunction_5008,
    RIMAEL_Reactor_eqFunction_5009,
    RIMAEL_Reactor_eqFunction_5010,
    RIMAEL_Reactor_eqFunction_5011,
    RIMAEL_Reactor_eqFunction_5013,
    RIMAEL_Reactor_eqFunction_5014,
    RIMAEL_Reactor_eqFunction_5015,
    RIMAEL_Reactor_eqFunction_5016,
    RIMAEL_Reactor_eqFunction_5017,
    RIMAEL_Reactor_eqFunction_5018,
    RIMAEL_Reactor_eqFunction_5019,
    RIMAEL_Reactor_eqFunction_5020,
    RIMAEL_Reactor_eqFunction_5021,
    RIMAEL_Reactor_eqFunction_5022,
    RIMAEL_Reactor_eqFunction_5023,
    RIMAEL_Reactor_eqFunction_5024,
    RIMAEL_Reactor_eqFunction_5025,
    RIMAEL_Reactor_eqFunction_5026,
    RIMAEL_Reactor_eqFunction_5027,
    RIMAEL_Reactor_eqFunction_5028,
    RIMAEL_Reactor_eqFunction_5029,
    RIMAEL_Reactor_eqFunction_5030,
    RIMAEL_Reactor_eqFunction_5031,
    RIMAEL_Reactor_eqFunction_5032,
    RIMAEL_Reactor_eqFunction_5033,
    RIMAEL_Reactor_eqFunction_5034,
    RIMAEL_Reactor_eqFunction_5035,
    RIMAEL_Reactor_eqFunction_5037,
    RIMAEL_Reactor_eqFunction_5038,
    RIMAEL_Reactor_eqFunction_5039,
    RIMAEL_Reactor_eqFunction_5040,
    RIMAEL_Reactor_eqFunction_5041,
    RIMAEL_Reactor_eqFunction_5042,
    RIMAEL_Reactor_eqFunction_5043,
    RIMAEL_Reactor_eqFunction_5044,
    RIMAEL_Reactor_eqFunction_5045,
    RIMAEL_Reactor_eqFunction_5046,
    RIMAEL_Reactor_eqFunction_5047,
    RIMAEL_Reactor_eqFunction_5049,
    RIMAEL_Reactor_eqFunction_5050,
    RIMAEL_Reactor_eqFunction_5051,
    RIMAEL_Reactor_eqFunction_5052,
    RIMAEL_Reactor_eqFunction_5053,
    RIMAEL_Reactor_eqFunction_5054,
    RIMAEL_Reactor_eqFunction_5055,
    RIMAEL_Reactor_eqFunction_5056,
    RIMAEL_Reactor_eqFunction_5057,
    RIMAEL_Reactor_eqFunction_5058,
    RIMAEL_Reactor_eqFunction_5060,
    RIMAEL_Reactor_eqFunction_5061,
    RIMAEL_Reactor_eqFunction_5062,
    RIMAEL_Reactor_eqFunction_5063,
    RIMAEL_Reactor_eqFunction_5064,
    RIMAEL_Reactor_eqFunction_5065,
    RIMAEL_Reactor_eqFunction_5066,
    RIMAEL_Reactor_eqFunction_5067,
    RIMAEL_Reactor_eqFunction_5068,
    RIMAEL_Reactor_eqFunction_5069,
    RIMAEL_Reactor_eqFunction_5071,
    RIMAEL_Reactor_eqFunction_5072,
    RIMAEL_Reactor_eqFunction_5073,
    RIMAEL_Reactor_eqFunction_5074,
    RIMAEL_Reactor_eqFunction_5075,
    RIMAEL_Reactor_eqFunction_5076,
    RIMAEL_Reactor_eqFunction_5077,
    RIMAEL_Reactor_eqFunction_5078,
    RIMAEL_Reactor_eqFunction_5079,
    RIMAEL_Reactor_eqFunction_5080,
    RIMAEL_Reactor_eqFunction_5081,
    RIMAEL_Reactor_eqFunction_5082,
    RIMAEL_Reactor_eqFunction_5083,
    RIMAEL_Reactor_eqFunction_5084,
    RIMAEL_Reactor_eqFunction_1444,
    RIMAEL_Reactor_eqFunction_1443,
    RIMAEL_Reactor_eqFunction_1442,
    RIMAEL_Reactor_eqFunction_1441,
    RIMAEL_Reactor_eqFunction_1440,
    RIMAEL_Reactor_eqFunction_1439,
    RIMAEL_Reactor_eqFunction_1438,
    RIMAEL_Reactor_eqFunction_1437,
    RIMAEL_Reactor_eqFunction_1436,
    RIMAEL_Reactor_eqFunction_1435,
    RIMAEL_Reactor_eqFunction_1434,
    RIMAEL_Reactor_eqFunction_1433,
    RIMAEL_Reactor_eqFunction_1432,
    RIMAEL_Reactor_eqFunction_1431,
    RIMAEL_Reactor_eqFunction_1419,
    RIMAEL_Reactor_eqFunction_1335,
    RIMAEL_Reactor_eqFunction_1327,
    RIMAEL_Reactor_eqFunction_1319,
    RIMAEL_Reactor_eqFunction_1308,
    RIMAEL_Reactor_eqFunction_1227,
    RIMAEL_Reactor_eqFunction_1219,
    RIMAEL_Reactor_eqFunction_1211,
    RIMAEL_Reactor_eqFunction_1205,
    RIMAEL_Reactor_eqFunction_1200,
    RIMAEL_Reactor_eqFunction_1194,
    RIMAEL_Reactor_eqFunction_1188,
    RIMAEL_Reactor_eqFunction_1182,
    RIMAEL_Reactor_eqFunction_1177,
    RIMAEL_Reactor_eqFunction_1171,
    RIMAEL_Reactor_eqFunction_1165,
    RIMAEL_Reactor_eqFunction_1159,
    RIMAEL_Reactor_eqFunction_1154,
    RIMAEL_Reactor_eqFunction_1148,
    RIMAEL_Reactor_eqFunction_1142,
    RIMAEL_Reactor_eqFunction_1136,
    RIMAEL_Reactor_eqFunction_1131,
    RIMAEL_Reactor_eqFunction_1125,
    RIMAEL_Reactor_eqFunction_1119,
    RIMAEL_Reactor_eqFunction_1113,
    RIMAEL_Reactor_eqFunction_1108,
    RIMAEL_Reactor_eqFunction_1102,
    RIMAEL_Reactor_eqFunction_1096,
    RIMAEL_Reactor_eqFunction_1090,
    RIMAEL_Reactor_eqFunction_1085,
    RIMAEL_Reactor_eqFunction_1079,
    RIMAEL_Reactor_eqFunction_1073,
    RIMAEL_Reactor_eqFunction_1067,
    RIMAEL_Reactor_eqFunction_1062,
    RIMAEL_Reactor_eqFunction_1056,
    RIMAEL_Reactor_eqFunction_1050,
    RIMAEL_Reactor_eqFunction_1044,
    RIMAEL_Reactor_eqFunction_1039,
    RIMAEL_Reactor_eqFunction_1033,
    RIMAEL_Reactor_eqFunction_1027,
    RIMAEL_Reactor_eqFunction_1021,
    RIMAEL_Reactor_eqFunction_1016,
    RIMAEL_Reactor_eqFunction_1010,
    RIMAEL_Reactor_eqFunction_1004,
    RIMAEL_Reactor_eqFunction_998,
    RIMAEL_Reactor_eqFunction_993,
    RIMAEL_Reactor_eqFunction_987,
    RIMAEL_Reactor_eqFunction_981,
    RIMAEL_Reactor_eqFunction_975,
    RIMAEL_Reactor_eqFunction_970,
    RIMAEL_Reactor_eqFunction_964,
    RIMAEL_Reactor_eqFunction_958,
    RIMAEL_Reactor_eqFunction_952,
    RIMAEL_Reactor_eqFunction_947,
    RIMAEL_Reactor_eqFunction_941,
    RIMAEL_Reactor_eqFunction_935,
    RIMAEL_Reactor_eqFunction_929,
    RIMAEL_Reactor_eqFunction_924,
    RIMAEL_Reactor_eqFunction_918,
    RIMAEL_Reactor_eqFunction_912,
    RIMAEL_Reactor_eqFunction_906,
    RIMAEL_Reactor_eqFunction_901,
    RIMAEL_Reactor_eqFunction_895,
    RIMAEL_Reactor_eqFunction_889,
    RIMAEL_Reactor_eqFunction_883,
    RIMAEL_Reactor_eqFunction_878,
    RIMAEL_Reactor_eqFunction_872,
    RIMAEL_Reactor_eqFunction_866,
    RIMAEL_Reactor_eqFunction_860,
    RIMAEL_Reactor_eqFunction_855,
    RIMAEL_Reactor_eqFunction_849,
    RIMAEL_Reactor_eqFunction_843,
    RIMAEL_Reactor_eqFunction_837,
    RIMAEL_Reactor_eqFunction_832,
    RIMAEL_Reactor_eqFunction_826,
    RIMAEL_Reactor_eqFunction_820,
    RIMAEL_Reactor_eqFunction_814,
    RIMAEL_Reactor_eqFunction_809,
    RIMAEL_Reactor_eqFunction_803,
    RIMAEL_Reactor_eqFunction_797,
    RIMAEL_Reactor_eqFunction_791,
    RIMAEL_Reactor_eqFunction_786,
    RIMAEL_Reactor_eqFunction_780,
    RIMAEL_Reactor_eqFunction_774,
    RIMAEL_Reactor_eqFunction_768,
    RIMAEL_Reactor_eqFunction_763,
    RIMAEL_Reactor_eqFunction_757,
    RIMAEL_Reactor_eqFunction_751,
    RIMAEL_Reactor_eqFunction_745,
    RIMAEL_Reactor_eqFunction_740,
    RIMAEL_Reactor_eqFunction_734,
    RIMAEL_Reactor_eqFunction_728,
    RIMAEL_Reactor_eqFunction_722,
    RIMAEL_Reactor_eqFunction_717,
    RIMAEL_Reactor_eqFunction_711,
    RIMAEL_Reactor_eqFunction_705,
    RIMAEL_Reactor_eqFunction_2,
    RIMAEL_Reactor_eqFunction_1,
    RIMAEL_Reactor_eqFunction_5197,
    RIMAEL_Reactor_eqFunction_5198,
    RIMAEL_Reactor_eqFunction_5199,
    RIMAEL_Reactor_eqFunction_5200,
    RIMAEL_Reactor_eqFunction_5201,
    RIMAEL_Reactor_eqFunction_5202,
    RIMAEL_Reactor_eqFunction_5203,
    RIMAEL_Reactor_eqFunction_5204,
    RIMAEL_Reactor_eqFunction_5205,
    RIMAEL_Reactor_eqFunction_5206,
    RIMAEL_Reactor_eqFunction_5207,
    RIMAEL_Reactor_eqFunction_5208,
    RIMAEL_Reactor_eqFunction_5209,
    RIMAEL_Reactor_eqFunction_5210,
    RIMAEL_Reactor_eqFunction_5211,
    RIMAEL_Reactor_eqFunction_5212,
    RIMAEL_Reactor_eqFunction_5213,
    RIMAEL_Reactor_eqFunction_5214,
    RIMAEL_Reactor_eqFunction_5215,
    RIMAEL_Reactor_eqFunction_5216,
    RIMAEL_Reactor_eqFunction_5217,
    RIMAEL_Reactor_eqFunction_5218,
    RIMAEL_Reactor_eqFunction_5219,
    RIMAEL_Reactor_eqFunction_5220,
    RIMAEL_Reactor_eqFunction_5221,
    RIMAEL_Reactor_eqFunction_5222,
    RIMAEL_Reactor_eqFunction_5223,
    RIMAEL_Reactor_eqFunction_5224,
    RIMAEL_Reactor_eqFunction_5225,
    RIMAEL_Reactor_eqFunction_5226,
    RIMAEL_Reactor_eqFunction_5227,
    RIMAEL_Reactor_eqFunction_5228,
    RIMAEL_Reactor_eqFunction_5229,
    RIMAEL_Reactor_eqFunction_5230,
    RIMAEL_Reactor_eqFunction_5231,
    RIMAEL_Reactor_eqFunction_5232,
    RIMAEL_Reactor_eqFunction_5233,
    RIMAEL_Reactor_eqFunction_5234,
    RIMAEL_Reactor_eqFunction_5235,
    RIMAEL_Reactor_eqFunction_5236,
    RIMAEL_Reactor_eqFunction_5237,
    RIMAEL_Reactor_eqFunction_5238,
    RIMAEL_Reactor_eqFunction_5239,
    RIMAEL_Reactor_eqFunction_5240,
    RIMAEL_Reactor_eqFunction_5241,
    RIMAEL_Reactor_eqFunction_5242,
    RIMAEL_Reactor_eqFunction_5243,
    RIMAEL_Reactor_eqFunction_5244,
    RIMAEL_Reactor_eqFunction_5245,
    RIMAEL_Reactor_eqFunction_5246,
    RIMAEL_Reactor_eqFunction_5247,
    RIMAEL_Reactor_eqFunction_5248,
    RIMAEL_Reactor_eqFunction_5249,
    RIMAEL_Reactor_eqFunction_5250,
    RIMAEL_Reactor_eqFunction_5251,
    RIMAEL_Reactor_eqFunction_5252,
    RIMAEL_Reactor_eqFunction_5253,
    RIMAEL_Reactor_eqFunction_5254,
    RIMAEL_Reactor_eqFunction_5255,
    RIMAEL_Reactor_eqFunction_5256,
    RIMAEL_Reactor_eqFunction_5257,
    RIMAEL_Reactor_eqFunction_5258,
    RIMAEL_Reactor_eqFunction_5259,
    RIMAEL_Reactor_eqFunction_5260,
    RIMAEL_Reactor_eqFunction_5261,
    RIMAEL_Reactor_eqFunction_5262,
    RIMAEL_Reactor_eqFunction_5263,
    RIMAEL_Reactor_eqFunction_5264,
    RIMAEL_Reactor_eqFunction_5265,
    RIMAEL_Reactor_eqFunction_5266,
    RIMAEL_Reactor_eqFunction_5267,
    RIMAEL_Reactor_eqFunction_5268,
    RIMAEL_Reactor_eqFunction_5269,
    RIMAEL_Reactor_eqFunction_5270,
    RIMAEL_Reactor_eqFunction_5271,
    RIMAEL_Reactor_eqFunction_5272,
    RIMAEL_Reactor_eqFunction_5273,
    RIMAEL_Reactor_eqFunction_5274,
    RIMAEL_Reactor_eqFunction_5275,
    RIMAEL_Reactor_eqFunction_5276,
    RIMAEL_Reactor_eqFunction_5277,
    RIMAEL_Reactor_eqFunction_5278,
    RIMAEL_Reactor_eqFunction_5279,
    RIMAEL_Reactor_eqFunction_5280,
    RIMAEL_Reactor_eqFunction_5281,
    RIMAEL_Reactor_eqFunction_5282,
    RIMAEL_Reactor_eqFunction_5283,
    RIMAEL_Reactor_eqFunction_5284,
    RIMAEL_Reactor_eqFunction_5285,
    RIMAEL_Reactor_eqFunction_5286,
    RIMAEL_Reactor_eqFunction_5287,
    RIMAEL_Reactor_eqFunction_5288,
    RIMAEL_Reactor_eqFunction_5289,
    RIMAEL_Reactor_eqFunction_5290,
    RIMAEL_Reactor_eqFunction_5291,
    RIMAEL_Reactor_eqFunction_5292,
    RIMAEL_Reactor_eqFunction_5293,
    RIMAEL_Reactor_eqFunction_5294,
    RIMAEL_Reactor_eqFunction_5295,
    RIMAEL_Reactor_eqFunction_5296,
    RIMAEL_Reactor_eqFunction_5297,
    RIMAEL_Reactor_eqFunction_5298,
    RIMAEL_Reactor_eqFunction_5299,
    RIMAEL_Reactor_eqFunction_5300,
    RIMAEL_Reactor_eqFunction_5301,
    RIMAEL_Reactor_eqFunction_5302,
    RIMAEL_Reactor_eqFunction_5303,
    RIMAEL_Reactor_eqFunction_5304,
    RIMAEL_Reactor_eqFunction_5305,
    RIMAEL_Reactor_eqFunction_5306,
    RIMAEL_Reactor_eqFunction_5307,
    RIMAEL_Reactor_eqFunction_5308,
    RIMAEL_Reactor_eqFunction_5309,
    RIMAEL_Reactor_eqFunction_5310,
    RIMAEL_Reactor_eqFunction_5311,
    RIMAEL_Reactor_eqFunction_5312,
    RIMAEL_Reactor_eqFunction_5313,
    RIMAEL_Reactor_eqFunction_5314,
    RIMAEL_Reactor_eqFunction_5315,
    RIMAEL_Reactor_eqFunction_5316,
    RIMAEL_Reactor_eqFunction_5317,
    RIMAEL_Reactor_eqFunction_5318,
    RIMAEL_Reactor_eqFunction_5319,
    RIMAEL_Reactor_eqFunction_5320,
    RIMAEL_Reactor_eqFunction_5321,
    RIMAEL_Reactor_eqFunction_5322,
    RIMAEL_Reactor_eqFunction_5323,
    RIMAEL_Reactor_eqFunction_5324,
    RIMAEL_Reactor_eqFunction_5325,
    RIMAEL_Reactor_eqFunction_5326,
    RIMAEL_Reactor_eqFunction_5327,
    RIMAEL_Reactor_eqFunction_5328,
    RIMAEL_Reactor_eqFunction_5329,
    RIMAEL_Reactor_eqFunction_5330,
    RIMAEL_Reactor_eqFunction_5331,
    RIMAEL_Reactor_eqFunction_5332,
    RIMAEL_Reactor_eqFunction_5333,
    RIMAEL_Reactor_eqFunction_5334,
    RIMAEL_Reactor_eqFunction_5335,
    RIMAEL_Reactor_eqFunction_5336,
    RIMAEL_Reactor_eqFunction_5337,
    RIMAEL_Reactor_eqFunction_5338,
    RIMAEL_Reactor_eqFunction_5339,
    RIMAEL_Reactor_eqFunction_5340,
    RIMAEL_Reactor_eqFunction_5341,
    RIMAEL_Reactor_eqFunction_5342,
    RIMAEL_Reactor_eqFunction_5343,
    RIMAEL_Reactor_eqFunction_5344,
    RIMAEL_Reactor_eqFunction_5345,
    RIMAEL_Reactor_eqFunction_5346,
    RIMAEL_Reactor_eqFunction_5347,
    RIMAEL_Reactor_eqFunction_5348,
    RIMAEL_Reactor_eqFunction_5349,
    RIMAEL_Reactor_eqFunction_5350,
    RIMAEL_Reactor_eqFunction_5351,
    RIMAEL_Reactor_eqFunction_5352,
    RIMAEL_Reactor_eqFunction_5353,
    RIMAEL_Reactor_eqFunction_5354,
    RIMAEL_Reactor_eqFunction_5355,
    RIMAEL_Reactor_eqFunction_5356,
    RIMAEL_Reactor_eqFunction_5357,
    RIMAEL_Reactor_eqFunction_5358,
    RIMAEL_Reactor_eqFunction_5359,
    RIMAEL_Reactor_eqFunction_5360,
    RIMAEL_Reactor_eqFunction_5361,
    RIMAEL_Reactor_eqFunction_5362,
    RIMAEL_Reactor_eqFunction_5363,
    RIMAEL_Reactor_eqFunction_5364,
    RIMAEL_Reactor_eqFunction_5365,
    RIMAEL_Reactor_eqFunction_5366,
    RIMAEL_Reactor_eqFunction_5367,
    RIMAEL_Reactor_eqFunction_5368,
    RIMAEL_Reactor_eqFunction_5369,
    RIMAEL_Reactor_eqFunction_5370,
    RIMAEL_Reactor_eqFunction_5371,
    RIMAEL_Reactor_eqFunction_5372,
    RIMAEL_Reactor_eqFunction_5373,
    RIMAEL_Reactor_eqFunction_5374,
    RIMAEL_Reactor_eqFunction_5375,
    RIMAEL_Reactor_eqFunction_5376,
    RIMAEL_Reactor_eqFunction_5377,
    RIMAEL_Reactor_eqFunction_5378,
    RIMAEL_Reactor_eqFunction_5379,
    RIMAEL_Reactor_eqFunction_5380,
    RIMAEL_Reactor_eqFunction_5381,
    RIMAEL_Reactor_eqFunction_5382,
    RIMAEL_Reactor_eqFunction_5383,
    RIMAEL_Reactor_eqFunction_5384,
    RIMAEL_Reactor_eqFunction_5385,
    RIMAEL_Reactor_eqFunction_5386,
    RIMAEL_Reactor_eqFunction_5387,
    RIMAEL_Reactor_eqFunction_5388,
    RIMAEL_Reactor_eqFunction_5389,
    RIMAEL_Reactor_eqFunction_5390,
    RIMAEL_Reactor_eqFunction_5391,
    RIMAEL_Reactor_eqFunction_5392,
    RIMAEL_Reactor_eqFunction_5393,
    RIMAEL_Reactor_eqFunction_5394,
    RIMAEL_Reactor_eqFunction_5395,
    RIMAEL_Reactor_eqFunction_5396,
    RIMAEL_Reactor_eqFunction_5397,
    RIMAEL_Reactor_eqFunction_5398,
    RIMAEL_Reactor_eqFunction_5399,
    RIMAEL_Reactor_eqFunction_5400,
    RIMAEL_Reactor_eqFunction_5401,
    RIMAEL_Reactor_eqFunction_5402,
    RIMAEL_Reactor_eqFunction_5403
  };
  
  for (int id = 0; id < 411; id++) {
    eqFunctions[id](data, threadData);
  }
}
#if defined(__cplusplus)
}
#endif