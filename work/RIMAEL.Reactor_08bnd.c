/* update bound parameters and variable attributes (start, nominal, min, max) */
#include "RIMAEL.Reactor_model.h"
#if defined(__cplusplus)
extern "C" {
#endif


/*
equation index: 2860
type: SIMPLE_ASSIGN
$START.disk.twoFaceDiskSection12.diskSection2.disk_section_heatCapacitor.T = disk.twoFaceDiskSection12.diskSection2.T_start
*/
static void RIMAEL_Reactor_eqFunction_2860(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2860};
  ((modelica_real *)((data->modelData->realVarsData[8] /* disk.twoFaceDiskSection12.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection12.diskSection2.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0] = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[400]] /* disk.twoFaceDiskSection12.diskSection2.T_start PARAM */);
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[8]] /* disk.twoFaceDiskSection12.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection12.diskSection2.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[8] /* disk.twoFaceDiskSection12.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection12.diskSection2.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  infoStreamPrint(OMC_LOG_INIT_V, 0,
                  "updated start value: %s(start=%g)",
                  data->modelData->realVarsData[8] /* disk.twoFaceDiskSection12.diskSection2.disk_section_heatCapacitor.T */ .info.name,
                  (modelica_real) (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[8]] /* disk.twoFaceDiskSection12.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection12.diskSection2.disk_section_heatCapacitor.der_T) */));
  threadData->lastEquationSolved = 2860;
}

/*
equation index: 2861
type: SIMPLE_ASSIGN
$START.disk.twoFaceDiskSection12.diskSection1.disk_section_heatCapacitor.T = disk.twoFaceDiskSection12.diskSection1.T_start
*/
static void RIMAEL_Reactor_eqFunction_2861(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2861};
  ((modelica_real *)((data->modelData->realVarsData[7] /* disk.twoFaceDiskSection12.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection12.diskSection1.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0] = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[348]] /* disk.twoFaceDiskSection12.diskSection1.T_start PARAM */);
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[7]] /* disk.twoFaceDiskSection12.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection12.diskSection1.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[7] /* disk.twoFaceDiskSection12.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection12.diskSection1.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  infoStreamPrint(OMC_LOG_INIT_V, 0,
                  "updated start value: %s(start=%g)",
                  data->modelData->realVarsData[7] /* disk.twoFaceDiskSection12.diskSection1.disk_section_heatCapacitor.T */ .info.name,
                  (modelica_real) (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[7]] /* disk.twoFaceDiskSection12.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection12.diskSection1.disk_section_heatCapacitor.der_T) */));
  threadData->lastEquationSolved = 2861;
}

/*
equation index: 2862
type: SIMPLE_ASSIGN
$START.disk.twoFaceDiskSection11.diskSection2.disk_section_heatCapacitor.T = disk.twoFaceDiskSection11.diskSection2.T_start
*/
static void RIMAEL_Reactor_eqFunction_2862(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2862};
  ((modelica_real *)((data->modelData->realVarsData[6] /* disk.twoFaceDiskSection11.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection11.diskSection2.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0] = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[291]] /* disk.twoFaceDiskSection11.diskSection2.T_start PARAM */);
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[6]] /* disk.twoFaceDiskSection11.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection11.diskSection2.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[6] /* disk.twoFaceDiskSection11.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection11.diskSection2.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  infoStreamPrint(OMC_LOG_INIT_V, 0,
                  "updated start value: %s(start=%g)",
                  data->modelData->realVarsData[6] /* disk.twoFaceDiskSection11.diskSection2.disk_section_heatCapacitor.T */ .info.name,
                  (modelica_real) (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[6]] /* disk.twoFaceDiskSection11.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection11.diskSection2.disk_section_heatCapacitor.der_T) */));
  threadData->lastEquationSolved = 2862;
}

/*
equation index: 2863
type: SIMPLE_ASSIGN
$START.disk.twoFaceDiskSection11.diskSection1.disk_section_heatCapacitor.T = disk.twoFaceDiskSection11.diskSection1.T_start
*/
static void RIMAEL_Reactor_eqFunction_2863(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2863};
  ((modelica_real *)((data->modelData->realVarsData[5] /* disk.twoFaceDiskSection11.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection11.diskSection1.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0] = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[239]] /* disk.twoFaceDiskSection11.diskSection1.T_start PARAM */);
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[5]] /* disk.twoFaceDiskSection11.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection11.diskSection1.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[5] /* disk.twoFaceDiskSection11.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection11.diskSection1.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  infoStreamPrint(OMC_LOG_INIT_V, 0,
                  "updated start value: %s(start=%g)",
                  data->modelData->realVarsData[5] /* disk.twoFaceDiskSection11.diskSection1.disk_section_heatCapacitor.T */ .info.name,
                  (modelica_real) (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[5]] /* disk.twoFaceDiskSection11.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection11.diskSection1.disk_section_heatCapacitor.der_T) */));
  threadData->lastEquationSolved = 2863;
}

/*
equation index: 2864
type: SIMPLE_ASSIGN
$START.disk.twoFaceDiskSection10.diskSection2.disk_section_heatCapacitor.T = disk.twoFaceDiskSection10.diskSection2.T_start
*/
static void RIMAEL_Reactor_eqFunction_2864(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2864};
  ((modelica_real *)((data->modelData->realVarsData[4] /* disk.twoFaceDiskSection10.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection10.diskSection2.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0] = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[182]] /* disk.twoFaceDiskSection10.diskSection2.T_start PARAM */);
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[4]] /* disk.twoFaceDiskSection10.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection10.diskSection2.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[4] /* disk.twoFaceDiskSection10.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection10.diskSection2.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  infoStreamPrint(OMC_LOG_INIT_V, 0,
                  "updated start value: %s(start=%g)",
                  data->modelData->realVarsData[4] /* disk.twoFaceDiskSection10.diskSection2.disk_section_heatCapacitor.T */ .info.name,
                  (modelica_real) (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[4]] /* disk.twoFaceDiskSection10.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection10.diskSection2.disk_section_heatCapacitor.der_T) */));
  threadData->lastEquationSolved = 2864;
}

/*
equation index: 2865
type: SIMPLE_ASSIGN
$START.disk.twoFaceDiskSection10.diskSection1.disk_section_heatCapacitor.T = disk.twoFaceDiskSection10.diskSection1.T_start
*/
static void RIMAEL_Reactor_eqFunction_2865(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2865};
  ((modelica_real *)((data->modelData->realVarsData[3] /* disk.twoFaceDiskSection10.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection10.diskSection1.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0] = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[130]] /* disk.twoFaceDiskSection10.diskSection1.T_start PARAM */);
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[3]] /* disk.twoFaceDiskSection10.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection10.diskSection1.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[3] /* disk.twoFaceDiskSection10.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection10.diskSection1.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  infoStreamPrint(OMC_LOG_INIT_V, 0,
                  "updated start value: %s(start=%g)",
                  data->modelData->realVarsData[3] /* disk.twoFaceDiskSection10.diskSection1.disk_section_heatCapacitor.T */ .info.name,
                  (modelica_real) (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[3]] /* disk.twoFaceDiskSection10.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection10.diskSection1.disk_section_heatCapacitor.der_T) */));
  threadData->lastEquationSolved = 2865;
}

/*
equation index: 2866
type: SIMPLE_ASSIGN
$START.disk.twoFaceDiskSection9.diskSection2.disk_section_heatCapacitor.T = disk.twoFaceDiskSection9.diskSection2.T_start
*/
static void RIMAEL_Reactor_eqFunction_2866(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2866};
  ((modelica_real *)((data->modelData->realVarsData[24] /* disk.twoFaceDiskSection9.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection9.diskSection2.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0] = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1272]] /* disk.twoFaceDiskSection9.diskSection2.T_start PARAM */);
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[24]] /* disk.twoFaceDiskSection9.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection9.diskSection2.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[24] /* disk.twoFaceDiskSection9.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection9.diskSection2.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  infoStreamPrint(OMC_LOG_INIT_V, 0,
                  "updated start value: %s(start=%g)",
                  data->modelData->realVarsData[24] /* disk.twoFaceDiskSection9.diskSection2.disk_section_heatCapacitor.T */ .info.name,
                  (modelica_real) (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[24]] /* disk.twoFaceDiskSection9.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection9.diskSection2.disk_section_heatCapacitor.der_T) */));
  threadData->lastEquationSolved = 2866;
}

/*
equation index: 2867
type: SIMPLE_ASSIGN
$START.disk.twoFaceDiskSection9.diskSection1.disk_section_heatCapacitor.T = disk.twoFaceDiskSection9.diskSection1.T_start
*/
static void RIMAEL_Reactor_eqFunction_2867(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2867};
  ((modelica_real *)((data->modelData->realVarsData[23] /* disk.twoFaceDiskSection9.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection9.diskSection1.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0] = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1220]] /* disk.twoFaceDiskSection9.diskSection1.T_start PARAM */);
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[23]] /* disk.twoFaceDiskSection9.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection9.diskSection1.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[23] /* disk.twoFaceDiskSection9.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection9.diskSection1.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  infoStreamPrint(OMC_LOG_INIT_V, 0,
                  "updated start value: %s(start=%g)",
                  data->modelData->realVarsData[23] /* disk.twoFaceDiskSection9.diskSection1.disk_section_heatCapacitor.T */ .info.name,
                  (modelica_real) (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[23]] /* disk.twoFaceDiskSection9.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection9.diskSection1.disk_section_heatCapacitor.der_T) */));
  threadData->lastEquationSolved = 2867;
}

/*
equation index: 2868
type: SIMPLE_ASSIGN
$START.disk.twoFaceDiskSection8.diskSection2.disk_section_heatCapacitor.T = disk.twoFaceDiskSection8.diskSection2.T_start
*/
static void RIMAEL_Reactor_eqFunction_2868(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2868};
  ((modelica_real *)((data->modelData->realVarsData[22] /* disk.twoFaceDiskSection8.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection8.diskSection2.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0] = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1163]] /* disk.twoFaceDiskSection8.diskSection2.T_start PARAM */);
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[22]] /* disk.twoFaceDiskSection8.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection8.diskSection2.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[22] /* disk.twoFaceDiskSection8.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection8.diskSection2.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  infoStreamPrint(OMC_LOG_INIT_V, 0,
                  "updated start value: %s(start=%g)",
                  data->modelData->realVarsData[22] /* disk.twoFaceDiskSection8.diskSection2.disk_section_heatCapacitor.T */ .info.name,
                  (modelica_real) (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[22]] /* disk.twoFaceDiskSection8.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection8.diskSection2.disk_section_heatCapacitor.der_T) */));
  threadData->lastEquationSolved = 2868;
}

/*
equation index: 2869
type: SIMPLE_ASSIGN
$START.disk.twoFaceDiskSection8.diskSection1.disk_section_heatCapacitor.T = disk.twoFaceDiskSection8.diskSection1.T_start
*/
static void RIMAEL_Reactor_eqFunction_2869(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2869};
  ((modelica_real *)((data->modelData->realVarsData[21] /* disk.twoFaceDiskSection8.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection8.diskSection1.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0] = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1111]] /* disk.twoFaceDiskSection8.diskSection1.T_start PARAM */);
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[21]] /* disk.twoFaceDiskSection8.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection8.diskSection1.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[21] /* disk.twoFaceDiskSection8.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection8.diskSection1.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  infoStreamPrint(OMC_LOG_INIT_V, 0,
                  "updated start value: %s(start=%g)",
                  data->modelData->realVarsData[21] /* disk.twoFaceDiskSection8.diskSection1.disk_section_heatCapacitor.T */ .info.name,
                  (modelica_real) (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[21]] /* disk.twoFaceDiskSection8.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection8.diskSection1.disk_section_heatCapacitor.der_T) */));
  threadData->lastEquationSolved = 2869;
}

/*
equation index: 2870
type: SIMPLE_ASSIGN
$START.disk.twoFaceDiskSection7.diskSection2.disk_section_heatCapacitor.T = disk.twoFaceDiskSection7.diskSection2.T_start
*/
static void RIMAEL_Reactor_eqFunction_2870(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2870};
  ((modelica_real *)((data->modelData->realVarsData[20] /* disk.twoFaceDiskSection7.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection7.diskSection2.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0] = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1054]] /* disk.twoFaceDiskSection7.diskSection2.T_start PARAM */);
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[20]] /* disk.twoFaceDiskSection7.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection7.diskSection2.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[20] /* disk.twoFaceDiskSection7.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection7.diskSection2.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  infoStreamPrint(OMC_LOG_INIT_V, 0,
                  "updated start value: %s(start=%g)",
                  data->modelData->realVarsData[20] /* disk.twoFaceDiskSection7.diskSection2.disk_section_heatCapacitor.T */ .info.name,
                  (modelica_real) (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[20]] /* disk.twoFaceDiskSection7.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection7.diskSection2.disk_section_heatCapacitor.der_T) */));
  threadData->lastEquationSolved = 2870;
}

/*
equation index: 2871
type: SIMPLE_ASSIGN
$START.disk.twoFaceDiskSection7.diskSection1.disk_section_heatCapacitor.T = disk.twoFaceDiskSection7.diskSection1.T_start
*/
static void RIMAEL_Reactor_eqFunction_2871(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2871};
  ((modelica_real *)((data->modelData->realVarsData[19] /* disk.twoFaceDiskSection7.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection7.diskSection1.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0] = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1002]] /* disk.twoFaceDiskSection7.diskSection1.T_start PARAM */);
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[19]] /* disk.twoFaceDiskSection7.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection7.diskSection1.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[19] /* disk.twoFaceDiskSection7.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection7.diskSection1.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  infoStreamPrint(OMC_LOG_INIT_V, 0,
                  "updated start value: %s(start=%g)",
                  data->modelData->realVarsData[19] /* disk.twoFaceDiskSection7.diskSection1.disk_section_heatCapacitor.T */ .info.name,
                  (modelica_real) (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[19]] /* disk.twoFaceDiskSection7.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection7.diskSection1.disk_section_heatCapacitor.der_T) */));
  threadData->lastEquationSolved = 2871;
}

/*
equation index: 2872
type: SIMPLE_ASSIGN
$START.disk.twoFaceDiskSection6.diskSection2.disk_section_heatCapacitor.T = disk.twoFaceDiskSection6.diskSection2.T_start
*/
static void RIMAEL_Reactor_eqFunction_2872(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2872};
  ((modelica_real *)((data->modelData->realVarsData[18] /* disk.twoFaceDiskSection6.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection6.diskSection2.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0] = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[945]] /* disk.twoFaceDiskSection6.diskSection2.T_start PARAM */);
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[18]] /* disk.twoFaceDiskSection6.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection6.diskSection2.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[18] /* disk.twoFaceDiskSection6.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection6.diskSection2.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  infoStreamPrint(OMC_LOG_INIT_V, 0,
                  "updated start value: %s(start=%g)",
                  data->modelData->realVarsData[18] /* disk.twoFaceDiskSection6.diskSection2.disk_section_heatCapacitor.T */ .info.name,
                  (modelica_real) (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[18]] /* disk.twoFaceDiskSection6.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection6.diskSection2.disk_section_heatCapacitor.der_T) */));
  threadData->lastEquationSolved = 2872;
}

/*
equation index: 2873
type: SIMPLE_ASSIGN
$START.disk.twoFaceDiskSection6.diskSection1.disk_section_heatCapacitor.T = disk.twoFaceDiskSection6.diskSection1.T_start
*/
static void RIMAEL_Reactor_eqFunction_2873(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2873};
  ((modelica_real *)((data->modelData->realVarsData[17] /* disk.twoFaceDiskSection6.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection6.diskSection1.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0] = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[893]] /* disk.twoFaceDiskSection6.diskSection1.T_start PARAM */);
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[17]] /* disk.twoFaceDiskSection6.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection6.diskSection1.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[17] /* disk.twoFaceDiskSection6.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection6.diskSection1.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  infoStreamPrint(OMC_LOG_INIT_V, 0,
                  "updated start value: %s(start=%g)",
                  data->modelData->realVarsData[17] /* disk.twoFaceDiskSection6.diskSection1.disk_section_heatCapacitor.T */ .info.name,
                  (modelica_real) (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[17]] /* disk.twoFaceDiskSection6.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection6.diskSection1.disk_section_heatCapacitor.der_T) */));
  threadData->lastEquationSolved = 2873;
}

/*
equation index: 2874
type: SIMPLE_ASSIGN
$START.disk.twoFaceDiskSection5.diskSection2.disk_section_heatCapacitor.T = disk.twoFaceDiskSection5.diskSection2.T_start
*/
static void RIMAEL_Reactor_eqFunction_2874(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2874};
  ((modelica_real *)((data->modelData->realVarsData[16] /* disk.twoFaceDiskSection5.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection5.diskSection2.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0] = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[836]] /* disk.twoFaceDiskSection5.diskSection2.T_start PARAM */);
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[16]] /* disk.twoFaceDiskSection5.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection5.diskSection2.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[16] /* disk.twoFaceDiskSection5.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection5.diskSection2.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  infoStreamPrint(OMC_LOG_INIT_V, 0,
                  "updated start value: %s(start=%g)",
                  data->modelData->realVarsData[16] /* disk.twoFaceDiskSection5.diskSection2.disk_section_heatCapacitor.T */ .info.name,
                  (modelica_real) (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[16]] /* disk.twoFaceDiskSection5.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection5.diskSection2.disk_section_heatCapacitor.der_T) */));
  threadData->lastEquationSolved = 2874;
}

/*
equation index: 2875
type: SIMPLE_ASSIGN
$START.disk.twoFaceDiskSection5.diskSection1.disk_section_heatCapacitor.T = disk.twoFaceDiskSection5.diskSection1.T_start
*/
static void RIMAEL_Reactor_eqFunction_2875(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2875};
  ((modelica_real *)((data->modelData->realVarsData[15] /* disk.twoFaceDiskSection5.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection5.diskSection1.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0] = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[784]] /* disk.twoFaceDiskSection5.diskSection1.T_start PARAM */);
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[15]] /* disk.twoFaceDiskSection5.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection5.diskSection1.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[15] /* disk.twoFaceDiskSection5.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection5.diskSection1.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  infoStreamPrint(OMC_LOG_INIT_V, 0,
                  "updated start value: %s(start=%g)",
                  data->modelData->realVarsData[15] /* disk.twoFaceDiskSection5.diskSection1.disk_section_heatCapacitor.T */ .info.name,
                  (modelica_real) (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[15]] /* disk.twoFaceDiskSection5.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection5.diskSection1.disk_section_heatCapacitor.der_T) */));
  threadData->lastEquationSolved = 2875;
}

/*
equation index: 2876
type: SIMPLE_ASSIGN
$START.disk.twoFaceDiskSection4.diskSection2.disk_section_heatCapacitor.T = disk.twoFaceDiskSection4.diskSection2.T_start
*/
static void RIMAEL_Reactor_eqFunction_2876(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2876};
  ((modelica_real *)((data->modelData->realVarsData[14] /* disk.twoFaceDiskSection4.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection4.diskSection2.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0] = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[727]] /* disk.twoFaceDiskSection4.diskSection2.T_start PARAM */);
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[14]] /* disk.twoFaceDiskSection4.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection4.diskSection2.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[14] /* disk.twoFaceDiskSection4.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection4.diskSection2.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  infoStreamPrint(OMC_LOG_INIT_V, 0,
                  "updated start value: %s(start=%g)",
                  data->modelData->realVarsData[14] /* disk.twoFaceDiskSection4.diskSection2.disk_section_heatCapacitor.T */ .info.name,
                  (modelica_real) (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[14]] /* disk.twoFaceDiskSection4.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection4.diskSection2.disk_section_heatCapacitor.der_T) */));
  threadData->lastEquationSolved = 2876;
}

/*
equation index: 2877
type: SIMPLE_ASSIGN
$START.disk.twoFaceDiskSection4.diskSection1.disk_section_heatCapacitor.T = disk.twoFaceDiskSection4.diskSection1.T_start
*/
static void RIMAEL_Reactor_eqFunction_2877(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2877};
  ((modelica_real *)((data->modelData->realVarsData[13] /* disk.twoFaceDiskSection4.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection4.diskSection1.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0] = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[675]] /* disk.twoFaceDiskSection4.diskSection1.T_start PARAM */);
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[13]] /* disk.twoFaceDiskSection4.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection4.diskSection1.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[13] /* disk.twoFaceDiskSection4.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection4.diskSection1.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  infoStreamPrint(OMC_LOG_INIT_V, 0,
                  "updated start value: %s(start=%g)",
                  data->modelData->realVarsData[13] /* disk.twoFaceDiskSection4.diskSection1.disk_section_heatCapacitor.T */ .info.name,
                  (modelica_real) (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[13]] /* disk.twoFaceDiskSection4.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection4.diskSection1.disk_section_heatCapacitor.der_T) */));
  threadData->lastEquationSolved = 2877;
}

/*
equation index: 2878
type: SIMPLE_ASSIGN
$START.disk.twoFaceDiskSection3.diskSection2.disk_section_heatCapacitor.T = disk.twoFaceDiskSection3.diskSection2.T_start
*/
static void RIMAEL_Reactor_eqFunction_2878(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2878};
  ((modelica_real *)((data->modelData->realVarsData[12] /* disk.twoFaceDiskSection3.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection3.diskSection2.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0] = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[618]] /* disk.twoFaceDiskSection3.diskSection2.T_start PARAM */);
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[12]] /* disk.twoFaceDiskSection3.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection3.diskSection2.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[12] /* disk.twoFaceDiskSection3.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection3.diskSection2.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  infoStreamPrint(OMC_LOG_INIT_V, 0,
                  "updated start value: %s(start=%g)",
                  data->modelData->realVarsData[12] /* disk.twoFaceDiskSection3.diskSection2.disk_section_heatCapacitor.T */ .info.name,
                  (modelica_real) (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[12]] /* disk.twoFaceDiskSection3.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection3.diskSection2.disk_section_heatCapacitor.der_T) */));
  threadData->lastEquationSolved = 2878;
}

/*
equation index: 2879
type: SIMPLE_ASSIGN
$START.disk.twoFaceDiskSection3.diskSection1.disk_section_heatCapacitor.T = disk.twoFaceDiskSection3.diskSection1.T_start
*/
static void RIMAEL_Reactor_eqFunction_2879(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2879};
  ((modelica_real *)((data->modelData->realVarsData[11] /* disk.twoFaceDiskSection3.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection3.diskSection1.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0] = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[566]] /* disk.twoFaceDiskSection3.diskSection1.T_start PARAM */);
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[11]] /* disk.twoFaceDiskSection3.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection3.diskSection1.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[11] /* disk.twoFaceDiskSection3.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection3.diskSection1.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  infoStreamPrint(OMC_LOG_INIT_V, 0,
                  "updated start value: %s(start=%g)",
                  data->modelData->realVarsData[11] /* disk.twoFaceDiskSection3.diskSection1.disk_section_heatCapacitor.T */ .info.name,
                  (modelica_real) (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[11]] /* disk.twoFaceDiskSection3.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection3.diskSection1.disk_section_heatCapacitor.der_T) */));
  threadData->lastEquationSolved = 2879;
}

/*
equation index: 2880
type: SIMPLE_ASSIGN
$START.disk.twoFaceDiskSection2.diskSection2.disk_section_heatCapacitor.T = disk.twoFaceDiskSection2.diskSection2.T_start
*/
static void RIMAEL_Reactor_eqFunction_2880(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2880};
  ((modelica_real *)((data->modelData->realVarsData[10] /* disk.twoFaceDiskSection2.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection2.diskSection2.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0] = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[509]] /* disk.twoFaceDiskSection2.diskSection2.T_start PARAM */);
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[10]] /* disk.twoFaceDiskSection2.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection2.diskSection2.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[10] /* disk.twoFaceDiskSection2.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection2.diskSection2.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  infoStreamPrint(OMC_LOG_INIT_V, 0,
                  "updated start value: %s(start=%g)",
                  data->modelData->realVarsData[10] /* disk.twoFaceDiskSection2.diskSection2.disk_section_heatCapacitor.T */ .info.name,
                  (modelica_real) (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[10]] /* disk.twoFaceDiskSection2.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection2.diskSection2.disk_section_heatCapacitor.der_T) */));
  threadData->lastEquationSolved = 2880;
}

/*
equation index: 2881
type: SIMPLE_ASSIGN
$START.disk.twoFaceDiskSection2.diskSection1.disk_section_heatCapacitor.T = disk.twoFaceDiskSection2.diskSection1.T_start
*/
static void RIMAEL_Reactor_eqFunction_2881(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2881};
  ((modelica_real *)((data->modelData->realVarsData[9] /* disk.twoFaceDiskSection2.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection2.diskSection1.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0] = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[457]] /* disk.twoFaceDiskSection2.diskSection1.T_start PARAM */);
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[9]] /* disk.twoFaceDiskSection2.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection2.diskSection1.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[9] /* disk.twoFaceDiskSection2.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection2.diskSection1.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  infoStreamPrint(OMC_LOG_INIT_V, 0,
                  "updated start value: %s(start=%g)",
                  data->modelData->realVarsData[9] /* disk.twoFaceDiskSection2.diskSection1.disk_section_heatCapacitor.T */ .info.name,
                  (modelica_real) (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[9]] /* disk.twoFaceDiskSection2.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection2.diskSection1.disk_section_heatCapacitor.der_T) */));
  threadData->lastEquationSolved = 2881;
}

/*
equation index: 2882
type: SIMPLE_ASSIGN
$START.disk.twoFaceDiskSection1.diskSection2.disk_section_heatCapacitor.T = disk.twoFaceDiskSection1.diskSection2.T_start
*/
static void RIMAEL_Reactor_eqFunction_2882(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2882};
  ((modelica_real *)((data->modelData->realVarsData[2] /* disk.twoFaceDiskSection1.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection1.diskSection2.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0] = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[73]] /* disk.twoFaceDiskSection1.diskSection2.T_start PARAM */);
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[2]] /* disk.twoFaceDiskSection1.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection1.diskSection2.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[2] /* disk.twoFaceDiskSection1.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection1.diskSection2.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  infoStreamPrint(OMC_LOG_INIT_V, 0,
                  "updated start value: %s(start=%g)",
                  data->modelData->realVarsData[2] /* disk.twoFaceDiskSection1.diskSection2.disk_section_heatCapacitor.T */ .info.name,
                  (modelica_real) (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[2]] /* disk.twoFaceDiskSection1.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection1.diskSection2.disk_section_heatCapacitor.der_T) */));
  threadData->lastEquationSolved = 2882;
}

/*
equation index: 2883
type: SIMPLE_ASSIGN
$START.disk.twoFaceDiskSection1.diskSection1.disk_section_heatCapacitor.T = disk.twoFaceDiskSection1.diskSection1.T_start
*/
static void RIMAEL_Reactor_eqFunction_2883(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,2883};
  ((modelica_real *)((data->modelData->realVarsData[1] /* disk.twoFaceDiskSection1.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection1.diskSection1.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0] = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[21]] /* disk.twoFaceDiskSection1.diskSection1.T_start PARAM */);
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1]] /* disk.twoFaceDiskSection1.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection1.diskSection1.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[1] /* disk.twoFaceDiskSection1.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection1.diskSection1.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  infoStreamPrint(OMC_LOG_INIT_V, 0,
                  "updated start value: %s(start=%g)",
                  data->modelData->realVarsData[1] /* disk.twoFaceDiskSection1.diskSection1.disk_section_heatCapacitor.T */ .info.name,
                  (modelica_real) (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1]] /* disk.twoFaceDiskSection1.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection1.diskSection1.disk_section_heatCapacitor.der_T) */));
  threadData->lastEquationSolved = 2883;
}
OMC_DISABLE_OPT
int RIMAEL_Reactor_updateBoundVariableAttributes(DATA *data, threadData_t *threadData)
{
  /* min ******************************************************** */
  infoStreamPrint(OMC_LOG_INIT, 1, "updating min-values");
  messageClose(OMC_LOG_INIT);
  
  /* max ******************************************************** */
  infoStreamPrint(OMC_LOG_INIT, 1, "updating max-values");
  messageClose(OMC_LOG_INIT);
  
  /* nominal **************************************************** */
  infoStreamPrint(OMC_LOG_INIT, 1, "updating nominal-values");
  messageClose(OMC_LOG_INIT);
  
  /* start ****************************************************** */
  infoStreamPrint(OMC_LOG_INIT, 1, "updating primary start-values");
  RIMAEL_Reactor_eqFunction_2860(data, threadData);
  RIMAEL_Reactor_eqFunction_2861(data, threadData);
  RIMAEL_Reactor_eqFunction_2862(data, threadData);
  RIMAEL_Reactor_eqFunction_2863(data, threadData);
  RIMAEL_Reactor_eqFunction_2864(data, threadData);
  RIMAEL_Reactor_eqFunction_2865(data, threadData);
  RIMAEL_Reactor_eqFunction_2866(data, threadData);
  RIMAEL_Reactor_eqFunction_2867(data, threadData);
  RIMAEL_Reactor_eqFunction_2868(data, threadData);
  RIMAEL_Reactor_eqFunction_2869(data, threadData);
  RIMAEL_Reactor_eqFunction_2870(data, threadData);
  RIMAEL_Reactor_eqFunction_2871(data, threadData);
  RIMAEL_Reactor_eqFunction_2872(data, threadData);
  RIMAEL_Reactor_eqFunction_2873(data, threadData);
  RIMAEL_Reactor_eqFunction_2874(data, threadData);
  RIMAEL_Reactor_eqFunction_2875(data, threadData);
  RIMAEL_Reactor_eqFunction_2876(data, threadData);
  RIMAEL_Reactor_eqFunction_2877(data, threadData);
  RIMAEL_Reactor_eqFunction_2878(data, threadData);
  RIMAEL_Reactor_eqFunction_2879(data, threadData);
  RIMAEL_Reactor_eqFunction_2880(data, threadData);
  RIMAEL_Reactor_eqFunction_2881(data, threadData);
  RIMAEL_Reactor_eqFunction_2882(data, threadData);
  RIMAEL_Reactor_eqFunction_2883(data, threadData);
  messageClose(OMC_LOG_INIT);
  
  return 0;
}

void RIMAEL_Reactor_updateBoundParameters_0(DATA *data, threadData_t *threadData);
void RIMAEL_Reactor_updateBoundParameters_1(DATA *data, threadData_t *threadData);
void RIMAEL_Reactor_updateBoundParameters_2(DATA *data, threadData_t *threadData);
OMC_DISABLE_OPT
int RIMAEL_Reactor_updateBoundParameters(DATA *data, threadData_t *threadData)
{
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[296]] /* disk.twoFaceDiskSection1.section_temperature_port.Q_flow variable */) = -0.0;
  data->modelData->realVarsData[296].time_unvarying = 1;
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[407]] /* disk.twoFaceDiskSection10.section_temperature_port.Q_flow variable */) = -0.0;
  data->modelData->realVarsData[407].time_unvarying = 1;
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[518]] /* disk.twoFaceDiskSection11.section_temperature_port.Q_flow variable */) = -0.0;
  data->modelData->realVarsData[518].time_unvarying = 1;
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[629]] /* disk.twoFaceDiskSection12.section_temperature_port.Q_flow variable */) = -0.0;
  data->modelData->realVarsData[629].time_unvarying = 1;
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[740]] /* disk.twoFaceDiskSection2.section_temperature_port.Q_flow variable */) = -0.0;
  data->modelData->realVarsData[740].time_unvarying = 1;
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[851]] /* disk.twoFaceDiskSection3.section_temperature_port.Q_flow variable */) = -0.0;
  data->modelData->realVarsData[851].time_unvarying = 1;
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[962]] /* disk.twoFaceDiskSection4.section_temperature_port.Q_flow variable */) = -0.0;
  data->modelData->realVarsData[962].time_unvarying = 1;
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1073]] /* disk.twoFaceDiskSection5.section_temperature_port.Q_flow variable */) = -0.0;
  data->modelData->realVarsData[1073].time_unvarying = 1;
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1184]] /* disk.twoFaceDiskSection6.section_temperature_port.Q_flow variable */) = -0.0;
  data->modelData->realVarsData[1184].time_unvarying = 1;
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1295]] /* disk.twoFaceDiskSection7.section_temperature_port.Q_flow variable */) = -0.0;
  data->modelData->realVarsData[1295].time_unvarying = 1;
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1406]] /* disk.twoFaceDiskSection8.section_temperature_port.Q_flow variable */) = -0.0;
  data->modelData->realVarsData[1406].time_unvarying = 1;
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1517]] /* disk.twoFaceDiskSection9.section_temperature_port.Q_flow variable */) = -0.0;
  data->modelData->realVarsData[1517].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[36]] /* disk.twoFaceDiskSection1.diskSection1.eps_arc PARAM */) = 1e-6;
  data->modelData->realParameterData[36].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[41]] /* disk.twoFaceDiskSection1.diskSection1.fuel_a PARAM */) = 0.0;
  data->modelData->realParameterData[41].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[88]] /* disk.twoFaceDiskSection1.diskSection2.eps_arc PARAM */) = 1e-6;
  data->modelData->realParameterData[88].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[93]] /* disk.twoFaceDiskSection1.diskSection2.fuel_a PARAM */) = 0.0;
  data->modelData->realParameterData[93].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[145]] /* disk.twoFaceDiskSection10.diskSection1.eps_arc PARAM */) = 1e-6;
  data->modelData->realParameterData[145].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[150]] /* disk.twoFaceDiskSection10.diskSection1.fuel_a PARAM */) = 0.0;
  data->modelData->realParameterData[150].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[197]] /* disk.twoFaceDiskSection10.diskSection2.eps_arc PARAM */) = 1e-6;
  data->modelData->realParameterData[197].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[202]] /* disk.twoFaceDiskSection10.diskSection2.fuel_a PARAM */) = 0.0;
  data->modelData->realParameterData[202].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[254]] /* disk.twoFaceDiskSection11.diskSection1.eps_arc PARAM */) = 1e-6;
  data->modelData->realParameterData[254].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[259]] /* disk.twoFaceDiskSection11.diskSection1.fuel_a PARAM */) = 0.0;
  data->modelData->realParameterData[259].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[306]] /* disk.twoFaceDiskSection11.diskSection2.eps_arc PARAM */) = 1e-6;
  data->modelData->realParameterData[306].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[311]] /* disk.twoFaceDiskSection11.diskSection2.fuel_a PARAM */) = 0.0;
  data->modelData->realParameterData[311].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[363]] /* disk.twoFaceDiskSection12.diskSection1.eps_arc PARAM */) = 1e-6;
  data->modelData->realParameterData[363].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[368]] /* disk.twoFaceDiskSection12.diskSection1.fuel_a PARAM */) = 0.0;
  data->modelData->realParameterData[368].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[415]] /* disk.twoFaceDiskSection12.diskSection2.eps_arc PARAM */) = 1e-6;
  data->modelData->realParameterData[415].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[420]] /* disk.twoFaceDiskSection12.diskSection2.fuel_a PARAM */) = 0.0;
  data->modelData->realParameterData[420].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[472]] /* disk.twoFaceDiskSection2.diskSection1.eps_arc PARAM */) = 1e-6;
  data->modelData->realParameterData[472].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[477]] /* disk.twoFaceDiskSection2.diskSection1.fuel_a PARAM */) = 0.0;
  data->modelData->realParameterData[477].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[524]] /* disk.twoFaceDiskSection2.diskSection2.eps_arc PARAM */) = 1e-6;
  data->modelData->realParameterData[524].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[529]] /* disk.twoFaceDiskSection2.diskSection2.fuel_a PARAM */) = 0.0;
  data->modelData->realParameterData[529].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[581]] /* disk.twoFaceDiskSection3.diskSection1.eps_arc PARAM */) = 1e-6;
  data->modelData->realParameterData[581].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[586]] /* disk.twoFaceDiskSection3.diskSection1.fuel_a PARAM */) = 0.0;
  data->modelData->realParameterData[586].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[633]] /* disk.twoFaceDiskSection3.diskSection2.eps_arc PARAM */) = 1e-6;
  data->modelData->realParameterData[633].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[638]] /* disk.twoFaceDiskSection3.diskSection2.fuel_a PARAM */) = 0.0;
  data->modelData->realParameterData[638].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[690]] /* disk.twoFaceDiskSection4.diskSection1.eps_arc PARAM */) = 1e-6;
  data->modelData->realParameterData[690].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[695]] /* disk.twoFaceDiskSection4.diskSection1.fuel_a PARAM */) = 0.0;
  data->modelData->realParameterData[695].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[742]] /* disk.twoFaceDiskSection4.diskSection2.eps_arc PARAM */) = 1e-6;
  data->modelData->realParameterData[742].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[747]] /* disk.twoFaceDiskSection4.diskSection2.fuel_a PARAM */) = 0.0;
  data->modelData->realParameterData[747].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[799]] /* disk.twoFaceDiskSection5.diskSection1.eps_arc PARAM */) = 1e-6;
  data->modelData->realParameterData[799].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[804]] /* disk.twoFaceDiskSection5.diskSection1.fuel_a PARAM */) = 0.0;
  data->modelData->realParameterData[804].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[851]] /* disk.twoFaceDiskSection5.diskSection2.eps_arc PARAM */) = 1e-6;
  data->modelData->realParameterData[851].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[856]] /* disk.twoFaceDiskSection5.diskSection2.fuel_a PARAM */) = 0.0;
  data->modelData->realParameterData[856].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[908]] /* disk.twoFaceDiskSection6.diskSection1.eps_arc PARAM */) = 1e-6;
  data->modelData->realParameterData[908].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[913]] /* disk.twoFaceDiskSection6.diskSection1.fuel_a PARAM */) = 0.0;
  data->modelData->realParameterData[913].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[960]] /* disk.twoFaceDiskSection6.diskSection2.eps_arc PARAM */) = 1e-6;
  data->modelData->realParameterData[960].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[965]] /* disk.twoFaceDiskSection6.diskSection2.fuel_a PARAM */) = 0.0;
  data->modelData->realParameterData[965].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1017]] /* disk.twoFaceDiskSection7.diskSection1.eps_arc PARAM */) = 1e-6;
  data->modelData->realParameterData[1017].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1022]] /* disk.twoFaceDiskSection7.diskSection1.fuel_a PARAM */) = 0.0;
  data->modelData->realParameterData[1022].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1069]] /* disk.twoFaceDiskSection7.diskSection2.eps_arc PARAM */) = 1e-6;
  data->modelData->realParameterData[1069].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1074]] /* disk.twoFaceDiskSection7.diskSection2.fuel_a PARAM */) = 0.0;
  data->modelData->realParameterData[1074].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1126]] /* disk.twoFaceDiskSection8.diskSection1.eps_arc PARAM */) = 1e-6;
  data->modelData->realParameterData[1126].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1131]] /* disk.twoFaceDiskSection8.diskSection1.fuel_a PARAM */) = 0.0;
  data->modelData->realParameterData[1131].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1178]] /* disk.twoFaceDiskSection8.diskSection2.eps_arc PARAM */) = 1e-6;
  data->modelData->realParameterData[1178].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1183]] /* disk.twoFaceDiskSection8.diskSection2.fuel_a PARAM */) = 0.0;
  data->modelData->realParameterData[1183].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1235]] /* disk.twoFaceDiskSection9.diskSection1.eps_arc PARAM */) = 1e-6;
  data->modelData->realParameterData[1235].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1240]] /* disk.twoFaceDiskSection9.diskSection1.fuel_a PARAM */) = 0.0;
  data->modelData->realParameterData[1240].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1287]] /* disk.twoFaceDiskSection9.diskSection2.eps_arc PARAM */) = 1e-6;
  data->modelData->realParameterData[1287].time_unvarying = 1;
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1292]] /* disk.twoFaceDiskSection9.diskSection2.fuel_a PARAM */) = 0.0;
  data->modelData->realParameterData[1292].time_unvarying = 1;
  RIMAEL_Reactor_updateBoundParameters_0(data, threadData);
  RIMAEL_Reactor_updateBoundParameters_1(data, threadData);
  RIMAEL_Reactor_updateBoundParameters_2(data, threadData);
  return 0;
}

#if defined(__cplusplus)
}
#endif
