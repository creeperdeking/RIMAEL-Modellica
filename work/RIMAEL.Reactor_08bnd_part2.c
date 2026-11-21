#include "RIMAEL.Reactor_model.h"
#if defined(__cplusplus)
extern "C" {
#endif

/*
equation index: 3828
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.ovl_TPV.ss1a_deg = disk.twoFaceDiskSection3.diskSection1.tpv_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3828(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3828};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[593]] /* disk.twoFaceDiskSection3.diskSection1.ovl_TPV.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[614]] /* disk.twoFaceDiskSection3.diskSection1.tpv_a PARAM */);
  threadData->lastEquationSolved = 3828;
}

/*
equation index: 3829
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.ovl_shield2.ms1b_deg = disk.twoFaceDiskSection3.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3829(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3829};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[604]] /* disk.twoFaceDiskSection3.diskSection1.ovl_shield2.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[590]] /* disk.twoFaceDiskSection3.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 3829;
}

/*
equation index: 3830
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.ovl_shield2.ms1a_deg = disk.twoFaceDiskSection3.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3830(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3830};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[603]] /* disk.twoFaceDiskSection3.diskSection1.ovl_shield2.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[589]] /* disk.twoFaceDiskSection3.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 3830;
}

/*
equation index: 3831
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.sh2_len = max(disk.twoFaceDiskSection3.diskSection1.eps_arc, shield2_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3831(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3831};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[612]] /* disk.twoFaceDiskSection3.diskSection1.sh2_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[581]] /* disk.twoFaceDiskSection3.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1331]] /* shield2_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3831;
}

/*
equation index: 3832
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.sh2_a = disk.twoFaceDiskSection3.diskSection1.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3832(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3832};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[610]] /* disk.twoFaceDiskSection3.diskSection1.sh2_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[615]] /* disk.twoFaceDiskSection3.diskSection1.tpv_b PARAM */);
  threadData->lastEquationSolved = 3832;
}

/*
equation index: 3833
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.sh2_b = disk.twoFaceDiskSection3.diskSection1.sh2_a + disk.twoFaceDiskSection3.diskSection1.sh2_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3833(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3833};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[611]] /* disk.twoFaceDiskSection3.diskSection1.sh2_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[610]] /* disk.twoFaceDiskSection3.diskSection1.sh2_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[612]] /* disk.twoFaceDiskSection3.diskSection1.sh2_len PARAM */);
  threadData->lastEquationSolved = 3833;
}

/*
equation index: 3834
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.ovl_shield2.ss1b_deg = disk.twoFaceDiskSection3.diskSection1.sh2_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3834(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3834};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[606]] /* disk.twoFaceDiskSection3.diskSection1.ovl_shield2.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[611]] /* disk.twoFaceDiskSection3.diskSection1.sh2_b PARAM */);
  threadData->lastEquationSolved = 3834;
}

/*
equation index: 3835
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.ovl_shield2.ss1a_deg = disk.twoFaceDiskSection3.diskSection1.sh2_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3835(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3835};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[605]] /* disk.twoFaceDiskSection3.diskSection1.ovl_shield2.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[610]] /* disk.twoFaceDiskSection3.diskSection1.sh2_a PARAM */);
  threadData->lastEquationSolved = 3835;
}

/*
equation index: 3836
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.fracRad_TPV.Gr_base = Gr_tpv
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3836(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3836};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[582]] /* disk.twoFaceDiskSection3.diskSection1.fracRad_TPV.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[11]] /* Gr_tpv PARAM */);
  threadData->lastEquationSolved = 3836;
}

/*
equation index: 3837
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.fracRad_shield2.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3837(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3837};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[585]] /* disk.twoFaceDiskSection3.diskSection1.fracRad_shield2.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 3837;
}

/*
equation index: 3838
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.fracRad_shield1.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3838(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3838};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[584]] /* disk.twoFaceDiskSection3.diskSection1.fracRad_shield1.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 3838;
}

/*
equation index: 3839
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.fracRad_fuel.Gr_base = Gr_fuel
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3839(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3839};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[583]] /* disk.twoFaceDiskSection3.diskSection1.fracRad_fuel.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[9]] /* Gr_fuel PARAM */);
  threadData->lastEquationSolved = 3839;
}

/*
equation index: 3840
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.T_start = disk.twoFaceDiskSection3.T_start
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3840(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3840};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[566]] /* disk.twoFaceDiskSection3.diskSection1.T_start PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[564]] /* disk.twoFaceDiskSection3.T_start PARAM */);
  threadData->lastEquationSolved = 3840;
}

/*
equation index: 3841
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.tSwitch = disk.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3841(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3841};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[560]] /* disk.twoFaceDiskSection2.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[16]] /* disk.tSwitch PARAM */);
  threadData->lastEquationSolved = 3841;
}

/*
equation index: 3842
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.tSwitch = disk.twoFaceDiskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3842(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3842};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[556]] /* disk.twoFaceDiskSection2.diskSection2.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[560]] /* disk.twoFaceDiskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 3842;
}

/*
equation index: 3843
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.conduction_shield2.tSwitch = disk.twoFaceDiskSection2.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3843(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3843};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[521]] /* disk.twoFaceDiskSection2.diskSection2.conduction_shield2.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[556]] /* disk.twoFaceDiskSection2.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 3843;
}

/*
equation index: 3844
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.conduction_TPV.tSwitch = disk.twoFaceDiskSection2.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3844(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3844};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[512]] /* disk.twoFaceDiskSection2.diskSection2.conduction_TPV.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[556]] /* disk.twoFaceDiskSection2.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 3844;
}

/*
equation index: 3845
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.conduction_shield.tSwitch = disk.twoFaceDiskSection2.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3845(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3845};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[518]] /* disk.twoFaceDiskSection2.diskSection2.conduction_shield.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[556]] /* disk.twoFaceDiskSection2.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 3845;
}

/*
equation index: 3846
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.conduction_fuel.tSwitch = disk.twoFaceDiskSection2.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3846(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3846};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[515]] /* disk.twoFaceDiskSection2.diskSection2.conduction_fuel.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[556]] /* disk.twoFaceDiskSection2.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 3846;
}

/*
equation index: 3847
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.C = disk.heat_capacity_section
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3847(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3847};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[453]] /* disk.twoFaceDiskSection2.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[15]] /* disk.heat_capacity_section PARAM */);
  threadData->lastEquationSolved = 3847;
}

/*
equation index: 3848
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.C_each = 0.5 * disk.twoFaceDiskSection2.C
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3848(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3848};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[454]] /* disk.twoFaceDiskSection2.C_each PARAM */) = (0.5) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[453]] /* disk.twoFaceDiskSection2.C PARAM */));
  threadData->lastEquationSolved = 3848;
}

/*
equation index: 3849
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.C = disk.twoFaceDiskSection2.C_each
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3849(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3849};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[508]] /* disk.twoFaceDiskSection2.diskSection2.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[454]] /* disk.twoFaceDiskSection2.C_each PARAM */);
  threadData->lastEquationSolved = 3849;
}

/*
equation index: 3850
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.disk_section_heatCapacitor.C = disk.twoFaceDiskSection2.diskSection2.C
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3850(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3850};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[523]] /* disk.twoFaceDiskSection2.diskSection2.disk_section_heatCapacitor.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[508]] /* disk.twoFaceDiskSection2.diskSection2.C PARAM */);
  threadData->lastEquationSolved = 3850;
}

/*
equation index: 3851
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.delta = 360.0 / (*Real*)(disk.twoFaceDiskSection2.diskSection2.N)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3851(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3851};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[522]] /* disk.twoFaceDiskSection2.diskSection2.delta PARAM */) = DIVISION_SIM(360.0,((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[32]] /* disk.twoFaceDiskSection2.diskSection2.N PARAM */)),"/*Real*/(disk.twoFaceDiskSection2.diskSection2.N)",equationIndexes);
  threadData->lastEquationSolved = 3851;
}

/*
equation index: 3853
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.section_num = disk.twoFaceDiskSection2.section_num
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3853(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3853};
  (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[33]] /* disk.twoFaceDiskSection2.diskSection2.section_num PARAM */) = (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[34]] /* disk.twoFaceDiskSection2.section_num PARAM */);
  threadData->lastEquationSolved = 3853;
}

/*
equation index: 3854
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.ms_a = (*Real*)(disk.twoFaceDiskSection2.diskSection2.section_num - 1) * disk.twoFaceDiskSection2.diskSection2.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3854(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3854};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[532]] /* disk.twoFaceDiskSection2.diskSection2.ms_a PARAM */) = (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[33]] /* disk.twoFaceDiskSection2.diskSection2.section_num PARAM */) - ((modelica_integer) 1))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[522]] /* disk.twoFaceDiskSection2.diskSection2.delta PARAM */));
  threadData->lastEquationSolved = 3854;
}

/*
equation index: 3855
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.ms_b = disk.twoFaceDiskSection2.diskSection2.ms_a + (if disk.twoFaceDiskSection2.diskSection2.Lm >= disk.twoFaceDiskSection2.diskSection2.N then (*Real*)(disk.twoFaceDiskSection2.diskSection2.Lm) * disk.twoFaceDiskSection2.diskSection2.delta - disk.twoFaceDiskSection2.diskSection2.eps_arc else (*Real*)(disk.twoFaceDiskSection2.diskSection2.Lm) * disk.twoFaceDiskSection2.diskSection2.delta)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3855(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3855};
  modelica_boolean tmp20;
  tmp20 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[31]] /* disk.twoFaceDiskSection2.diskSection2.Lm PARAM */),(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[32]] /* disk.twoFaceDiskSection2.diskSection2.N PARAM */));
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[533]] /* disk.twoFaceDiskSection2.diskSection2.ms_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[532]] /* disk.twoFaceDiskSection2.diskSection2.ms_a PARAM */) + (tmp20?(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[31]] /* disk.twoFaceDiskSection2.diskSection2.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[522]] /* disk.twoFaceDiskSection2.diskSection2.delta PARAM */)) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[524]] /* disk.twoFaceDiskSection2.diskSection2.eps_arc PARAM */):(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[31]] /* disk.twoFaceDiskSection2.diskSection2.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[522]] /* disk.twoFaceDiskSection2.diskSection2.delta PARAM */)));
  threadData->lastEquationSolved = 3855;
}

/*
equation index: 3856
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.ovl_shield1.ms1b_deg = disk.twoFaceDiskSection2.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3856(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3856};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[543]] /* disk.twoFaceDiskSection2.diskSection2.ovl_shield1.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[533]] /* disk.twoFaceDiskSection2.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 3856;
}

/*
equation index: 3857
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.ovl_shield1.ms1a_deg = disk.twoFaceDiskSection2.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3857(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3857};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[542]] /* disk.twoFaceDiskSection2.diskSection2.ovl_shield1.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[532]] /* disk.twoFaceDiskSection2.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 3857;
}

/*
equation index: 3858
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.sh1_len = max(disk.twoFaceDiskSection2.diskSection2.eps_arc, shield1_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3858(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3858};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[552]] /* disk.twoFaceDiskSection2.diskSection2.sh1_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[524]] /* disk.twoFaceDiskSection2.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1330]] /* shield1_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3858;
}

/*
equation index: 3859
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.fuel_len = max(disk.twoFaceDiskSection2.diskSection2.eps_arc, fuel_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3859(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3859};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[531]] /* disk.twoFaceDiskSection2.diskSection2.fuel_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[524]] /* disk.twoFaceDiskSection2.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1326]] /* fuel_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3859;
}

/*
equation index: 3861
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.fuel_b = disk.twoFaceDiskSection2.diskSection2.fuel_a + disk.twoFaceDiskSection2.diskSection2.fuel_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3861(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3861};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[530]] /* disk.twoFaceDiskSection2.diskSection2.fuel_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[529]] /* disk.twoFaceDiskSection2.diskSection2.fuel_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[531]] /* disk.twoFaceDiskSection2.diskSection2.fuel_len PARAM */);
  threadData->lastEquationSolved = 3861;
}

/*
equation index: 3862
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.sh1_a = disk.twoFaceDiskSection2.diskSection2.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3862(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3862};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[550]] /* disk.twoFaceDiskSection2.diskSection2.sh1_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[530]] /* disk.twoFaceDiskSection2.diskSection2.fuel_b PARAM */);
  threadData->lastEquationSolved = 3862;
}

/*
equation index: 3863
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.sh1_b = disk.twoFaceDiskSection2.diskSection2.sh1_a + disk.twoFaceDiskSection2.diskSection2.sh1_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3863(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3863};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[551]] /* disk.twoFaceDiskSection2.diskSection2.sh1_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[550]] /* disk.twoFaceDiskSection2.diskSection2.sh1_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[552]] /* disk.twoFaceDiskSection2.diskSection2.sh1_len PARAM */);
  threadData->lastEquationSolved = 3863;
}

/*
equation index: 3864
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.ovl_shield1.ss1b_deg = disk.twoFaceDiskSection2.diskSection2.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3864(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3864};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[545]] /* disk.twoFaceDiskSection2.diskSection2.ovl_shield1.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[551]] /* disk.twoFaceDiskSection2.diskSection2.sh1_b PARAM */);
  threadData->lastEquationSolved = 3864;
}

/*
equation index: 3865
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.ovl_shield1.ss1a_deg = disk.twoFaceDiskSection2.diskSection2.sh1_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3865(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3865};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[544]] /* disk.twoFaceDiskSection2.diskSection2.ovl_shield1.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[550]] /* disk.twoFaceDiskSection2.diskSection2.sh1_a PARAM */);
  threadData->lastEquationSolved = 3865;
}

/*
equation index: 3866
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.ovl_fuel.ms1b_deg = disk.twoFaceDiskSection2.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3866(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3866};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[539]] /* disk.twoFaceDiskSection2.diskSection2.ovl_fuel.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[533]] /* disk.twoFaceDiskSection2.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 3866;
}

/*
equation index: 3867
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.ovl_fuel.ms1a_deg = disk.twoFaceDiskSection2.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3867(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3867};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[538]] /* disk.twoFaceDiskSection2.diskSection2.ovl_fuel.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[532]] /* disk.twoFaceDiskSection2.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 3867;
}

/*
equation index: 3868
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.ovl_fuel.ss1b_deg = disk.twoFaceDiskSection2.diskSection2.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3868(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3868};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[541]] /* disk.twoFaceDiskSection2.diskSection2.ovl_fuel.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[530]] /* disk.twoFaceDiskSection2.diskSection2.fuel_b PARAM */);
  threadData->lastEquationSolved = 3868;
}

/*
equation index: 3869
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.ovl_fuel.ss1a_deg = disk.twoFaceDiskSection2.diskSection2.fuel_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3869(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3869};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[540]] /* disk.twoFaceDiskSection2.diskSection2.ovl_fuel.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[529]] /* disk.twoFaceDiskSection2.diskSection2.fuel_a PARAM */);
  threadData->lastEquationSolved = 3869;
}

/*
equation index: 3870
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.ovl_TPV.ms1b_deg = disk.twoFaceDiskSection2.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3870(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3870};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[535]] /* disk.twoFaceDiskSection2.diskSection2.ovl_TPV.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[533]] /* disk.twoFaceDiskSection2.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 3870;
}

/*
equation index: 3871
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.ovl_TPV.ms1a_deg = disk.twoFaceDiskSection2.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3871(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3871};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[534]] /* disk.twoFaceDiskSection2.diskSection2.ovl_TPV.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[532]] /* disk.twoFaceDiskSection2.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 3871;
}

/*
equation index: 3872
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.tpv_len = max(disk.twoFaceDiskSection2.diskSection2.eps_arc, tpv_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3872(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3872};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[559]] /* disk.twoFaceDiskSection2.diskSection2.tpv_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[524]] /* disk.twoFaceDiskSection2.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1333]] /* tpv_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3872;
}

/*
equation index: 3873
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.tpv_a = disk.twoFaceDiskSection2.diskSection2.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3873(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3873};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[557]] /* disk.twoFaceDiskSection2.diskSection2.tpv_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[551]] /* disk.twoFaceDiskSection2.diskSection2.sh1_b PARAM */);
  threadData->lastEquationSolved = 3873;
}

/*
equation index: 3874
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.tpv_b = disk.twoFaceDiskSection2.diskSection2.tpv_a + disk.twoFaceDiskSection2.diskSection2.tpv_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3874(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3874};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[558]] /* disk.twoFaceDiskSection2.diskSection2.tpv_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[557]] /* disk.twoFaceDiskSection2.diskSection2.tpv_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[559]] /* disk.twoFaceDiskSection2.diskSection2.tpv_len PARAM */);
  threadData->lastEquationSolved = 3874;
}

/*
equation index: 3875
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.ovl_TPV.ss1b_deg = disk.twoFaceDiskSection2.diskSection2.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3875(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3875};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[537]] /* disk.twoFaceDiskSection2.diskSection2.ovl_TPV.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[558]] /* disk.twoFaceDiskSection2.diskSection2.tpv_b PARAM */);
  threadData->lastEquationSolved = 3875;
}

/*
equation index: 3876
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.ovl_TPV.ss1a_deg = disk.twoFaceDiskSection2.diskSection2.tpv_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3876(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3876};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[536]] /* disk.twoFaceDiskSection2.diskSection2.ovl_TPV.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[557]] /* disk.twoFaceDiskSection2.diskSection2.tpv_a PARAM */);
  threadData->lastEquationSolved = 3876;
}

/*
equation index: 3877
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.ovl_shield2.ms1b_deg = disk.twoFaceDiskSection2.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3877(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3877};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[547]] /* disk.twoFaceDiskSection2.diskSection2.ovl_shield2.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[533]] /* disk.twoFaceDiskSection2.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 3877;
}

/*
equation index: 3878
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.ovl_shield2.ms1a_deg = disk.twoFaceDiskSection2.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3878(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3878};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[546]] /* disk.twoFaceDiskSection2.diskSection2.ovl_shield2.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[532]] /* disk.twoFaceDiskSection2.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 3878;
}

/*
equation index: 3879
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.sh2_len = max(disk.twoFaceDiskSection2.diskSection2.eps_arc, shield2_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3879(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3879};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[555]] /* disk.twoFaceDiskSection2.diskSection2.sh2_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[524]] /* disk.twoFaceDiskSection2.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1331]] /* shield2_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3879;
}

/*
equation index: 3880
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.sh2_a = disk.twoFaceDiskSection2.diskSection2.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3880(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3880};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[553]] /* disk.twoFaceDiskSection2.diskSection2.sh2_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[558]] /* disk.twoFaceDiskSection2.diskSection2.tpv_b PARAM */);
  threadData->lastEquationSolved = 3880;
}

/*
equation index: 3881
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.sh2_b = disk.twoFaceDiskSection2.diskSection2.sh2_a + disk.twoFaceDiskSection2.diskSection2.sh2_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3881(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3881};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[554]] /* disk.twoFaceDiskSection2.diskSection2.sh2_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[553]] /* disk.twoFaceDiskSection2.diskSection2.sh2_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[555]] /* disk.twoFaceDiskSection2.diskSection2.sh2_len PARAM */);
  threadData->lastEquationSolved = 3881;
}

/*
equation index: 3882
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.ovl_shield2.ss1b_deg = disk.twoFaceDiskSection2.diskSection2.sh2_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3882(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3882};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[549]] /* disk.twoFaceDiskSection2.diskSection2.ovl_shield2.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[554]] /* disk.twoFaceDiskSection2.diskSection2.sh2_b PARAM */);
  threadData->lastEquationSolved = 3882;
}

/*
equation index: 3883
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.ovl_shield2.ss1a_deg = disk.twoFaceDiskSection2.diskSection2.sh2_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3883(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3883};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[548]] /* disk.twoFaceDiskSection2.diskSection2.ovl_shield2.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[553]] /* disk.twoFaceDiskSection2.diskSection2.sh2_a PARAM */);
  threadData->lastEquationSolved = 3883;
}

/*
equation index: 3884
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.fracRad_TPV.Gr_base = Gr_tpv
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3884(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3884};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[525]] /* disk.twoFaceDiskSection2.diskSection2.fracRad_TPV.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[11]] /* Gr_tpv PARAM */);
  threadData->lastEquationSolved = 3884;
}

/*
equation index: 3885
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.fracRad_shield2.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3885(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3885};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[528]] /* disk.twoFaceDiskSection2.diskSection2.fracRad_shield2.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 3885;
}

/*
equation index: 3886
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.fracRad_shield1.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3886(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3886};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[527]] /* disk.twoFaceDiskSection2.diskSection2.fracRad_shield1.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 3886;
}

/*
equation index: 3887
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.fracRad_fuel.Gr_base = Gr_fuel
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3887(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3887};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[526]] /* disk.twoFaceDiskSection2.diskSection2.fracRad_fuel.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[9]] /* Gr_fuel PARAM */);
  threadData->lastEquationSolved = 3887;
}

/*
equation index: 3888
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.T_start = disk.T_start
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3888(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3888};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[455]] /* disk.twoFaceDiskSection2.T_start PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[14]] /* disk.T_start PARAM */);
  threadData->lastEquationSolved = 3888;
}

/*
equation index: 3889
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.T_start = disk.twoFaceDiskSection2.T_start
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3889(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3889};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[509]] /* disk.twoFaceDiskSection2.diskSection2.T_start PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[455]] /* disk.twoFaceDiskSection2.T_start PARAM */);
  threadData->lastEquationSolved = 3889;
}

/*
equation index: 3890
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.tSwitch = disk.twoFaceDiskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3890(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3890};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[504]] /* disk.twoFaceDiskSection2.diskSection1.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[560]] /* disk.twoFaceDiskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 3890;
}

/*
equation index: 3891
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.conduction_shield2.tSwitch = disk.twoFaceDiskSection2.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3891(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3891};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[469]] /* disk.twoFaceDiskSection2.diskSection1.conduction_shield2.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[504]] /* disk.twoFaceDiskSection2.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3891;
}

/*
equation index: 3892
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.conduction_TPV.tSwitch = disk.twoFaceDiskSection2.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3892(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3892};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[460]] /* disk.twoFaceDiskSection2.diskSection1.conduction_TPV.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[504]] /* disk.twoFaceDiskSection2.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3892;
}

/*
equation index: 3893
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.conduction_shield.tSwitch = disk.twoFaceDiskSection2.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3893(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3893};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[466]] /* disk.twoFaceDiskSection2.diskSection1.conduction_shield.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[504]] /* disk.twoFaceDiskSection2.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3893;
}

/*
equation index: 3894
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.conduction_fuel.tSwitch = disk.twoFaceDiskSection2.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3894(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3894};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[463]] /* disk.twoFaceDiskSection2.diskSection1.conduction_fuel.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[504]] /* disk.twoFaceDiskSection2.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3894;
}

/*
equation index: 3895
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.C = disk.twoFaceDiskSection2.C_each
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3895(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3895};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[456]] /* disk.twoFaceDiskSection2.diskSection1.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[454]] /* disk.twoFaceDiskSection2.C_each PARAM */);
  threadData->lastEquationSolved = 3895;
}

/*
equation index: 3896
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.disk_section_heatCapacitor.C = disk.twoFaceDiskSection2.diskSection1.C
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3896(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3896};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[471]] /* disk.twoFaceDiskSection2.diskSection1.disk_section_heatCapacitor.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[456]] /* disk.twoFaceDiskSection2.diskSection1.C PARAM */);
  threadData->lastEquationSolved = 3896;
}

/*
equation index: 3897
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.delta = 360.0 / (*Real*)(disk.twoFaceDiskSection2.diskSection1.N)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3897(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3897};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[470]] /* disk.twoFaceDiskSection2.diskSection1.delta PARAM */) = DIVISION_SIM(360.0,((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[29]] /* disk.twoFaceDiskSection2.diskSection1.N PARAM */)),"/*Real*/(disk.twoFaceDiskSection2.diskSection1.N)",equationIndexes);
  threadData->lastEquationSolved = 3897;
}

/*
equation index: 3899
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.section_num = disk.twoFaceDiskSection2.section_num
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3899(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3899};
  (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[30]] /* disk.twoFaceDiskSection2.diskSection1.section_num PARAM */) = (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[34]] /* disk.twoFaceDiskSection2.section_num PARAM */);
  threadData->lastEquationSolved = 3899;
}

/*
equation index: 3900
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.ms_a = (*Real*)(disk.twoFaceDiskSection2.diskSection1.section_num - 1) * disk.twoFaceDiskSection2.diskSection1.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3900(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3900};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[480]] /* disk.twoFaceDiskSection2.diskSection1.ms_a PARAM */) = (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[30]] /* disk.twoFaceDiskSection2.diskSection1.section_num PARAM */) - ((modelica_integer) 1))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[470]] /* disk.twoFaceDiskSection2.diskSection1.delta PARAM */));
  threadData->lastEquationSolved = 3900;
}

/*
equation index: 3901
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.ms_b = disk.twoFaceDiskSection2.diskSection1.ms_a + (if disk.twoFaceDiskSection2.diskSection1.Lm >= disk.twoFaceDiskSection2.diskSection1.N then (*Real*)(disk.twoFaceDiskSection2.diskSection1.Lm) * disk.twoFaceDiskSection2.diskSection1.delta - disk.twoFaceDiskSection2.diskSection1.eps_arc else (*Real*)(disk.twoFaceDiskSection2.diskSection1.Lm) * disk.twoFaceDiskSection2.diskSection1.delta)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3901(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3901};
  modelica_boolean tmp21;
  tmp21 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[28]] /* disk.twoFaceDiskSection2.diskSection1.Lm PARAM */),(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[29]] /* disk.twoFaceDiskSection2.diskSection1.N PARAM */));
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[481]] /* disk.twoFaceDiskSection2.diskSection1.ms_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[480]] /* disk.twoFaceDiskSection2.diskSection1.ms_a PARAM */) + (tmp21?(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[28]] /* disk.twoFaceDiskSection2.diskSection1.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[470]] /* disk.twoFaceDiskSection2.diskSection1.delta PARAM */)) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[472]] /* disk.twoFaceDiskSection2.diskSection1.eps_arc PARAM */):(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[28]] /* disk.twoFaceDiskSection2.diskSection1.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[470]] /* disk.twoFaceDiskSection2.diskSection1.delta PARAM */)));
  threadData->lastEquationSolved = 3901;
}

/*
equation index: 3902
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.ovl_shield1.ms1b_deg = disk.twoFaceDiskSection2.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3902(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3902};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[491]] /* disk.twoFaceDiskSection2.diskSection1.ovl_shield1.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[481]] /* disk.twoFaceDiskSection2.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 3902;
}

/*
equation index: 3903
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.ovl_shield1.ms1a_deg = disk.twoFaceDiskSection2.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3903(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3903};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[490]] /* disk.twoFaceDiskSection2.diskSection1.ovl_shield1.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[480]] /* disk.twoFaceDiskSection2.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 3903;
}

/*
equation index: 3904
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.sh1_len = max(disk.twoFaceDiskSection2.diskSection1.eps_arc, shield1_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3904(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3904};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[500]] /* disk.twoFaceDiskSection2.diskSection1.sh1_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[472]] /* disk.twoFaceDiskSection2.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1330]] /* shield1_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3904;
}

/*
equation index: 3905
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.fuel_len = max(disk.twoFaceDiskSection2.diskSection1.eps_arc, fuel_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3905(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3905};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[479]] /* disk.twoFaceDiskSection2.diskSection1.fuel_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[472]] /* disk.twoFaceDiskSection2.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1326]] /* fuel_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3905;
}

/*
equation index: 3907
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.fuel_b = disk.twoFaceDiskSection2.diskSection1.fuel_a + disk.twoFaceDiskSection2.diskSection1.fuel_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3907(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3907};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[478]] /* disk.twoFaceDiskSection2.diskSection1.fuel_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[477]] /* disk.twoFaceDiskSection2.diskSection1.fuel_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[479]] /* disk.twoFaceDiskSection2.diskSection1.fuel_len PARAM */);
  threadData->lastEquationSolved = 3907;
}

/*
equation index: 3908
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.sh1_a = disk.twoFaceDiskSection2.diskSection1.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3908(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3908};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[498]] /* disk.twoFaceDiskSection2.diskSection1.sh1_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[478]] /* disk.twoFaceDiskSection2.diskSection1.fuel_b PARAM */);
  threadData->lastEquationSolved = 3908;
}

/*
equation index: 3909
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.sh1_b = disk.twoFaceDiskSection2.diskSection1.sh1_a + disk.twoFaceDiskSection2.diskSection1.sh1_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3909(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3909};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[499]] /* disk.twoFaceDiskSection2.diskSection1.sh1_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[498]] /* disk.twoFaceDiskSection2.diskSection1.sh1_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[500]] /* disk.twoFaceDiskSection2.diskSection1.sh1_len PARAM */);
  threadData->lastEquationSolved = 3909;
}

/*
equation index: 3910
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.ovl_shield1.ss1b_deg = disk.twoFaceDiskSection2.diskSection1.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3910(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3910};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[493]] /* disk.twoFaceDiskSection2.diskSection1.ovl_shield1.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[499]] /* disk.twoFaceDiskSection2.diskSection1.sh1_b PARAM */);
  threadData->lastEquationSolved = 3910;
}

/*
equation index: 3911
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.ovl_shield1.ss1a_deg = disk.twoFaceDiskSection2.diskSection1.sh1_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3911(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3911};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[492]] /* disk.twoFaceDiskSection2.diskSection1.ovl_shield1.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[498]] /* disk.twoFaceDiskSection2.diskSection1.sh1_a PARAM */);
  threadData->lastEquationSolved = 3911;
}

/*
equation index: 3912
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.ovl_fuel.ms1b_deg = disk.twoFaceDiskSection2.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3912(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3912};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[487]] /* disk.twoFaceDiskSection2.diskSection1.ovl_fuel.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[481]] /* disk.twoFaceDiskSection2.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 3912;
}

/*
equation index: 3913
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.ovl_fuel.ms1a_deg = disk.twoFaceDiskSection2.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3913(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3913};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[486]] /* disk.twoFaceDiskSection2.diskSection1.ovl_fuel.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[480]] /* disk.twoFaceDiskSection2.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 3913;
}

/*
equation index: 3914
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.ovl_fuel.ss1b_deg = disk.twoFaceDiskSection2.diskSection1.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3914(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3914};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[489]] /* disk.twoFaceDiskSection2.diskSection1.ovl_fuel.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[478]] /* disk.twoFaceDiskSection2.diskSection1.fuel_b PARAM */);
  threadData->lastEquationSolved = 3914;
}

/*
equation index: 3915
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.ovl_fuel.ss1a_deg = disk.twoFaceDiskSection2.diskSection1.fuel_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3915(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3915};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[488]] /* disk.twoFaceDiskSection2.diskSection1.ovl_fuel.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[477]] /* disk.twoFaceDiskSection2.diskSection1.fuel_a PARAM */);
  threadData->lastEquationSolved = 3915;
}

/*
equation index: 3916
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.ovl_TPV.ms1b_deg = disk.twoFaceDiskSection2.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3916(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3916};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[483]] /* disk.twoFaceDiskSection2.diskSection1.ovl_TPV.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[481]] /* disk.twoFaceDiskSection2.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 3916;
}

/*
equation index: 3917
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.ovl_TPV.ms1a_deg = disk.twoFaceDiskSection2.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3917(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3917};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[482]] /* disk.twoFaceDiskSection2.diskSection1.ovl_TPV.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[480]] /* disk.twoFaceDiskSection2.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 3917;
}

/*
equation index: 3918
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.tpv_len = max(disk.twoFaceDiskSection2.diskSection1.eps_arc, tpv_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3918(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3918};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[507]] /* disk.twoFaceDiskSection2.diskSection1.tpv_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[472]] /* disk.twoFaceDiskSection2.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1333]] /* tpv_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3918;
}

/*
equation index: 3919
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.tpv_a = disk.twoFaceDiskSection2.diskSection1.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3919(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3919};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[505]] /* disk.twoFaceDiskSection2.diskSection1.tpv_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[499]] /* disk.twoFaceDiskSection2.diskSection1.sh1_b PARAM */);
  threadData->lastEquationSolved = 3919;
}

/*
equation index: 3920
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.tpv_b = disk.twoFaceDiskSection2.diskSection1.tpv_a + disk.twoFaceDiskSection2.diskSection1.tpv_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3920(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3920};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[506]] /* disk.twoFaceDiskSection2.diskSection1.tpv_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[505]] /* disk.twoFaceDiskSection2.diskSection1.tpv_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[507]] /* disk.twoFaceDiskSection2.diskSection1.tpv_len PARAM */);
  threadData->lastEquationSolved = 3920;
}

/*
equation index: 3921
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.ovl_TPV.ss1b_deg = disk.twoFaceDiskSection2.diskSection1.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3921(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3921};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[485]] /* disk.twoFaceDiskSection2.diskSection1.ovl_TPV.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[506]] /* disk.twoFaceDiskSection2.diskSection1.tpv_b PARAM */);
  threadData->lastEquationSolved = 3921;
}

/*
equation index: 3922
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.ovl_TPV.ss1a_deg = disk.twoFaceDiskSection2.diskSection1.tpv_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3922(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3922};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[484]] /* disk.twoFaceDiskSection2.diskSection1.ovl_TPV.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[505]] /* disk.twoFaceDiskSection2.diskSection1.tpv_a PARAM */);
  threadData->lastEquationSolved = 3922;
}

/*
equation index: 3923
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.ovl_shield2.ms1b_deg = disk.twoFaceDiskSection2.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3923(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3923};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[495]] /* disk.twoFaceDiskSection2.diskSection1.ovl_shield2.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[481]] /* disk.twoFaceDiskSection2.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 3923;
}

/*
equation index: 3924
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.ovl_shield2.ms1a_deg = disk.twoFaceDiskSection2.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3924(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3924};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[494]] /* disk.twoFaceDiskSection2.diskSection1.ovl_shield2.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[480]] /* disk.twoFaceDiskSection2.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 3924;
}

/*
equation index: 3925
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.sh2_len = max(disk.twoFaceDiskSection2.diskSection1.eps_arc, shield2_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3925(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3925};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[503]] /* disk.twoFaceDiskSection2.diskSection1.sh2_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[472]] /* disk.twoFaceDiskSection2.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1331]] /* shield2_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3925;
}

/*
equation index: 3926
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.sh2_a = disk.twoFaceDiskSection2.diskSection1.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3926(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3926};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[501]] /* disk.twoFaceDiskSection2.diskSection1.sh2_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[506]] /* disk.twoFaceDiskSection2.diskSection1.tpv_b PARAM */);
  threadData->lastEquationSolved = 3926;
}

/*
equation index: 3927
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.sh2_b = disk.twoFaceDiskSection2.diskSection1.sh2_a + disk.twoFaceDiskSection2.diskSection1.sh2_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3927(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3927};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[502]] /* disk.twoFaceDiskSection2.diskSection1.sh2_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[501]] /* disk.twoFaceDiskSection2.diskSection1.sh2_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[503]] /* disk.twoFaceDiskSection2.diskSection1.sh2_len PARAM */);
  threadData->lastEquationSolved = 3927;
}

/*
equation index: 3928
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.ovl_shield2.ss1b_deg = disk.twoFaceDiskSection2.diskSection1.sh2_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3928(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3928};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[497]] /* disk.twoFaceDiskSection2.diskSection1.ovl_shield2.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[502]] /* disk.twoFaceDiskSection2.diskSection1.sh2_b PARAM */);
  threadData->lastEquationSolved = 3928;
}

/*
equation index: 3929
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.ovl_shield2.ss1a_deg = disk.twoFaceDiskSection2.diskSection1.sh2_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3929(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3929};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[496]] /* disk.twoFaceDiskSection2.diskSection1.ovl_shield2.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[501]] /* disk.twoFaceDiskSection2.diskSection1.sh2_a PARAM */);
  threadData->lastEquationSolved = 3929;
}

/*
equation index: 3930
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.fracRad_TPV.Gr_base = Gr_tpv
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3930(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3930};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[473]] /* disk.twoFaceDiskSection2.diskSection1.fracRad_TPV.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[11]] /* Gr_tpv PARAM */);
  threadData->lastEquationSolved = 3930;
}

/*
equation index: 3931
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.fracRad_shield2.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3931(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3931};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[476]] /* disk.twoFaceDiskSection2.diskSection1.fracRad_shield2.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 3931;
}

/*
equation index: 3932
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.fracRad_shield1.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3932(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3932};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[475]] /* disk.twoFaceDiskSection2.diskSection1.fracRad_shield1.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 3932;
}

/*
equation index: 3933
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.fracRad_fuel.Gr_base = Gr_fuel
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3933(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3933};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[474]] /* disk.twoFaceDiskSection2.diskSection1.fracRad_fuel.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[9]] /* Gr_fuel PARAM */);
  threadData->lastEquationSolved = 3933;
}

/*
equation index: 3934
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.T_start = disk.twoFaceDiskSection2.T_start
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3934(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3934};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[457]] /* disk.twoFaceDiskSection2.diskSection1.T_start PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[455]] /* disk.twoFaceDiskSection2.T_start PARAM */);
  threadData->lastEquationSolved = 3934;
}

/*
equation index: 3935
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.tSwitch = disk.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3935(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3935};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[124]] /* disk.twoFaceDiskSection1.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[16]] /* disk.tSwitch PARAM */);
  threadData->lastEquationSolved = 3935;
}

/*
equation index: 3936
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.tSwitch = disk.twoFaceDiskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3936(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3936};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[120]] /* disk.twoFaceDiskSection1.diskSection2.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[124]] /* disk.twoFaceDiskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3936;
}

/*
equation index: 3937
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.conduction_shield2.tSwitch = disk.twoFaceDiskSection1.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3937(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3937};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[85]] /* disk.twoFaceDiskSection1.diskSection2.conduction_shield2.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[120]] /* disk.twoFaceDiskSection1.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 3937;
}

/*
equation index: 3938
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.conduction_TPV.tSwitch = disk.twoFaceDiskSection1.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3938(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3938};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[76]] /* disk.twoFaceDiskSection1.diskSection2.conduction_TPV.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[120]] /* disk.twoFaceDiskSection1.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 3938;
}

/*
equation index: 3939
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.conduction_shield.tSwitch = disk.twoFaceDiskSection1.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3939(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3939};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[82]] /* disk.twoFaceDiskSection1.diskSection2.conduction_shield.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[120]] /* disk.twoFaceDiskSection1.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 3939;
}

/*
equation index: 3940
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.conduction_fuel.tSwitch = disk.twoFaceDiskSection1.diskSection2.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3940(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3940};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[79]] /* disk.twoFaceDiskSection1.diskSection2.conduction_fuel.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[120]] /* disk.twoFaceDiskSection1.diskSection2.tSwitch PARAM */);
  threadData->lastEquationSolved = 3940;
}

/*
equation index: 3941
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.C = disk.heat_capacity_section
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3941(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3941};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[17]] /* disk.twoFaceDiskSection1.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[15]] /* disk.heat_capacity_section PARAM */);
  threadData->lastEquationSolved = 3941;
}

/*
equation index: 3942
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.C_each = 0.5 * disk.twoFaceDiskSection1.C
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3942(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3942};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[18]] /* disk.twoFaceDiskSection1.C_each PARAM */) = (0.5) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[17]] /* disk.twoFaceDiskSection1.C PARAM */));
  threadData->lastEquationSolved = 3942;
}

/*
equation index: 3943
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.C = disk.twoFaceDiskSection1.C_each
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3943(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3943};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[72]] /* disk.twoFaceDiskSection1.diskSection2.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[18]] /* disk.twoFaceDiskSection1.C_each PARAM */);
  threadData->lastEquationSolved = 3943;
}

/*
equation index: 3944
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.disk_section_heatCapacitor.C = disk.twoFaceDiskSection1.diskSection2.C
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3944(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3944};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[87]] /* disk.twoFaceDiskSection1.diskSection2.disk_section_heatCapacitor.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[72]] /* disk.twoFaceDiskSection1.diskSection2.C PARAM */);
  threadData->lastEquationSolved = 3944;
}

/*
equation index: 3945
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.delta = 360.0 / (*Real*)(disk.twoFaceDiskSection1.diskSection2.N)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3945(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3945};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[86]] /* disk.twoFaceDiskSection1.diskSection2.delta PARAM */) = DIVISION_SIM(360.0,((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[4]] /* disk.twoFaceDiskSection1.diskSection2.N PARAM */)),"/*Real*/(disk.twoFaceDiskSection1.diskSection2.N)",equationIndexes);
  threadData->lastEquationSolved = 3945;
}

/*
equation index: 3947
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.section_num = disk.twoFaceDiskSection1.section_num
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3947(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3947};
  (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[5]] /* disk.twoFaceDiskSection1.diskSection2.section_num PARAM */) = (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[6]] /* disk.twoFaceDiskSection1.section_num PARAM */);
  threadData->lastEquationSolved = 3947;
}

/*
equation index: 3948
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.ms_a = (*Real*)(disk.twoFaceDiskSection1.diskSection2.section_num - 1) * disk.twoFaceDiskSection1.diskSection2.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3948(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3948};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[96]] /* disk.twoFaceDiskSection1.diskSection2.ms_a PARAM */) = (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[5]] /* disk.twoFaceDiskSection1.diskSection2.section_num PARAM */) - ((modelica_integer) 1))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[86]] /* disk.twoFaceDiskSection1.diskSection2.delta PARAM */));
  threadData->lastEquationSolved = 3948;
}

/*
equation index: 3949
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.ms_b = disk.twoFaceDiskSection1.diskSection2.ms_a + (if disk.twoFaceDiskSection1.diskSection2.Lm >= disk.twoFaceDiskSection1.diskSection2.N then (*Real*)(disk.twoFaceDiskSection1.diskSection2.Lm) * disk.twoFaceDiskSection1.diskSection2.delta - disk.twoFaceDiskSection1.diskSection2.eps_arc else (*Real*)(disk.twoFaceDiskSection1.diskSection2.Lm) * disk.twoFaceDiskSection1.diskSection2.delta)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3949(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3949};
  modelica_boolean tmp22;
  tmp22 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[3]] /* disk.twoFaceDiskSection1.diskSection2.Lm PARAM */),(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[4]] /* disk.twoFaceDiskSection1.diskSection2.N PARAM */));
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[97]] /* disk.twoFaceDiskSection1.diskSection2.ms_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[96]] /* disk.twoFaceDiskSection1.diskSection2.ms_a PARAM */) + (tmp22?(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[3]] /* disk.twoFaceDiskSection1.diskSection2.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[86]] /* disk.twoFaceDiskSection1.diskSection2.delta PARAM */)) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[88]] /* disk.twoFaceDiskSection1.diskSection2.eps_arc PARAM */):(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[3]] /* disk.twoFaceDiskSection1.diskSection2.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[86]] /* disk.twoFaceDiskSection1.diskSection2.delta PARAM */)));
  threadData->lastEquationSolved = 3949;
}

/*
equation index: 3950
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.ovl_shield1.ms1b_deg = disk.twoFaceDiskSection1.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3950(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3950};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[107]] /* disk.twoFaceDiskSection1.diskSection2.ovl_shield1.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[97]] /* disk.twoFaceDiskSection1.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 3950;
}

/*
equation index: 3951
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.ovl_shield1.ms1a_deg = disk.twoFaceDiskSection1.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3951(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3951};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[106]] /* disk.twoFaceDiskSection1.diskSection2.ovl_shield1.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[96]] /* disk.twoFaceDiskSection1.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 3951;
}

/*
equation index: 3952
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.sh1_len = max(disk.twoFaceDiskSection1.diskSection2.eps_arc, shield1_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3952(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3952};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[116]] /* disk.twoFaceDiskSection1.diskSection2.sh1_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[88]] /* disk.twoFaceDiskSection1.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1330]] /* shield1_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3952;
}

/*
equation index: 3953
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.fuel_len = max(disk.twoFaceDiskSection1.diskSection2.eps_arc, fuel_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3953(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3953};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[95]] /* disk.twoFaceDiskSection1.diskSection2.fuel_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[88]] /* disk.twoFaceDiskSection1.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1326]] /* fuel_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3953;
}

/*
equation index: 3955
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.fuel_b = disk.twoFaceDiskSection1.diskSection2.fuel_a + disk.twoFaceDiskSection1.diskSection2.fuel_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3955(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3955};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[94]] /* disk.twoFaceDiskSection1.diskSection2.fuel_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[93]] /* disk.twoFaceDiskSection1.diskSection2.fuel_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[95]] /* disk.twoFaceDiskSection1.diskSection2.fuel_len PARAM */);
  threadData->lastEquationSolved = 3955;
}

/*
equation index: 3956
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.sh1_a = disk.twoFaceDiskSection1.diskSection2.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3956(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3956};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[114]] /* disk.twoFaceDiskSection1.diskSection2.sh1_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[94]] /* disk.twoFaceDiskSection1.diskSection2.fuel_b PARAM */);
  threadData->lastEquationSolved = 3956;
}

/*
equation index: 3957
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.sh1_b = disk.twoFaceDiskSection1.diskSection2.sh1_a + disk.twoFaceDiskSection1.diskSection2.sh1_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3957(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3957};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[115]] /* disk.twoFaceDiskSection1.diskSection2.sh1_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[114]] /* disk.twoFaceDiskSection1.diskSection2.sh1_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[116]] /* disk.twoFaceDiskSection1.diskSection2.sh1_len PARAM */);
  threadData->lastEquationSolved = 3957;
}

/*
equation index: 3958
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.ovl_shield1.ss1b_deg = disk.twoFaceDiskSection1.diskSection2.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3958(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3958};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[109]] /* disk.twoFaceDiskSection1.diskSection2.ovl_shield1.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[115]] /* disk.twoFaceDiskSection1.diskSection2.sh1_b PARAM */);
  threadData->lastEquationSolved = 3958;
}

/*
equation index: 3959
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.ovl_shield1.ss1a_deg = disk.twoFaceDiskSection1.diskSection2.sh1_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3959(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3959};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[108]] /* disk.twoFaceDiskSection1.diskSection2.ovl_shield1.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[114]] /* disk.twoFaceDiskSection1.diskSection2.sh1_a PARAM */);
  threadData->lastEquationSolved = 3959;
}

/*
equation index: 3960
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.ovl_fuel.ms1b_deg = disk.twoFaceDiskSection1.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3960(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3960};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[103]] /* disk.twoFaceDiskSection1.diskSection2.ovl_fuel.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[97]] /* disk.twoFaceDiskSection1.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 3960;
}

/*
equation index: 3961
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.ovl_fuel.ms1a_deg = disk.twoFaceDiskSection1.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3961(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3961};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[102]] /* disk.twoFaceDiskSection1.diskSection2.ovl_fuel.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[96]] /* disk.twoFaceDiskSection1.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 3961;
}

/*
equation index: 3962
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.ovl_fuel.ss1b_deg = disk.twoFaceDiskSection1.diskSection2.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3962(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3962};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[105]] /* disk.twoFaceDiskSection1.diskSection2.ovl_fuel.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[94]] /* disk.twoFaceDiskSection1.diskSection2.fuel_b PARAM */);
  threadData->lastEquationSolved = 3962;
}

/*
equation index: 3963
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.ovl_fuel.ss1a_deg = disk.twoFaceDiskSection1.diskSection2.fuel_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3963(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3963};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[104]] /* disk.twoFaceDiskSection1.diskSection2.ovl_fuel.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[93]] /* disk.twoFaceDiskSection1.diskSection2.fuel_a PARAM */);
  threadData->lastEquationSolved = 3963;
}

/*
equation index: 3964
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.ovl_TPV.ms1b_deg = disk.twoFaceDiskSection1.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3964(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3964};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[99]] /* disk.twoFaceDiskSection1.diskSection2.ovl_TPV.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[97]] /* disk.twoFaceDiskSection1.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 3964;
}

/*
equation index: 3965
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.ovl_TPV.ms1a_deg = disk.twoFaceDiskSection1.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3965(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3965};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[98]] /* disk.twoFaceDiskSection1.diskSection2.ovl_TPV.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[96]] /* disk.twoFaceDiskSection1.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 3965;
}

/*
equation index: 3966
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.tpv_len = max(disk.twoFaceDiskSection1.diskSection2.eps_arc, tpv_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3966(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3966};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[123]] /* disk.twoFaceDiskSection1.diskSection2.tpv_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[88]] /* disk.twoFaceDiskSection1.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1333]] /* tpv_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3966;
}

/*
equation index: 3967
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.tpv_a = disk.twoFaceDiskSection1.diskSection2.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3967(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3967};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[121]] /* disk.twoFaceDiskSection1.diskSection2.tpv_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[115]] /* disk.twoFaceDiskSection1.diskSection2.sh1_b PARAM */);
  threadData->lastEquationSolved = 3967;
}

/*
equation index: 3968
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.tpv_b = disk.twoFaceDiskSection1.diskSection2.tpv_a + disk.twoFaceDiskSection1.diskSection2.tpv_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3968(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3968};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[122]] /* disk.twoFaceDiskSection1.diskSection2.tpv_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[121]] /* disk.twoFaceDiskSection1.diskSection2.tpv_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[123]] /* disk.twoFaceDiskSection1.diskSection2.tpv_len PARAM */);
  threadData->lastEquationSolved = 3968;
}

/*
equation index: 3969
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.ovl_TPV.ss1b_deg = disk.twoFaceDiskSection1.diskSection2.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3969(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3969};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[101]] /* disk.twoFaceDiskSection1.diskSection2.ovl_TPV.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[122]] /* disk.twoFaceDiskSection1.diskSection2.tpv_b PARAM */);
  threadData->lastEquationSolved = 3969;
}

/*
equation index: 3970
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.ovl_TPV.ss1a_deg = disk.twoFaceDiskSection1.diskSection2.tpv_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3970(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3970};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[100]] /* disk.twoFaceDiskSection1.diskSection2.ovl_TPV.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[121]] /* disk.twoFaceDiskSection1.diskSection2.tpv_a PARAM */);
  threadData->lastEquationSolved = 3970;
}

/*
equation index: 3971
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.ovl_shield2.ms1b_deg = disk.twoFaceDiskSection1.diskSection2.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3971(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3971};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[111]] /* disk.twoFaceDiskSection1.diskSection2.ovl_shield2.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[97]] /* disk.twoFaceDiskSection1.diskSection2.ms_b PARAM */);
  threadData->lastEquationSolved = 3971;
}

/*
equation index: 3972
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.ovl_shield2.ms1a_deg = disk.twoFaceDiskSection1.diskSection2.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3972(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3972};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[110]] /* disk.twoFaceDiskSection1.diskSection2.ovl_shield2.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[96]] /* disk.twoFaceDiskSection1.diskSection2.ms_a PARAM */);
  threadData->lastEquationSolved = 3972;
}

/*
equation index: 3973
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.sh2_len = max(disk.twoFaceDiskSection1.diskSection2.eps_arc, shield2_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3973(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3973};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[119]] /* disk.twoFaceDiskSection1.diskSection2.sh2_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[88]] /* disk.twoFaceDiskSection1.diskSection2.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1331]] /* shield2_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3973;
}

/*
equation index: 3974
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.sh2_a = disk.twoFaceDiskSection1.diskSection2.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3974(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3974};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[117]] /* disk.twoFaceDiskSection1.diskSection2.sh2_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[122]] /* disk.twoFaceDiskSection1.diskSection2.tpv_b PARAM */);
  threadData->lastEquationSolved = 3974;
}

/*
equation index: 3975
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.sh2_b = disk.twoFaceDiskSection1.diskSection2.sh2_a + disk.twoFaceDiskSection1.diskSection2.sh2_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3975(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3975};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[118]] /* disk.twoFaceDiskSection1.diskSection2.sh2_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[117]] /* disk.twoFaceDiskSection1.diskSection2.sh2_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[119]] /* disk.twoFaceDiskSection1.diskSection2.sh2_len PARAM */);
  threadData->lastEquationSolved = 3975;
}

/*
equation index: 3976
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.ovl_shield2.ss1b_deg = disk.twoFaceDiskSection1.diskSection2.sh2_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3976(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3976};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[113]] /* disk.twoFaceDiskSection1.diskSection2.ovl_shield2.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[118]] /* disk.twoFaceDiskSection1.diskSection2.sh2_b PARAM */);
  threadData->lastEquationSolved = 3976;
}

/*
equation index: 3977
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.ovl_shield2.ss1a_deg = disk.twoFaceDiskSection1.diskSection2.sh2_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3977(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3977};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[112]] /* disk.twoFaceDiskSection1.diskSection2.ovl_shield2.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[117]] /* disk.twoFaceDiskSection1.diskSection2.sh2_a PARAM */);
  threadData->lastEquationSolved = 3977;
}

/*
equation index: 3978
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.fracRad_TPV.Gr_base = Gr_tpv
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3978(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3978};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[89]] /* disk.twoFaceDiskSection1.diskSection2.fracRad_TPV.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[11]] /* Gr_tpv PARAM */);
  threadData->lastEquationSolved = 3978;
}

/*
equation index: 3979
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.fracRad_shield2.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3979(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3979};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[92]] /* disk.twoFaceDiskSection1.diskSection2.fracRad_shield2.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 3979;
}

/*
equation index: 3980
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.fracRad_shield1.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3980(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3980};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[91]] /* disk.twoFaceDiskSection1.diskSection2.fracRad_shield1.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 3980;
}

/*
equation index: 3981
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.fracRad_fuel.Gr_base = Gr_fuel
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3981(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3981};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[90]] /* disk.twoFaceDiskSection1.diskSection2.fracRad_fuel.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[9]] /* Gr_fuel PARAM */);
  threadData->lastEquationSolved = 3981;
}

/*
equation index: 3982
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.T_start = disk.T_start
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3982(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3982};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[19]] /* disk.twoFaceDiskSection1.T_start PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[14]] /* disk.T_start PARAM */);
  threadData->lastEquationSolved = 3982;
}

/*
equation index: 3983
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.T_start = disk.twoFaceDiskSection1.T_start
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3983(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3983};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[73]] /* disk.twoFaceDiskSection1.diskSection2.T_start PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[19]] /* disk.twoFaceDiskSection1.T_start PARAM */);
  threadData->lastEquationSolved = 3983;
}

/*
equation index: 3984
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.tSwitch = disk.twoFaceDiskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3984(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3984};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[68]] /* disk.twoFaceDiskSection1.diskSection1.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[124]] /* disk.twoFaceDiskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3984;
}

/*
equation index: 3985
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.conduction_shield2.tSwitch = disk.twoFaceDiskSection1.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3985(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3985};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[33]] /* disk.twoFaceDiskSection1.diskSection1.conduction_shield2.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[68]] /* disk.twoFaceDiskSection1.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3985;
}

/*
equation index: 3986
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.conduction_TPV.tSwitch = disk.twoFaceDiskSection1.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3986(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3986};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[24]] /* disk.twoFaceDiskSection1.diskSection1.conduction_TPV.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[68]] /* disk.twoFaceDiskSection1.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3986;
}

/*
equation index: 3987
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.conduction_shield.tSwitch = disk.twoFaceDiskSection1.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3987(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3987};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[30]] /* disk.twoFaceDiskSection1.diskSection1.conduction_shield.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[68]] /* disk.twoFaceDiskSection1.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3987;
}

/*
equation index: 3988
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.conduction_fuel.tSwitch = disk.twoFaceDiskSection1.diskSection1.tSwitch
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3988(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3988};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[27]] /* disk.twoFaceDiskSection1.diskSection1.conduction_fuel.tSwitch PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[68]] /* disk.twoFaceDiskSection1.diskSection1.tSwitch PARAM */);
  threadData->lastEquationSolved = 3988;
}

/*
equation index: 3989
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.C = disk.twoFaceDiskSection1.C_each
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3989(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3989};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[20]] /* disk.twoFaceDiskSection1.diskSection1.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[18]] /* disk.twoFaceDiskSection1.C_each PARAM */);
  threadData->lastEquationSolved = 3989;
}

/*
equation index: 3990
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.disk_section_heatCapacitor.C = disk.twoFaceDiskSection1.diskSection1.C
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3990(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3990};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[35]] /* disk.twoFaceDiskSection1.diskSection1.disk_section_heatCapacitor.C PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[20]] /* disk.twoFaceDiskSection1.diskSection1.C PARAM */);
  threadData->lastEquationSolved = 3990;
}

/*
equation index: 3991
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.delta = 360.0 / (*Real*)(disk.twoFaceDiskSection1.diskSection1.N)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3991(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3991};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[34]] /* disk.twoFaceDiskSection1.diskSection1.delta PARAM */) = DIVISION_SIM(360.0,((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[1]] /* disk.twoFaceDiskSection1.diskSection1.N PARAM */)),"/*Real*/(disk.twoFaceDiskSection1.diskSection1.N)",equationIndexes);
  threadData->lastEquationSolved = 3991;
}

/*
equation index: 3993
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.section_num = disk.twoFaceDiskSection1.section_num
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3993(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3993};
  (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[2]] /* disk.twoFaceDiskSection1.diskSection1.section_num PARAM */) = (data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[6]] /* disk.twoFaceDiskSection1.section_num PARAM */);
  threadData->lastEquationSolved = 3993;
}

/*
equation index: 3994
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.ms_a = (*Real*)(disk.twoFaceDiskSection1.diskSection1.section_num - 1) * disk.twoFaceDiskSection1.diskSection1.delta
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3994(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3994};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[44]] /* disk.twoFaceDiskSection1.diskSection1.ms_a PARAM */) = (((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[2]] /* disk.twoFaceDiskSection1.diskSection1.section_num PARAM */) - ((modelica_integer) 1))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[34]] /* disk.twoFaceDiskSection1.diskSection1.delta PARAM */));
  threadData->lastEquationSolved = 3994;
}

/*
equation index: 3995
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.ms_b = disk.twoFaceDiskSection1.diskSection1.ms_a + (if disk.twoFaceDiskSection1.diskSection1.Lm >= disk.twoFaceDiskSection1.diskSection1.N then (*Real*)(disk.twoFaceDiskSection1.diskSection1.Lm) * disk.twoFaceDiskSection1.diskSection1.delta - disk.twoFaceDiskSection1.diskSection1.eps_arc else (*Real*)(disk.twoFaceDiskSection1.diskSection1.Lm) * disk.twoFaceDiskSection1.diskSection1.delta)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3995(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3995};
  modelica_boolean tmp23;
  tmp23 = GreaterEq((data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[0]] /* disk.twoFaceDiskSection1.diskSection1.Lm PARAM */),(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[1]] /* disk.twoFaceDiskSection1.diskSection1.N PARAM */));
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[45]] /* disk.twoFaceDiskSection1.diskSection1.ms_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[44]] /* disk.twoFaceDiskSection1.diskSection1.ms_a PARAM */) + (tmp23?(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[0]] /* disk.twoFaceDiskSection1.diskSection1.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[34]] /* disk.twoFaceDiskSection1.diskSection1.delta PARAM */)) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[36]] /* disk.twoFaceDiskSection1.diskSection1.eps_arc PARAM */):(((modelica_real)(data->simulationInfo->integerParameter[data->simulationInfo->integerParamsIndex[0]] /* disk.twoFaceDiskSection1.diskSection1.Lm PARAM */))) * ((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[34]] /* disk.twoFaceDiskSection1.diskSection1.delta PARAM */)));
  threadData->lastEquationSolved = 3995;
}

/*
equation index: 3996
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.ovl_shield1.ms1b_deg = disk.twoFaceDiskSection1.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3996(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3996};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[55]] /* disk.twoFaceDiskSection1.diskSection1.ovl_shield1.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[45]] /* disk.twoFaceDiskSection1.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 3996;
}

/*
equation index: 3997
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.ovl_shield1.ms1a_deg = disk.twoFaceDiskSection1.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3997(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3997};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[54]] /* disk.twoFaceDiskSection1.diskSection1.ovl_shield1.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[44]] /* disk.twoFaceDiskSection1.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 3997;
}

/*
equation index: 3998
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.sh1_len = max(disk.twoFaceDiskSection1.diskSection1.eps_arc, shield1_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3998(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3998};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[64]] /* disk.twoFaceDiskSection1.diskSection1.sh1_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[36]] /* disk.twoFaceDiskSection1.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1330]] /* shield1_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3998;
}

/*
equation index: 3999
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.fuel_len = max(disk.twoFaceDiskSection1.diskSection1.eps_arc, fuel_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_3999(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,3999};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[43]] /* disk.twoFaceDiskSection1.diskSection1.fuel_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[36]] /* disk.twoFaceDiskSection1.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1326]] /* fuel_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 3999;
}

/*
equation index: 4001
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.fuel_b = disk.twoFaceDiskSection1.diskSection1.fuel_a + disk.twoFaceDiskSection1.diskSection1.fuel_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4001(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4001};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[42]] /* disk.twoFaceDiskSection1.diskSection1.fuel_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[41]] /* disk.twoFaceDiskSection1.diskSection1.fuel_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[43]] /* disk.twoFaceDiskSection1.diskSection1.fuel_len PARAM */);
  threadData->lastEquationSolved = 4001;
}

/*
equation index: 4002
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.sh1_a = disk.twoFaceDiskSection1.diskSection1.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4002(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4002};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[62]] /* disk.twoFaceDiskSection1.diskSection1.sh1_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[42]] /* disk.twoFaceDiskSection1.diskSection1.fuel_b PARAM */);
  threadData->lastEquationSolved = 4002;
}

/*
equation index: 4003
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.sh1_b = disk.twoFaceDiskSection1.diskSection1.sh1_a + disk.twoFaceDiskSection1.diskSection1.sh1_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4003(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4003};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[63]] /* disk.twoFaceDiskSection1.diskSection1.sh1_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[62]] /* disk.twoFaceDiskSection1.diskSection1.sh1_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[64]] /* disk.twoFaceDiskSection1.diskSection1.sh1_len PARAM */);
  threadData->lastEquationSolved = 4003;
}

/*
equation index: 4004
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.ovl_shield1.ss1b_deg = disk.twoFaceDiskSection1.diskSection1.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4004(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4004};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[57]] /* disk.twoFaceDiskSection1.diskSection1.ovl_shield1.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[63]] /* disk.twoFaceDiskSection1.diskSection1.sh1_b PARAM */);
  threadData->lastEquationSolved = 4004;
}

/*
equation index: 4005
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.ovl_shield1.ss1a_deg = disk.twoFaceDiskSection1.diskSection1.sh1_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4005(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4005};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[56]] /* disk.twoFaceDiskSection1.diskSection1.ovl_shield1.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[62]] /* disk.twoFaceDiskSection1.diskSection1.sh1_a PARAM */);
  threadData->lastEquationSolved = 4005;
}

/*
equation index: 4006
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.ovl_fuel.ms1b_deg = disk.twoFaceDiskSection1.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4006(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4006};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[51]] /* disk.twoFaceDiskSection1.diskSection1.ovl_fuel.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[45]] /* disk.twoFaceDiskSection1.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 4006;
}

/*
equation index: 4007
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.ovl_fuel.ms1a_deg = disk.twoFaceDiskSection1.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4007(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4007};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[50]] /* disk.twoFaceDiskSection1.diskSection1.ovl_fuel.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[44]] /* disk.twoFaceDiskSection1.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 4007;
}

/*
equation index: 4008
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.ovl_fuel.ss1b_deg = disk.twoFaceDiskSection1.diskSection1.fuel_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4008(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4008};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[53]] /* disk.twoFaceDiskSection1.diskSection1.ovl_fuel.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[42]] /* disk.twoFaceDiskSection1.diskSection1.fuel_b PARAM */);
  threadData->lastEquationSolved = 4008;
}

/*
equation index: 4009
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.ovl_fuel.ss1a_deg = disk.twoFaceDiskSection1.diskSection1.fuel_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4009(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4009};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[52]] /* disk.twoFaceDiskSection1.diskSection1.ovl_fuel.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[41]] /* disk.twoFaceDiskSection1.diskSection1.fuel_a PARAM */);
  threadData->lastEquationSolved = 4009;
}

/*
equation index: 4010
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.ovl_TPV.ms1b_deg = disk.twoFaceDiskSection1.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4010(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4010};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[47]] /* disk.twoFaceDiskSection1.diskSection1.ovl_TPV.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[45]] /* disk.twoFaceDiskSection1.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 4010;
}

/*
equation index: 4011
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.ovl_TPV.ms1a_deg = disk.twoFaceDiskSection1.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4011(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4011};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[46]] /* disk.twoFaceDiskSection1.diskSection1.ovl_TPV.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[44]] /* disk.twoFaceDiskSection1.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 4011;
}

/*
equation index: 4012
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.tpv_len = max(disk.twoFaceDiskSection1.diskSection1.eps_arc, tpv_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4012(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4012};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[71]] /* disk.twoFaceDiskSection1.diskSection1.tpv_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[36]] /* disk.twoFaceDiskSection1.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1333]] /* tpv_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 4012;
}

/*
equation index: 4013
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.tpv_a = disk.twoFaceDiskSection1.diskSection1.sh1_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4013(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4013};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[69]] /* disk.twoFaceDiskSection1.diskSection1.tpv_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[63]] /* disk.twoFaceDiskSection1.diskSection1.sh1_b PARAM */);
  threadData->lastEquationSolved = 4013;
}

/*
equation index: 4014
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.tpv_b = disk.twoFaceDiskSection1.diskSection1.tpv_a + disk.twoFaceDiskSection1.diskSection1.tpv_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4014(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4014};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[70]] /* disk.twoFaceDiskSection1.diskSection1.tpv_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[69]] /* disk.twoFaceDiskSection1.diskSection1.tpv_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[71]] /* disk.twoFaceDiskSection1.diskSection1.tpv_len PARAM */);
  threadData->lastEquationSolved = 4014;
}

/*
equation index: 4015
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.ovl_TPV.ss1b_deg = disk.twoFaceDiskSection1.diskSection1.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4015(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4015};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[49]] /* disk.twoFaceDiskSection1.diskSection1.ovl_TPV.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[70]] /* disk.twoFaceDiskSection1.diskSection1.tpv_b PARAM */);
  threadData->lastEquationSolved = 4015;
}

/*
equation index: 4016
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.ovl_TPV.ss1a_deg = disk.twoFaceDiskSection1.diskSection1.tpv_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4016(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4016};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[48]] /* disk.twoFaceDiskSection1.diskSection1.ovl_TPV.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[69]] /* disk.twoFaceDiskSection1.diskSection1.tpv_a PARAM */);
  threadData->lastEquationSolved = 4016;
}

/*
equation index: 4017
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.ovl_shield2.ms1b_deg = disk.twoFaceDiskSection1.diskSection1.ms_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4017(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4017};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[59]] /* disk.twoFaceDiskSection1.diskSection1.ovl_shield2.ms1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[45]] /* disk.twoFaceDiskSection1.diskSection1.ms_b PARAM */);
  threadData->lastEquationSolved = 4017;
}

/*
equation index: 4018
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.ovl_shield2.ms1a_deg = disk.twoFaceDiskSection1.diskSection1.ms_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4018(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4018};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[58]] /* disk.twoFaceDiskSection1.diskSection1.ovl_shield2.ms1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[44]] /* disk.twoFaceDiskSection1.diskSection1.ms_a PARAM */);
  threadData->lastEquationSolved = 4018;
}

/*
equation index: 4019
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.sh2_len = max(disk.twoFaceDiskSection1.diskSection1.eps_arc, shield2_arc_frac * 360.0)
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4019(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4019};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[67]] /* disk.twoFaceDiskSection1.diskSection1.sh2_len PARAM */) = fmax((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[36]] /* disk.twoFaceDiskSection1.diskSection1.eps_arc PARAM */),((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1331]] /* shield2_arc_frac PARAM */)) * (360.0));
  threadData->lastEquationSolved = 4019;
}

/*
equation index: 4020
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.sh2_a = disk.twoFaceDiskSection1.diskSection1.tpv_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4020(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4020};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[65]] /* disk.twoFaceDiskSection1.diskSection1.sh2_a PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[70]] /* disk.twoFaceDiskSection1.diskSection1.tpv_b PARAM */);
  threadData->lastEquationSolved = 4020;
}

/*
equation index: 4021
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.sh2_b = disk.twoFaceDiskSection1.diskSection1.sh2_a + disk.twoFaceDiskSection1.diskSection1.sh2_len
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4021(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4021};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[66]] /* disk.twoFaceDiskSection1.diskSection1.sh2_b PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[65]] /* disk.twoFaceDiskSection1.diskSection1.sh2_a PARAM */) + (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[67]] /* disk.twoFaceDiskSection1.diskSection1.sh2_len PARAM */);
  threadData->lastEquationSolved = 4021;
}

/*
equation index: 4022
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.ovl_shield2.ss1b_deg = disk.twoFaceDiskSection1.diskSection1.sh2_b
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4022(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4022};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[61]] /* disk.twoFaceDiskSection1.diskSection1.ovl_shield2.ss1b_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[66]] /* disk.twoFaceDiskSection1.diskSection1.sh2_b PARAM */);
  threadData->lastEquationSolved = 4022;
}

/*
equation index: 4023
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.ovl_shield2.ss1a_deg = disk.twoFaceDiskSection1.diskSection1.sh2_a
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4023(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4023};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[60]] /* disk.twoFaceDiskSection1.diskSection1.ovl_shield2.ss1a_deg PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[65]] /* disk.twoFaceDiskSection1.diskSection1.sh2_a PARAM */);
  threadData->lastEquationSolved = 4023;
}

/*
equation index: 4024
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.fracRad_TPV.Gr_base = Gr_tpv
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4024(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4024};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[37]] /* disk.twoFaceDiskSection1.diskSection1.fracRad_TPV.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[11]] /* Gr_tpv PARAM */);
  threadData->lastEquationSolved = 4024;
}

/*
equation index: 4025
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.fracRad_shield2.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4025(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4025};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[40]] /* disk.twoFaceDiskSection1.diskSection1.fracRad_shield2.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 4025;
}

/*
equation index: 4026
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.fracRad_shield1.Gr_base = Gr_shield
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4026(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4026};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[39]] /* disk.twoFaceDiskSection1.diskSection1.fracRad_shield1.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[10]] /* Gr_shield PARAM */);
  threadData->lastEquationSolved = 4026;
}

/*
equation index: 4027
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.fracRad_fuel.Gr_base = Gr_fuel
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4027(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4027};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[38]] /* disk.twoFaceDiskSection1.diskSection1.fracRad_fuel.Gr_base PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[9]] /* Gr_fuel PARAM */);
  threadData->lastEquationSolved = 4027;
}

/*
equation index: 4028
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.T_start = disk.twoFaceDiskSection1.T_start
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4028(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4028};
  (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[21]] /* disk.twoFaceDiskSection1.diskSection1.T_start PARAM */) = (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[19]] /* disk.twoFaceDiskSection1.T_start PARAM */);
  threadData->lastEquationSolved = 4028;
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
equation index: 4141
type: ALGORITHM

  assert(prescribedHeatFlow.T_ref >= 0.0, "Variable violating min constraint: 0.0 <= prescribedHeatFlow.T_ref, has value: " + String(prescribedHeatFlow.T_ref, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4141(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4141};
  modelica_boolean tmp24;
  static const MMC_DEFSTRINGLIT(tmp25,79,"Variable violating min constraint: 0.0 <= prescribedHeatFlow.T_ref, has value: ");
  modelica_string tmp26;
  modelica_metatype tmpMeta27;
  static int tmp28 = 0;
  if(!tmp28)
  {
    tmp24 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1327]] /* prescribedHeatFlow.T_ref PARAM */),0.0);
    if(!tmp24)
    {
      tmp26 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1327]] /* prescribedHeatFlow.T_ref PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta27 = stringAppend(MMC_REFSTRINGLIT(tmp25),tmp26);
      {
        const char* assert_cond = "(prescribedHeatFlow.T_ref >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Sources/PrescribedHeatFlow.mo",3,3,4,28,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta27));
        } else {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Sources/PrescribedHeatFlow.mo",3,3,4,28,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta27));
        }
      }
      tmp28 = 1;
    }
  }
  threadData->lastEquationSolved = 4141;
}

/*
equation index: 4142
type: ALGORITHM

  assert(shield1_arc_frac >= 0.0 and shield1_arc_frac <= 1.0, "Variable violating min/max constraint: 0.0 <= shield1_arc_frac <= 1.0, has value: " + String(shield1_arc_frac, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4142(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4142};
  modelica_boolean tmp29;
  modelica_boolean tmp30;
  static const MMC_DEFSTRINGLIT(tmp31,82,"Variable violating min/max constraint: 0.0 <= shield1_arc_frac <= 1.0, has value: ");
  modelica_string tmp32;
  modelica_metatype tmpMeta33;
  static int tmp34 = 0;
  if(!tmp34)
  {
    tmp29 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1330]] /* shield1_arc_frac PARAM */),0.0);
    tmp30 = LessEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1330]] /* shield1_arc_frac PARAM */),1.0);
    if(!(tmp29 && tmp30))
    {
      tmp32 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1330]] /* shield1_arc_frac PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta33 = stringAppend(MMC_REFSTRINGLIT(tmp31),tmp32);
      {
        const char* assert_cond = "(shield1_arc_frac >= 0.0 and shield1_arc_frac <= 1.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",1005,5,1005,117,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta33));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",1005,5,1005,117,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta33));
        }
      }
      tmp34 = 1;
    }
  }
  threadData->lastEquationSolved = 4142;
}

/*
equation index: 4143
type: ALGORITHM

  assert(fuel_arc_frac >= 1e-6 and fuel_arc_frac <= 1.0, "Variable violating min/max constraint: 1e-6 <= fuel_arc_frac <= 1.0, has value: " + String(fuel_arc_frac, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4143(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4143};
  modelica_boolean tmp35;
  modelica_boolean tmp36;
  static const MMC_DEFSTRINGLIT(tmp37,80,"Variable violating min/max constraint: 1e-6 <= fuel_arc_frac <= 1.0, has value: ");
  modelica_string tmp38;
  modelica_metatype tmpMeta39;
  static int tmp40 = 0;
  if(!tmp40)
  {
    tmp35 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1326]] /* fuel_arc_frac PARAM */),1e-6);
    tmp36 = LessEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1326]] /* fuel_arc_frac PARAM */),1.0);
    if(!(tmp35 && tmp36))
    {
      tmp38 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1326]] /* fuel_arc_frac PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta39 = stringAppend(MMC_REFSTRINGLIT(tmp37),tmp38);
      {
        const char* assert_cond = "(fuel_arc_frac >= 1e-6 and fuel_arc_frac <= 1.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",1003,5,1003,113,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta39));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",1003,5,1003,113,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta39));
        }
      }
      tmp40 = 1;
    }
  }
  threadData->lastEquationSolved = 4143;
}

/*
equation index: 4144
type: ALGORITHM

  assert(tpv_arc_frac >= 1e-6 and tpv_arc_frac <= 1.0, "Variable violating min/max constraint: 1e-6 <= tpv_arc_frac <= 1.0, has value: " + String(tpv_arc_frac, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4144(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4144};
  modelica_boolean tmp41;
  modelica_boolean tmp42;
  static const MMC_DEFSTRINGLIT(tmp43,79,"Variable violating min/max constraint: 1e-6 <= tpv_arc_frac <= 1.0, has value: ");
  modelica_string tmp44;
  modelica_metatype tmpMeta45;
  static int tmp46 = 0;
  if(!tmp46)
  {
    tmp41 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1333]] /* tpv_arc_frac PARAM */),1e-6);
    tmp42 = LessEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1333]] /* tpv_arc_frac PARAM */),1.0);
    if(!(tmp41 && tmp42))
    {
      tmp44 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1333]] /* tpv_arc_frac PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta45 = stringAppend(MMC_REFSTRINGLIT(tmp43),tmp44);
      {
        const char* assert_cond = "(tpv_arc_frac >= 1e-6 and tpv_arc_frac <= 1.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",1004,5,1004,111,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta45));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",1004,5,1004,111,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta45));
        }
      }
      tmp46 = 1;
    }
  }
  threadData->lastEquationSolved = 4144;
}

/*
equation index: 4145
type: ALGORITHM

  assert(shield2_arc_frac >= 0.0 and shield2_arc_frac <= 1.0, "Variable violating min/max constraint: 0.0 <= shield2_arc_frac <= 1.0, has value: " + String(shield2_arc_frac, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4145(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4145};
  modelica_boolean tmp47;
  modelica_boolean tmp48;
  static const MMC_DEFSTRINGLIT(tmp49,82,"Variable violating min/max constraint: 0.0 <= shield2_arc_frac <= 1.0, has value: ");
  modelica_string tmp50;
  modelica_metatype tmpMeta51;
  static int tmp52 = 0;
  if(!tmp52)
  {
    tmp47 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1331]] /* shield2_arc_frac PARAM */),0.0);
    tmp48 = LessEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1331]] /* shield2_arc_frac PARAM */),1.0);
    if(!(tmp47 && tmp48))
    {
      tmp50 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1331]] /* shield2_arc_frac PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta51 = stringAppend(MMC_REFSTRINGLIT(tmp49),tmp50);
      {
        const char* assert_cond = "(shield2_arc_frac >= 0.0 and shield2_arc_frac <= 1.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",1006,5,1006,117,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta51));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",1006,5,1006,117,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta51));
        }
      }
      tmp52 = 1;
    }
  }
  threadData->lastEquationSolved = 4145;
}

/*
equation index: 4146
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection2.fracRad_TPV.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.diskSection2.fracRad_TPV.Gr_base, has value: " + String(disk.twoFaceDiskSection12.diskSection2.fracRad_TPV.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4146(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4146};
  modelica_boolean tmp53;
  static const MMC_DEFSTRINGLIT(tmp54,113,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.diskSection2.fracRad_TPV.Gr_base, has value: ");
  modelica_string tmp55;
  modelica_metatype tmpMeta56;
  static int tmp57 = 0;
  if(!tmp57)
  {
    tmp53 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[416]] /* disk.twoFaceDiskSection12.diskSection2.fracRad_TPV.Gr_base PARAM */),0.0);
    if(!tmp53)
    {
      tmp55 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[416]] /* disk.twoFaceDiskSection12.diskSection2.fracRad_TPV.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta56 = stringAppend(MMC_REFSTRINGLIT(tmp54),tmp55);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection2.fracRad_TPV.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta56));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta56));
        }
      }
      tmp57 = 1;
    }
  }
  threadData->lastEquationSolved = 4146;
}

/*
equation index: 4147
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection2.fracRad_shield2.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.diskSection2.fracRad_shield2.Gr_base, has value: " + String(disk.twoFaceDiskSection12.diskSection2.fracRad_shield2.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4147(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4147};
  modelica_boolean tmp58;
  static const MMC_DEFSTRINGLIT(tmp59,117,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.diskSection2.fracRad_shield2.Gr_base, has value: ");
  modelica_string tmp60;
  modelica_metatype tmpMeta61;
  static int tmp62 = 0;
  if(!tmp62)
  {
    tmp58 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[419]] /* disk.twoFaceDiskSection12.diskSection2.fracRad_shield2.Gr_base PARAM */),0.0);
    if(!tmp58)
    {
      tmp60 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[419]] /* disk.twoFaceDiskSection12.diskSection2.fracRad_shield2.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta61 = stringAppend(MMC_REFSTRINGLIT(tmp59),tmp60);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection2.fracRad_shield2.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta61));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta61));
        }
      }
      tmp62 = 1;
    }
  }
  threadData->lastEquationSolved = 4147;
}

/*
equation index: 4148
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection2.fracRad_shield1.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.diskSection2.fracRad_shield1.Gr_base, has value: " + String(disk.twoFaceDiskSection12.diskSection2.fracRad_shield1.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4148(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4148};
  modelica_boolean tmp63;
  static const MMC_DEFSTRINGLIT(tmp64,117,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.diskSection2.fracRad_shield1.Gr_base, has value: ");
  modelica_string tmp65;
  modelica_metatype tmpMeta66;
  static int tmp67 = 0;
  if(!tmp67)
  {
    tmp63 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[418]] /* disk.twoFaceDiskSection12.diskSection2.fracRad_shield1.Gr_base PARAM */),0.0);
    if(!tmp63)
    {
      tmp65 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[418]] /* disk.twoFaceDiskSection12.diskSection2.fracRad_shield1.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta66 = stringAppend(MMC_REFSTRINGLIT(tmp64),tmp65);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection2.fracRad_shield1.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta66));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta66));
        }
      }
      tmp67 = 1;
    }
  }
  threadData->lastEquationSolved = 4148;
}

/*
equation index: 4149
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection2.fracRad_fuel.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.diskSection2.fracRad_fuel.Gr_base, has value: " + String(disk.twoFaceDiskSection12.diskSection2.fracRad_fuel.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4149(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4149};
  modelica_boolean tmp68;
  static const MMC_DEFSTRINGLIT(tmp69,114,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.diskSection2.fracRad_fuel.Gr_base, has value: ");
  modelica_string tmp70;
  modelica_metatype tmpMeta71;
  static int tmp72 = 0;
  if(!tmp72)
  {
    tmp68 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[417]] /* disk.twoFaceDiskSection12.diskSection2.fracRad_fuel.Gr_base PARAM */),0.0);
    if(!tmp68)
    {
      tmp70 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[417]] /* disk.twoFaceDiskSection12.diskSection2.fracRad_fuel.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta71 = stringAppend(MMC_REFSTRINGLIT(tmp69),tmp70);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection2.fracRad_fuel.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta71));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta71));
        }
      }
      tmp72 = 1;
    }
  }
  threadData->lastEquationSolved = 4149;
}

/*
equation index: 4150
type: ALGORITHM

  assert(disk.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.T_start, has value: " + String(disk.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4150(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4150};
  modelica_boolean tmp73;
  static const MMC_DEFSTRINGLIT(tmp74,67,"Variable violating min constraint: 0.0 <= disk.T_start, has value: ");
  modelica_string tmp75;
  modelica_metatype tmpMeta76;
  static int tmp77 = 0;
  if(!tmp77)
  {
    tmp73 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[14]] /* disk.T_start PARAM */),0.0);
    if(!tmp73)
    {
      tmp75 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[14]] /* disk.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta76 = stringAppend(MMC_REFSTRINGLIT(tmp74),tmp75);
      {
        const char* assert_cond = "(disk.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",478,5,478,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta76));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",478,5,478,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta76));
        }
      }
      tmp77 = 1;
    }
  }
  threadData->lastEquationSolved = 4150;
}

/*
equation index: 4151
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.T_start, has value: " + String(disk.twoFaceDiskSection12.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4151(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4151};
  modelica_boolean tmp78;
  static const MMC_DEFSTRINGLIT(tmp79,88,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.T_start, has value: ");
  modelica_string tmp80;
  modelica_metatype tmpMeta81;
  static int tmp82 = 0;
  if(!tmp82)
  {
    tmp78 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[346]] /* disk.twoFaceDiskSection12.T_start PARAM */),0.0);
    if(!tmp78)
    {
      tmp80 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[346]] /* disk.twoFaceDiskSection12.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta81 = stringAppend(MMC_REFSTRINGLIT(tmp79),tmp80);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",378,5,378,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta81));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",378,5,378,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta81));
        }
      }
      tmp82 = 1;
    }
  }
  threadData->lastEquationSolved = 4151;
}

/*
equation index: 4152
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection2.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.diskSection2.T_start, has value: " + String(disk.twoFaceDiskSection12.diskSection2.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4152(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4152};
  modelica_boolean tmp83;
  static const MMC_DEFSTRINGLIT(tmp84,101,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.diskSection2.T_start, has value: ");
  modelica_string tmp85;
  modelica_metatype tmpMeta86;
  static int tmp87 = 0;
  if(!tmp87)
  {
    tmp83 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[400]] /* disk.twoFaceDiskSection12.diskSection2.T_start PARAM */),0.0);
    if(!tmp83)
    {
      tmp85 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[400]] /* disk.twoFaceDiskSection12.diskSection2.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta86 = stringAppend(MMC_REFSTRINGLIT(tmp84),tmp85);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection2.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta86));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta86));
        }
      }
      tmp87 = 1;
    }
  }
  threadData->lastEquationSolved = 4152;
}

/*
equation index: 4153
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection1.fracRad_TPV.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.diskSection1.fracRad_TPV.Gr_base, has value: " + String(disk.twoFaceDiskSection12.diskSection1.fracRad_TPV.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4153(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4153};
  modelica_boolean tmp88;
  static const MMC_DEFSTRINGLIT(tmp89,113,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.diskSection1.fracRad_TPV.Gr_base, has value: ");
  modelica_string tmp90;
  modelica_metatype tmpMeta91;
  static int tmp92 = 0;
  if(!tmp92)
  {
    tmp88 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[364]] /* disk.twoFaceDiskSection12.diskSection1.fracRad_TPV.Gr_base PARAM */),0.0);
    if(!tmp88)
    {
      tmp90 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[364]] /* disk.twoFaceDiskSection12.diskSection1.fracRad_TPV.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta91 = stringAppend(MMC_REFSTRINGLIT(tmp89),tmp90);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection1.fracRad_TPV.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta91));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta91));
        }
      }
      tmp92 = 1;
    }
  }
  threadData->lastEquationSolved = 4153;
}

/*
equation index: 4154
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection1.fracRad_shield2.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.diskSection1.fracRad_shield2.Gr_base, has value: " + String(disk.twoFaceDiskSection12.diskSection1.fracRad_shield2.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4154(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4154};
  modelica_boolean tmp93;
  static const MMC_DEFSTRINGLIT(tmp94,117,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.diskSection1.fracRad_shield2.Gr_base, has value: ");
  modelica_string tmp95;
  modelica_metatype tmpMeta96;
  static int tmp97 = 0;
  if(!tmp97)
  {
    tmp93 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[367]] /* disk.twoFaceDiskSection12.diskSection1.fracRad_shield2.Gr_base PARAM */),0.0);
    if(!tmp93)
    {
      tmp95 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[367]] /* disk.twoFaceDiskSection12.diskSection1.fracRad_shield2.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta96 = stringAppend(MMC_REFSTRINGLIT(tmp94),tmp95);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection1.fracRad_shield2.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta96));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta96));
        }
      }
      tmp97 = 1;
    }
  }
  threadData->lastEquationSolved = 4154;
}

/*
equation index: 4155
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection1.fracRad_shield1.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.diskSection1.fracRad_shield1.Gr_base, has value: " + String(disk.twoFaceDiskSection12.diskSection1.fracRad_shield1.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4155(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4155};
  modelica_boolean tmp98;
  static const MMC_DEFSTRINGLIT(tmp99,117,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.diskSection1.fracRad_shield1.Gr_base, has value: ");
  modelica_string tmp100;
  modelica_metatype tmpMeta101;
  static int tmp102 = 0;
  if(!tmp102)
  {
    tmp98 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[366]] /* disk.twoFaceDiskSection12.diskSection1.fracRad_shield1.Gr_base PARAM */),0.0);
    if(!tmp98)
    {
      tmp100 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[366]] /* disk.twoFaceDiskSection12.diskSection1.fracRad_shield1.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta101 = stringAppend(MMC_REFSTRINGLIT(tmp99),tmp100);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection1.fracRad_shield1.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta101));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta101));
        }
      }
      tmp102 = 1;
    }
  }
  threadData->lastEquationSolved = 4155;
}

/*
equation index: 4156
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection1.fracRad_fuel.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.diskSection1.fracRad_fuel.Gr_base, has value: " + String(disk.twoFaceDiskSection12.diskSection1.fracRad_fuel.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4156(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4156};
  modelica_boolean tmp103;
  static const MMC_DEFSTRINGLIT(tmp104,114,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.diskSection1.fracRad_fuel.Gr_base, has value: ");
  modelica_string tmp105;
  modelica_metatype tmpMeta106;
  static int tmp107 = 0;
  if(!tmp107)
  {
    tmp103 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[365]] /* disk.twoFaceDiskSection12.diskSection1.fracRad_fuel.Gr_base PARAM */),0.0);
    if(!tmp103)
    {
      tmp105 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[365]] /* disk.twoFaceDiskSection12.diskSection1.fracRad_fuel.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta106 = stringAppend(MMC_REFSTRINGLIT(tmp104),tmp105);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection1.fracRad_fuel.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta106));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta106));
        }
      }
      tmp107 = 1;
    }
  }
  threadData->lastEquationSolved = 4156;
}

/*
equation index: 4157
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection1.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.diskSection1.T_start, has value: " + String(disk.twoFaceDiskSection12.diskSection1.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4157(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4157};
  modelica_boolean tmp108;
  static const MMC_DEFSTRINGLIT(tmp109,101,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.diskSection1.T_start, has value: ");
  modelica_string tmp110;
  modelica_metatype tmpMeta111;
  static int tmp112 = 0;
  if(!tmp112)
  {
    tmp108 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[348]] /* disk.twoFaceDiskSection12.diskSection1.T_start PARAM */),0.0);
    if(!tmp108)
    {
      tmp110 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[348]] /* disk.twoFaceDiskSection12.diskSection1.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta111 = stringAppend(MMC_REFSTRINGLIT(tmp109),tmp110);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection1.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta111));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta111));
        }
      }
      tmp112 = 1;
    }
  }
  threadData->lastEquationSolved = 4157;
}

/*
equation index: 4158
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection2.fracRad_TPV.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.diskSection2.fracRad_TPV.Gr_base, has value: " + String(disk.twoFaceDiskSection11.diskSection2.fracRad_TPV.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4158(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4158};
  modelica_boolean tmp113;
  static const MMC_DEFSTRINGLIT(tmp114,113,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.diskSection2.fracRad_TPV.Gr_base, has value: ");
  modelica_string tmp115;
  modelica_metatype tmpMeta116;
  static int tmp117 = 0;
  if(!tmp117)
  {
    tmp113 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[307]] /* disk.twoFaceDiskSection11.diskSection2.fracRad_TPV.Gr_base PARAM */),0.0);
    if(!tmp113)
    {
      tmp115 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[307]] /* disk.twoFaceDiskSection11.diskSection2.fracRad_TPV.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta116 = stringAppend(MMC_REFSTRINGLIT(tmp114),tmp115);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection2.fracRad_TPV.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta116));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta116));
        }
      }
      tmp117 = 1;
    }
  }
  threadData->lastEquationSolved = 4158;
}

/*
equation index: 4159
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection2.fracRad_shield2.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.diskSection2.fracRad_shield2.Gr_base, has value: " + String(disk.twoFaceDiskSection11.diskSection2.fracRad_shield2.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4159(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4159};
  modelica_boolean tmp118;
  static const MMC_DEFSTRINGLIT(tmp119,117,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.diskSection2.fracRad_shield2.Gr_base, has value: ");
  modelica_string tmp120;
  modelica_metatype tmpMeta121;
  static int tmp122 = 0;
  if(!tmp122)
  {
    tmp118 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[310]] /* disk.twoFaceDiskSection11.diskSection2.fracRad_shield2.Gr_base PARAM */),0.0);
    if(!tmp118)
    {
      tmp120 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[310]] /* disk.twoFaceDiskSection11.diskSection2.fracRad_shield2.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta121 = stringAppend(MMC_REFSTRINGLIT(tmp119),tmp120);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection2.fracRad_shield2.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta121));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta121));
        }
      }
      tmp122 = 1;
    }
  }
  threadData->lastEquationSolved = 4159;
}

/*
equation index: 4160
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection2.fracRad_shield1.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.diskSection2.fracRad_shield1.Gr_base, has value: " + String(disk.twoFaceDiskSection11.diskSection2.fracRad_shield1.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4160(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4160};
  modelica_boolean tmp123;
  static const MMC_DEFSTRINGLIT(tmp124,117,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.diskSection2.fracRad_shield1.Gr_base, has value: ");
  modelica_string tmp125;
  modelica_metatype tmpMeta126;
  static int tmp127 = 0;
  if(!tmp127)
  {
    tmp123 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[309]] /* disk.twoFaceDiskSection11.diskSection2.fracRad_shield1.Gr_base PARAM */),0.0);
    if(!tmp123)
    {
      tmp125 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[309]] /* disk.twoFaceDiskSection11.diskSection2.fracRad_shield1.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta126 = stringAppend(MMC_REFSTRINGLIT(tmp124),tmp125);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection2.fracRad_shield1.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta126));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta126));
        }
      }
      tmp127 = 1;
    }
  }
  threadData->lastEquationSolved = 4160;
}

/*
equation index: 4161
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection2.fracRad_fuel.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.diskSection2.fracRad_fuel.Gr_base, has value: " + String(disk.twoFaceDiskSection11.diskSection2.fracRad_fuel.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4161(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4161};
  modelica_boolean tmp128;
  static const MMC_DEFSTRINGLIT(tmp129,114,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.diskSection2.fracRad_fuel.Gr_base, has value: ");
  modelica_string tmp130;
  modelica_metatype tmpMeta131;
  static int tmp132 = 0;
  if(!tmp132)
  {
    tmp128 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[308]] /* disk.twoFaceDiskSection11.diskSection2.fracRad_fuel.Gr_base PARAM */),0.0);
    if(!tmp128)
    {
      tmp130 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[308]] /* disk.twoFaceDiskSection11.diskSection2.fracRad_fuel.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta131 = stringAppend(MMC_REFSTRINGLIT(tmp129),tmp130);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection2.fracRad_fuel.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta131));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta131));
        }
      }
      tmp132 = 1;
    }
  }
  threadData->lastEquationSolved = 4161;
}

/*
equation index: 4162
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.T_start, has value: " + String(disk.twoFaceDiskSection11.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4162(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4162};
  modelica_boolean tmp133;
  static const MMC_DEFSTRINGLIT(tmp134,88,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.T_start, has value: ");
  modelica_string tmp135;
  modelica_metatype tmpMeta136;
  static int tmp137 = 0;
  if(!tmp137)
  {
    tmp133 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[237]] /* disk.twoFaceDiskSection11.T_start PARAM */),0.0);
    if(!tmp133)
    {
      tmp135 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[237]] /* disk.twoFaceDiskSection11.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta136 = stringAppend(MMC_REFSTRINGLIT(tmp134),tmp135);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",378,5,378,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta136));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",378,5,378,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta136));
        }
      }
      tmp137 = 1;
    }
  }
  threadData->lastEquationSolved = 4162;
}

/*
equation index: 4163
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection2.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.diskSection2.T_start, has value: " + String(disk.twoFaceDiskSection11.diskSection2.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4163(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4163};
  modelica_boolean tmp138;
  static const MMC_DEFSTRINGLIT(tmp139,101,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.diskSection2.T_start, has value: ");
  modelica_string tmp140;
  modelica_metatype tmpMeta141;
  static int tmp142 = 0;
  if(!tmp142)
  {
    tmp138 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[291]] /* disk.twoFaceDiskSection11.diskSection2.T_start PARAM */),0.0);
    if(!tmp138)
    {
      tmp140 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[291]] /* disk.twoFaceDiskSection11.diskSection2.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta141 = stringAppend(MMC_REFSTRINGLIT(tmp139),tmp140);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection2.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta141));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta141));
        }
      }
      tmp142 = 1;
    }
  }
  threadData->lastEquationSolved = 4163;
}

/*
equation index: 4164
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection1.fracRad_TPV.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.diskSection1.fracRad_TPV.Gr_base, has value: " + String(disk.twoFaceDiskSection11.diskSection1.fracRad_TPV.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4164(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4164};
  modelica_boolean tmp143;
  static const MMC_DEFSTRINGLIT(tmp144,113,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.diskSection1.fracRad_TPV.Gr_base, has value: ");
  modelica_string tmp145;
  modelica_metatype tmpMeta146;
  static int tmp147 = 0;
  if(!tmp147)
  {
    tmp143 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[255]] /* disk.twoFaceDiskSection11.diskSection1.fracRad_TPV.Gr_base PARAM */),0.0);
    if(!tmp143)
    {
      tmp145 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[255]] /* disk.twoFaceDiskSection11.diskSection1.fracRad_TPV.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta146 = stringAppend(MMC_REFSTRINGLIT(tmp144),tmp145);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection1.fracRad_TPV.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta146));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta146));
        }
      }
      tmp147 = 1;
    }
  }
  threadData->lastEquationSolved = 4164;
}

/*
equation index: 4165
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection1.fracRad_shield2.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.diskSection1.fracRad_shield2.Gr_base, has value: " + String(disk.twoFaceDiskSection11.diskSection1.fracRad_shield2.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4165(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4165};
  modelica_boolean tmp148;
  static const MMC_DEFSTRINGLIT(tmp149,117,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.diskSection1.fracRad_shield2.Gr_base, has value: ");
  modelica_string tmp150;
  modelica_metatype tmpMeta151;
  static int tmp152 = 0;
  if(!tmp152)
  {
    tmp148 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[258]] /* disk.twoFaceDiskSection11.diskSection1.fracRad_shield2.Gr_base PARAM */),0.0);
    if(!tmp148)
    {
      tmp150 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[258]] /* disk.twoFaceDiskSection11.diskSection1.fracRad_shield2.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta151 = stringAppend(MMC_REFSTRINGLIT(tmp149),tmp150);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection1.fracRad_shield2.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta151));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta151));
        }
      }
      tmp152 = 1;
    }
  }
  threadData->lastEquationSolved = 4165;
}

/*
equation index: 4166
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection1.fracRad_shield1.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.diskSection1.fracRad_shield1.Gr_base, has value: " + String(disk.twoFaceDiskSection11.diskSection1.fracRad_shield1.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4166(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4166};
  modelica_boolean tmp153;
  static const MMC_DEFSTRINGLIT(tmp154,117,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.diskSection1.fracRad_shield1.Gr_base, has value: ");
  modelica_string tmp155;
  modelica_metatype tmpMeta156;
  static int tmp157 = 0;
  if(!tmp157)
  {
    tmp153 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[257]] /* disk.twoFaceDiskSection11.diskSection1.fracRad_shield1.Gr_base PARAM */),0.0);
    if(!tmp153)
    {
      tmp155 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[257]] /* disk.twoFaceDiskSection11.diskSection1.fracRad_shield1.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta156 = stringAppend(MMC_REFSTRINGLIT(tmp154),tmp155);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection1.fracRad_shield1.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta156));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta156));
        }
      }
      tmp157 = 1;
    }
  }
  threadData->lastEquationSolved = 4166;
}

/*
equation index: 4167
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection1.fracRad_fuel.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.diskSection1.fracRad_fuel.Gr_base, has value: " + String(disk.twoFaceDiskSection11.diskSection1.fracRad_fuel.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4167(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4167};
  modelica_boolean tmp158;
  static const MMC_DEFSTRINGLIT(tmp159,114,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.diskSection1.fracRad_fuel.Gr_base, has value: ");
  modelica_string tmp160;
  modelica_metatype tmpMeta161;
  static int tmp162 = 0;
  if(!tmp162)
  {
    tmp158 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[256]] /* disk.twoFaceDiskSection11.diskSection1.fracRad_fuel.Gr_base PARAM */),0.0);
    if(!tmp158)
    {
      tmp160 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[256]] /* disk.twoFaceDiskSection11.diskSection1.fracRad_fuel.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta161 = stringAppend(MMC_REFSTRINGLIT(tmp159),tmp160);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection1.fracRad_fuel.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta161));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta161));
        }
      }
      tmp162 = 1;
    }
  }
  threadData->lastEquationSolved = 4167;
}

/*
equation index: 4168
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection1.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.diskSection1.T_start, has value: " + String(disk.twoFaceDiskSection11.diskSection1.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4168(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4168};
  modelica_boolean tmp163;
  static const MMC_DEFSTRINGLIT(tmp164,101,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.diskSection1.T_start, has value: ");
  modelica_string tmp165;
  modelica_metatype tmpMeta166;
  static int tmp167 = 0;
  if(!tmp167)
  {
    tmp163 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[239]] /* disk.twoFaceDiskSection11.diskSection1.T_start PARAM */),0.0);
    if(!tmp163)
    {
      tmp165 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[239]] /* disk.twoFaceDiskSection11.diskSection1.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta166 = stringAppend(MMC_REFSTRINGLIT(tmp164),tmp165);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection1.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta166));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta166));
        }
      }
      tmp167 = 1;
    }
  }
  threadData->lastEquationSolved = 4168;
}

/*
equation index: 4169
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection2.fracRad_TPV.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.diskSection2.fracRad_TPV.Gr_base, has value: " + String(disk.twoFaceDiskSection10.diskSection2.fracRad_TPV.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4169(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4169};
  modelica_boolean tmp168;
  static const MMC_DEFSTRINGLIT(tmp169,113,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.diskSection2.fracRad_TPV.Gr_base, has value: ");
  modelica_string tmp170;
  modelica_metatype tmpMeta171;
  static int tmp172 = 0;
  if(!tmp172)
  {
    tmp168 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[198]] /* disk.twoFaceDiskSection10.diskSection2.fracRad_TPV.Gr_base PARAM */),0.0);
    if(!tmp168)
    {
      tmp170 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[198]] /* disk.twoFaceDiskSection10.diskSection2.fracRad_TPV.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta171 = stringAppend(MMC_REFSTRINGLIT(tmp169),tmp170);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection2.fracRad_TPV.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta171));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta171));
        }
      }
      tmp172 = 1;
    }
  }
  threadData->lastEquationSolved = 4169;
}

/*
equation index: 4170
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection2.fracRad_shield2.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.diskSection2.fracRad_shield2.Gr_base, has value: " + String(disk.twoFaceDiskSection10.diskSection2.fracRad_shield2.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4170(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4170};
  modelica_boolean tmp173;
  static const MMC_DEFSTRINGLIT(tmp174,117,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.diskSection2.fracRad_shield2.Gr_base, has value: ");
  modelica_string tmp175;
  modelica_metatype tmpMeta176;
  static int tmp177 = 0;
  if(!tmp177)
  {
    tmp173 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[201]] /* disk.twoFaceDiskSection10.diskSection2.fracRad_shield2.Gr_base PARAM */),0.0);
    if(!tmp173)
    {
      tmp175 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[201]] /* disk.twoFaceDiskSection10.diskSection2.fracRad_shield2.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta176 = stringAppend(MMC_REFSTRINGLIT(tmp174),tmp175);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection2.fracRad_shield2.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta176));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta176));
        }
      }
      tmp177 = 1;
    }
  }
  threadData->lastEquationSolved = 4170;
}

/*
equation index: 4171
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection2.fracRad_shield1.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.diskSection2.fracRad_shield1.Gr_base, has value: " + String(disk.twoFaceDiskSection10.diskSection2.fracRad_shield1.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4171(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4171};
  modelica_boolean tmp178;
  static const MMC_DEFSTRINGLIT(tmp179,117,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.diskSection2.fracRad_shield1.Gr_base, has value: ");
  modelica_string tmp180;
  modelica_metatype tmpMeta181;
  static int tmp182 = 0;
  if(!tmp182)
  {
    tmp178 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[200]] /* disk.twoFaceDiskSection10.diskSection2.fracRad_shield1.Gr_base PARAM */),0.0);
    if(!tmp178)
    {
      tmp180 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[200]] /* disk.twoFaceDiskSection10.diskSection2.fracRad_shield1.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta181 = stringAppend(MMC_REFSTRINGLIT(tmp179),tmp180);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection2.fracRad_shield1.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta181));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta181));
        }
      }
      tmp182 = 1;
    }
  }
  threadData->lastEquationSolved = 4171;
}

/*
equation index: 4172
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection2.fracRad_fuel.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.diskSection2.fracRad_fuel.Gr_base, has value: " + String(disk.twoFaceDiskSection10.diskSection2.fracRad_fuel.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4172(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4172};
  modelica_boolean tmp183;
  static const MMC_DEFSTRINGLIT(tmp184,114,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.diskSection2.fracRad_fuel.Gr_base, has value: ");
  modelica_string tmp185;
  modelica_metatype tmpMeta186;
  static int tmp187 = 0;
  if(!tmp187)
  {
    tmp183 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[199]] /* disk.twoFaceDiskSection10.diskSection2.fracRad_fuel.Gr_base PARAM */),0.0);
    if(!tmp183)
    {
      tmp185 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[199]] /* disk.twoFaceDiskSection10.diskSection2.fracRad_fuel.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta186 = stringAppend(MMC_REFSTRINGLIT(tmp184),tmp185);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection2.fracRad_fuel.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta186));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta186));
        }
      }
      tmp187 = 1;
    }
  }
  threadData->lastEquationSolved = 4172;
}

/*
equation index: 4173
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.T_start, has value: " + String(disk.twoFaceDiskSection10.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4173(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4173};
  modelica_boolean tmp188;
  static const MMC_DEFSTRINGLIT(tmp189,88,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.T_start, has value: ");
  modelica_string tmp190;
  modelica_metatype tmpMeta191;
  static int tmp192 = 0;
  if(!tmp192)
  {
    tmp188 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[128]] /* disk.twoFaceDiskSection10.T_start PARAM */),0.0);
    if(!tmp188)
    {
      tmp190 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[128]] /* disk.twoFaceDiskSection10.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta191 = stringAppend(MMC_REFSTRINGLIT(tmp189),tmp190);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",378,5,378,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta191));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",378,5,378,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta191));
        }
      }
      tmp192 = 1;
    }
  }
  threadData->lastEquationSolved = 4173;
}

/*
equation index: 4174
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection2.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.diskSection2.T_start, has value: " + String(disk.twoFaceDiskSection10.diskSection2.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4174(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4174};
  modelica_boolean tmp193;
  static const MMC_DEFSTRINGLIT(tmp194,101,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.diskSection2.T_start, has value: ");
  modelica_string tmp195;
  modelica_metatype tmpMeta196;
  static int tmp197 = 0;
  if(!tmp197)
  {
    tmp193 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[182]] /* disk.twoFaceDiskSection10.diskSection2.T_start PARAM */),0.0);
    if(!tmp193)
    {
      tmp195 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[182]] /* disk.twoFaceDiskSection10.diskSection2.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta196 = stringAppend(MMC_REFSTRINGLIT(tmp194),tmp195);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection2.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta196));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta196));
        }
      }
      tmp197 = 1;
    }
  }
  threadData->lastEquationSolved = 4174;
}

/*
equation index: 4175
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection1.fracRad_TPV.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.diskSection1.fracRad_TPV.Gr_base, has value: " + String(disk.twoFaceDiskSection10.diskSection1.fracRad_TPV.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4175(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4175};
  modelica_boolean tmp198;
  static const MMC_DEFSTRINGLIT(tmp199,113,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.diskSection1.fracRad_TPV.Gr_base, has value: ");
  modelica_string tmp200;
  modelica_metatype tmpMeta201;
  static int tmp202 = 0;
  if(!tmp202)
  {
    tmp198 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[146]] /* disk.twoFaceDiskSection10.diskSection1.fracRad_TPV.Gr_base PARAM */),0.0);
    if(!tmp198)
    {
      tmp200 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[146]] /* disk.twoFaceDiskSection10.diskSection1.fracRad_TPV.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta201 = stringAppend(MMC_REFSTRINGLIT(tmp199),tmp200);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection1.fracRad_TPV.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta201));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta201));
        }
      }
      tmp202 = 1;
    }
  }
  threadData->lastEquationSolved = 4175;
}

/*
equation index: 4176
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection1.fracRad_shield2.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.diskSection1.fracRad_shield2.Gr_base, has value: " + String(disk.twoFaceDiskSection10.diskSection1.fracRad_shield2.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4176(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4176};
  modelica_boolean tmp203;
  static const MMC_DEFSTRINGLIT(tmp204,117,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.diskSection1.fracRad_shield2.Gr_base, has value: ");
  modelica_string tmp205;
  modelica_metatype tmpMeta206;
  static int tmp207 = 0;
  if(!tmp207)
  {
    tmp203 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[149]] /* disk.twoFaceDiskSection10.diskSection1.fracRad_shield2.Gr_base PARAM */),0.0);
    if(!tmp203)
    {
      tmp205 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[149]] /* disk.twoFaceDiskSection10.diskSection1.fracRad_shield2.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta206 = stringAppend(MMC_REFSTRINGLIT(tmp204),tmp205);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection1.fracRad_shield2.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta206));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta206));
        }
      }
      tmp207 = 1;
    }
  }
  threadData->lastEquationSolved = 4176;
}

/*
equation index: 4177
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection1.fracRad_shield1.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.diskSection1.fracRad_shield1.Gr_base, has value: " + String(disk.twoFaceDiskSection10.diskSection1.fracRad_shield1.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4177(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4177};
  modelica_boolean tmp208;
  static const MMC_DEFSTRINGLIT(tmp209,117,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.diskSection1.fracRad_shield1.Gr_base, has value: ");
  modelica_string tmp210;
  modelica_metatype tmpMeta211;
  static int tmp212 = 0;
  if(!tmp212)
  {
    tmp208 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[148]] /* disk.twoFaceDiskSection10.diskSection1.fracRad_shield1.Gr_base PARAM */),0.0);
    if(!tmp208)
    {
      tmp210 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[148]] /* disk.twoFaceDiskSection10.diskSection1.fracRad_shield1.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta211 = stringAppend(MMC_REFSTRINGLIT(tmp209),tmp210);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection1.fracRad_shield1.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta211));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta211));
        }
      }
      tmp212 = 1;
    }
  }
  threadData->lastEquationSolved = 4177;
}

/*
equation index: 4178
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection1.fracRad_fuel.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.diskSection1.fracRad_fuel.Gr_base, has value: " + String(disk.twoFaceDiskSection10.diskSection1.fracRad_fuel.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4178(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4178};
  modelica_boolean tmp213;
  static const MMC_DEFSTRINGLIT(tmp214,114,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.diskSection1.fracRad_fuel.Gr_base, has value: ");
  modelica_string tmp215;
  modelica_metatype tmpMeta216;
  static int tmp217 = 0;
  if(!tmp217)
  {
    tmp213 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[147]] /* disk.twoFaceDiskSection10.diskSection1.fracRad_fuel.Gr_base PARAM */),0.0);
    if(!tmp213)
    {
      tmp215 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[147]] /* disk.twoFaceDiskSection10.diskSection1.fracRad_fuel.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta216 = stringAppend(MMC_REFSTRINGLIT(tmp214),tmp215);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection1.fracRad_fuel.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta216));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta216));
        }
      }
      tmp217 = 1;
    }
  }
  threadData->lastEquationSolved = 4178;
}

/*
equation index: 4179
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection1.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.diskSection1.T_start, has value: " + String(disk.twoFaceDiskSection10.diskSection1.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4179(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4179};
  modelica_boolean tmp218;
  static const MMC_DEFSTRINGLIT(tmp219,101,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.diskSection1.T_start, has value: ");
  modelica_string tmp220;
  modelica_metatype tmpMeta221;
  static int tmp222 = 0;
  if(!tmp222)
  {
    tmp218 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[130]] /* disk.twoFaceDiskSection10.diskSection1.T_start PARAM */),0.0);
    if(!tmp218)
    {
      tmp220 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[130]] /* disk.twoFaceDiskSection10.diskSection1.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta221 = stringAppend(MMC_REFSTRINGLIT(tmp219),tmp220);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection1.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta221));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta221));
        }
      }
      tmp222 = 1;
    }
  }
  threadData->lastEquationSolved = 4179;
}

/*
equation index: 4180
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection2.fracRad_TPV.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.diskSection2.fracRad_TPV.Gr_base, has value: " + String(disk.twoFaceDiskSection9.diskSection2.fracRad_TPV.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4180(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4180};
  modelica_boolean tmp223;
  static const MMC_DEFSTRINGLIT(tmp224,112,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.diskSection2.fracRad_TPV.Gr_base, has value: ");
  modelica_string tmp225;
  modelica_metatype tmpMeta226;
  static int tmp227 = 0;
  if(!tmp227)
  {
    tmp223 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1288]] /* disk.twoFaceDiskSection9.diskSection2.fracRad_TPV.Gr_base PARAM */),0.0);
    if(!tmp223)
    {
      tmp225 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1288]] /* disk.twoFaceDiskSection9.diskSection2.fracRad_TPV.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta226 = stringAppend(MMC_REFSTRINGLIT(tmp224),tmp225);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection2.fracRad_TPV.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta226));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta226));
        }
      }
      tmp227 = 1;
    }
  }
  threadData->lastEquationSolved = 4180;
}

/*
equation index: 4181
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection2.fracRad_shield2.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.diskSection2.fracRad_shield2.Gr_base, has value: " + String(disk.twoFaceDiskSection9.diskSection2.fracRad_shield2.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4181(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4181};
  modelica_boolean tmp228;
  static const MMC_DEFSTRINGLIT(tmp229,116,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.diskSection2.fracRad_shield2.Gr_base, has value: ");
  modelica_string tmp230;
  modelica_metatype tmpMeta231;
  static int tmp232 = 0;
  if(!tmp232)
  {
    tmp228 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1291]] /* disk.twoFaceDiskSection9.diskSection2.fracRad_shield2.Gr_base PARAM */),0.0);
    if(!tmp228)
    {
      tmp230 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1291]] /* disk.twoFaceDiskSection9.diskSection2.fracRad_shield2.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta231 = stringAppend(MMC_REFSTRINGLIT(tmp229),tmp230);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection2.fracRad_shield2.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta231));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta231));
        }
      }
      tmp232 = 1;
    }
  }
  threadData->lastEquationSolved = 4181;
}

/*
equation index: 4182
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection2.fracRad_shield1.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.diskSection2.fracRad_shield1.Gr_base, has value: " + String(disk.twoFaceDiskSection9.diskSection2.fracRad_shield1.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4182(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4182};
  modelica_boolean tmp233;
  static const MMC_DEFSTRINGLIT(tmp234,116,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.diskSection2.fracRad_shield1.Gr_base, has value: ");
  modelica_string tmp235;
  modelica_metatype tmpMeta236;
  static int tmp237 = 0;
  if(!tmp237)
  {
    tmp233 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1290]] /* disk.twoFaceDiskSection9.diskSection2.fracRad_shield1.Gr_base PARAM */),0.0);
    if(!tmp233)
    {
      tmp235 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1290]] /* disk.twoFaceDiskSection9.diskSection2.fracRad_shield1.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta236 = stringAppend(MMC_REFSTRINGLIT(tmp234),tmp235);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection2.fracRad_shield1.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta236));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta236));
        }
      }
      tmp237 = 1;
    }
  }
  threadData->lastEquationSolved = 4182;
}

/*
equation index: 4183
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection2.fracRad_fuel.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.diskSection2.fracRad_fuel.Gr_base, has value: " + String(disk.twoFaceDiskSection9.diskSection2.fracRad_fuel.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4183(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4183};
  modelica_boolean tmp238;
  static const MMC_DEFSTRINGLIT(tmp239,113,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.diskSection2.fracRad_fuel.Gr_base, has value: ");
  modelica_string tmp240;
  modelica_metatype tmpMeta241;
  static int tmp242 = 0;
  if(!tmp242)
  {
    tmp238 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1289]] /* disk.twoFaceDiskSection9.diskSection2.fracRad_fuel.Gr_base PARAM */),0.0);
    if(!tmp238)
    {
      tmp240 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1289]] /* disk.twoFaceDiskSection9.diskSection2.fracRad_fuel.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta241 = stringAppend(MMC_REFSTRINGLIT(tmp239),tmp240);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection2.fracRad_fuel.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta241));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta241));
        }
      }
      tmp242 = 1;
    }
  }
  threadData->lastEquationSolved = 4183;
}

/*
equation index: 4184
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.T_start, has value: " + String(disk.twoFaceDiskSection9.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4184(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4184};
  modelica_boolean tmp243;
  static const MMC_DEFSTRINGLIT(tmp244,87,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.T_start, has value: ");
  modelica_string tmp245;
  modelica_metatype tmpMeta246;
  static int tmp247 = 0;
  if(!tmp247)
  {
    tmp243 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1218]] /* disk.twoFaceDiskSection9.T_start PARAM */),0.0);
    if(!tmp243)
    {
      tmp245 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1218]] /* disk.twoFaceDiskSection9.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta246 = stringAppend(MMC_REFSTRINGLIT(tmp244),tmp245);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",378,5,378,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta246));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",378,5,378,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta246));
        }
      }
      tmp247 = 1;
    }
  }
  threadData->lastEquationSolved = 4184;
}

/*
equation index: 4185
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection2.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.diskSection2.T_start, has value: " + String(disk.twoFaceDiskSection9.diskSection2.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4185(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4185};
  modelica_boolean tmp248;
  static const MMC_DEFSTRINGLIT(tmp249,100,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.diskSection2.T_start, has value: ");
  modelica_string tmp250;
  modelica_metatype tmpMeta251;
  static int tmp252 = 0;
  if(!tmp252)
  {
    tmp248 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1272]] /* disk.twoFaceDiskSection9.diskSection2.T_start PARAM */),0.0);
    if(!tmp248)
    {
      tmp250 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1272]] /* disk.twoFaceDiskSection9.diskSection2.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta251 = stringAppend(MMC_REFSTRINGLIT(tmp249),tmp250);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection2.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta251));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta251));
        }
      }
      tmp252 = 1;
    }
  }
  threadData->lastEquationSolved = 4185;
}

/*
equation index: 4186
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection1.fracRad_TPV.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.diskSection1.fracRad_TPV.Gr_base, has value: " + String(disk.twoFaceDiskSection9.diskSection1.fracRad_TPV.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4186(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4186};
  modelica_boolean tmp253;
  static const MMC_DEFSTRINGLIT(tmp254,112,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.diskSection1.fracRad_TPV.Gr_base, has value: ");
  modelica_string tmp255;
  modelica_metatype tmpMeta256;
  static int tmp257 = 0;
  if(!tmp257)
  {
    tmp253 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1236]] /* disk.twoFaceDiskSection9.diskSection1.fracRad_TPV.Gr_base PARAM */),0.0);
    if(!tmp253)
    {
      tmp255 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1236]] /* disk.twoFaceDiskSection9.diskSection1.fracRad_TPV.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta256 = stringAppend(MMC_REFSTRINGLIT(tmp254),tmp255);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection1.fracRad_TPV.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta256));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta256));
        }
      }
      tmp257 = 1;
    }
  }
  threadData->lastEquationSolved = 4186;
}

/*
equation index: 4187
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection1.fracRad_shield2.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.diskSection1.fracRad_shield2.Gr_base, has value: " + String(disk.twoFaceDiskSection9.diskSection1.fracRad_shield2.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4187(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4187};
  modelica_boolean tmp258;
  static const MMC_DEFSTRINGLIT(tmp259,116,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.diskSection1.fracRad_shield2.Gr_base, has value: ");
  modelica_string tmp260;
  modelica_metatype tmpMeta261;
  static int tmp262 = 0;
  if(!tmp262)
  {
    tmp258 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1239]] /* disk.twoFaceDiskSection9.diskSection1.fracRad_shield2.Gr_base PARAM */),0.0);
    if(!tmp258)
    {
      tmp260 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1239]] /* disk.twoFaceDiskSection9.diskSection1.fracRad_shield2.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta261 = stringAppend(MMC_REFSTRINGLIT(tmp259),tmp260);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection1.fracRad_shield2.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta261));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta261));
        }
      }
      tmp262 = 1;
    }
  }
  threadData->lastEquationSolved = 4187;
}

/*
equation index: 4188
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection1.fracRad_shield1.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.diskSection1.fracRad_shield1.Gr_base, has value: " + String(disk.twoFaceDiskSection9.diskSection1.fracRad_shield1.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4188(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4188};
  modelica_boolean tmp263;
  static const MMC_DEFSTRINGLIT(tmp264,116,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.diskSection1.fracRad_shield1.Gr_base, has value: ");
  modelica_string tmp265;
  modelica_metatype tmpMeta266;
  static int tmp267 = 0;
  if(!tmp267)
  {
    tmp263 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1238]] /* disk.twoFaceDiskSection9.diskSection1.fracRad_shield1.Gr_base PARAM */),0.0);
    if(!tmp263)
    {
      tmp265 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1238]] /* disk.twoFaceDiskSection9.diskSection1.fracRad_shield1.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta266 = stringAppend(MMC_REFSTRINGLIT(tmp264),tmp265);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection1.fracRad_shield1.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta266));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta266));
        }
      }
      tmp267 = 1;
    }
  }
  threadData->lastEquationSolved = 4188;
}

/*
equation index: 4189
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection1.fracRad_fuel.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.diskSection1.fracRad_fuel.Gr_base, has value: " + String(disk.twoFaceDiskSection9.diskSection1.fracRad_fuel.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4189(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4189};
  modelica_boolean tmp268;
  static const MMC_DEFSTRINGLIT(tmp269,113,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.diskSection1.fracRad_fuel.Gr_base, has value: ");
  modelica_string tmp270;
  modelica_metatype tmpMeta271;
  static int tmp272 = 0;
  if(!tmp272)
  {
    tmp268 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1237]] /* disk.twoFaceDiskSection9.diskSection1.fracRad_fuel.Gr_base PARAM */),0.0);
    if(!tmp268)
    {
      tmp270 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1237]] /* disk.twoFaceDiskSection9.diskSection1.fracRad_fuel.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta271 = stringAppend(MMC_REFSTRINGLIT(tmp269),tmp270);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection1.fracRad_fuel.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta271));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta271));
        }
      }
      tmp272 = 1;
    }
  }
  threadData->lastEquationSolved = 4189;
}

/*
equation index: 4190
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection1.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.diskSection1.T_start, has value: " + String(disk.twoFaceDiskSection9.diskSection1.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4190(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4190};
  modelica_boolean tmp273;
  static const MMC_DEFSTRINGLIT(tmp274,100,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.diskSection1.T_start, has value: ");
  modelica_string tmp275;
  modelica_metatype tmpMeta276;
  static int tmp277 = 0;
  if(!tmp277)
  {
    tmp273 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1220]] /* disk.twoFaceDiskSection9.diskSection1.T_start PARAM */),0.0);
    if(!tmp273)
    {
      tmp275 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1220]] /* disk.twoFaceDiskSection9.diskSection1.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta276 = stringAppend(MMC_REFSTRINGLIT(tmp274),tmp275);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection1.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta276));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta276));
        }
      }
      tmp277 = 1;
    }
  }
  threadData->lastEquationSolved = 4190;
}

/*
equation index: 4191
type: ALGORITHM

  assert(disk.twoFaceDiskSection8.diskSection2.fracRad_TPV.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection8.diskSection2.fracRad_TPV.Gr_base, has value: " + String(disk.twoFaceDiskSection8.diskSection2.fracRad_TPV.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4191(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4191};
  modelica_boolean tmp278;
  static const MMC_DEFSTRINGLIT(tmp279,112,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection8.diskSection2.fracRad_TPV.Gr_base, has value: ");
  modelica_string tmp280;
  modelica_metatype tmpMeta281;
  static int tmp282 = 0;
  if(!tmp282)
  {
    tmp278 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1179]] /* disk.twoFaceDiskSection8.diskSection2.fracRad_TPV.Gr_base PARAM */),0.0);
    if(!tmp278)
    {
      tmp280 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1179]] /* disk.twoFaceDiskSection8.diskSection2.fracRad_TPV.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta281 = stringAppend(MMC_REFSTRINGLIT(tmp279),tmp280);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection8.diskSection2.fracRad_TPV.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta281));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta281));
        }
      }
      tmp282 = 1;
    }
  }
  threadData->lastEquationSolved = 4191;
}

/*
equation index: 4192
type: ALGORITHM

  assert(disk.twoFaceDiskSection8.diskSection2.fracRad_shield2.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection8.diskSection2.fracRad_shield2.Gr_base, has value: " + String(disk.twoFaceDiskSection8.diskSection2.fracRad_shield2.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4192(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4192};
  modelica_boolean tmp283;
  static const MMC_DEFSTRINGLIT(tmp284,116,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection8.diskSection2.fracRad_shield2.Gr_base, has value: ");
  modelica_string tmp285;
  modelica_metatype tmpMeta286;
  static int tmp287 = 0;
  if(!tmp287)
  {
    tmp283 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1182]] /* disk.twoFaceDiskSection8.diskSection2.fracRad_shield2.Gr_base PARAM */),0.0);
    if(!tmp283)
    {
      tmp285 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1182]] /* disk.twoFaceDiskSection8.diskSection2.fracRad_shield2.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta286 = stringAppend(MMC_REFSTRINGLIT(tmp284),tmp285);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection8.diskSection2.fracRad_shield2.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta286));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta286));
        }
      }
      tmp287 = 1;
    }
  }
  threadData->lastEquationSolved = 4192;
}

/*
equation index: 4193
type: ALGORITHM

  assert(disk.twoFaceDiskSection8.diskSection2.fracRad_shield1.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection8.diskSection2.fracRad_shield1.Gr_base, has value: " + String(disk.twoFaceDiskSection8.diskSection2.fracRad_shield1.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4193(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4193};
  modelica_boolean tmp288;
  static const MMC_DEFSTRINGLIT(tmp289,116,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection8.diskSection2.fracRad_shield1.Gr_base, has value: ");
  modelica_string tmp290;
  modelica_metatype tmpMeta291;
  static int tmp292 = 0;
  if(!tmp292)
  {
    tmp288 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1181]] /* disk.twoFaceDiskSection8.diskSection2.fracRad_shield1.Gr_base PARAM */),0.0);
    if(!tmp288)
    {
      tmp290 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1181]] /* disk.twoFaceDiskSection8.diskSection2.fracRad_shield1.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta291 = stringAppend(MMC_REFSTRINGLIT(tmp289),tmp290);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection8.diskSection2.fracRad_shield1.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta291));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta291));
        }
      }
      tmp292 = 1;
    }
  }
  threadData->lastEquationSolved = 4193;
}

/*
equation index: 4194
type: ALGORITHM

  assert(disk.twoFaceDiskSection8.diskSection2.fracRad_fuel.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection8.diskSection2.fracRad_fuel.Gr_base, has value: " + String(disk.twoFaceDiskSection8.diskSection2.fracRad_fuel.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4194(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4194};
  modelica_boolean tmp293;
  static const MMC_DEFSTRINGLIT(tmp294,113,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection8.diskSection2.fracRad_fuel.Gr_base, has value: ");
  modelica_string tmp295;
  modelica_metatype tmpMeta296;
  static int tmp297 = 0;
  if(!tmp297)
  {
    tmp293 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1180]] /* disk.twoFaceDiskSection8.diskSection2.fracRad_fuel.Gr_base PARAM */),0.0);
    if(!tmp293)
    {
      tmp295 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1180]] /* disk.twoFaceDiskSection8.diskSection2.fracRad_fuel.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta296 = stringAppend(MMC_REFSTRINGLIT(tmp294),tmp295);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection8.diskSection2.fracRad_fuel.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta296));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta296));
        }
      }
      tmp297 = 1;
    }
  }
  threadData->lastEquationSolved = 4194;
}

/*
equation index: 4195
type: ALGORITHM

  assert(disk.twoFaceDiskSection8.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection8.T_start, has value: " + String(disk.twoFaceDiskSection8.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4195(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4195};
  modelica_boolean tmp298;
  static const MMC_DEFSTRINGLIT(tmp299,87,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection8.T_start, has value: ");
  modelica_string tmp300;
  modelica_metatype tmpMeta301;
  static int tmp302 = 0;
  if(!tmp302)
  {
    tmp298 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1109]] /* disk.twoFaceDiskSection8.T_start PARAM */),0.0);
    if(!tmp298)
    {
      tmp300 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1109]] /* disk.twoFaceDiskSection8.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta301 = stringAppend(MMC_REFSTRINGLIT(tmp299),tmp300);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection8.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",378,5,378,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta301));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",378,5,378,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta301));
        }
      }
      tmp302 = 1;
    }
  }
  threadData->lastEquationSolved = 4195;
}

/*
equation index: 4196
type: ALGORITHM

  assert(disk.twoFaceDiskSection8.diskSection2.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection8.diskSection2.T_start, has value: " + String(disk.twoFaceDiskSection8.diskSection2.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4196(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4196};
  modelica_boolean tmp303;
  static const MMC_DEFSTRINGLIT(tmp304,100,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection8.diskSection2.T_start, has value: ");
  modelica_string tmp305;
  modelica_metatype tmpMeta306;
  static int tmp307 = 0;
  if(!tmp307)
  {
    tmp303 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1163]] /* disk.twoFaceDiskSection8.diskSection2.T_start PARAM */),0.0);
    if(!tmp303)
    {
      tmp305 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1163]] /* disk.twoFaceDiskSection8.diskSection2.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta306 = stringAppend(MMC_REFSTRINGLIT(tmp304),tmp305);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection8.diskSection2.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta306));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta306));
        }
      }
      tmp307 = 1;
    }
  }
  threadData->lastEquationSolved = 4196;
}

/*
equation index: 4197
type: ALGORITHM

  assert(disk.twoFaceDiskSection8.diskSection1.fracRad_TPV.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection8.diskSection1.fracRad_TPV.Gr_base, has value: " + String(disk.twoFaceDiskSection8.diskSection1.fracRad_TPV.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4197(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4197};
  modelica_boolean tmp308;
  static const MMC_DEFSTRINGLIT(tmp309,112,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection8.diskSection1.fracRad_TPV.Gr_base, has value: ");
  modelica_string tmp310;
  modelica_metatype tmpMeta311;
  static int tmp312 = 0;
  if(!tmp312)
  {
    tmp308 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1127]] /* disk.twoFaceDiskSection8.diskSection1.fracRad_TPV.Gr_base PARAM */),0.0);
    if(!tmp308)
    {
      tmp310 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1127]] /* disk.twoFaceDiskSection8.diskSection1.fracRad_TPV.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta311 = stringAppend(MMC_REFSTRINGLIT(tmp309),tmp310);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection8.diskSection1.fracRad_TPV.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta311));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta311));
        }
      }
      tmp312 = 1;
    }
  }
  threadData->lastEquationSolved = 4197;
}

/*
equation index: 4198
type: ALGORITHM

  assert(disk.twoFaceDiskSection8.diskSection1.fracRad_shield2.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection8.diskSection1.fracRad_shield2.Gr_base, has value: " + String(disk.twoFaceDiskSection8.diskSection1.fracRad_shield2.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4198(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4198};
  modelica_boolean tmp313;
  static const MMC_DEFSTRINGLIT(tmp314,116,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection8.diskSection1.fracRad_shield2.Gr_base, has value: ");
  modelica_string tmp315;
  modelica_metatype tmpMeta316;
  static int tmp317 = 0;
  if(!tmp317)
  {
    tmp313 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1130]] /* disk.twoFaceDiskSection8.diskSection1.fracRad_shield2.Gr_base PARAM */),0.0);
    if(!tmp313)
    {
      tmp315 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1130]] /* disk.twoFaceDiskSection8.diskSection1.fracRad_shield2.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta316 = stringAppend(MMC_REFSTRINGLIT(tmp314),tmp315);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection8.diskSection1.fracRad_shield2.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta316));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta316));
        }
      }
      tmp317 = 1;
    }
  }
  threadData->lastEquationSolved = 4198;
}

/*
equation index: 4199
type: ALGORITHM

  assert(disk.twoFaceDiskSection8.diskSection1.fracRad_shield1.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection8.diskSection1.fracRad_shield1.Gr_base, has value: " + String(disk.twoFaceDiskSection8.diskSection1.fracRad_shield1.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4199(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4199};
  modelica_boolean tmp318;
  static const MMC_DEFSTRINGLIT(tmp319,116,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection8.diskSection1.fracRad_shield1.Gr_base, has value: ");
  modelica_string tmp320;
  modelica_metatype tmpMeta321;
  static int tmp322 = 0;
  if(!tmp322)
  {
    tmp318 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1129]] /* disk.twoFaceDiskSection8.diskSection1.fracRad_shield1.Gr_base PARAM */),0.0);
    if(!tmp318)
    {
      tmp320 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1129]] /* disk.twoFaceDiskSection8.diskSection1.fracRad_shield1.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta321 = stringAppend(MMC_REFSTRINGLIT(tmp319),tmp320);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection8.diskSection1.fracRad_shield1.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta321));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta321));
        }
      }
      tmp322 = 1;
    }
  }
  threadData->lastEquationSolved = 4199;
}

/*
equation index: 4200
type: ALGORITHM

  assert(disk.twoFaceDiskSection8.diskSection1.fracRad_fuel.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection8.diskSection1.fracRad_fuel.Gr_base, has value: " + String(disk.twoFaceDiskSection8.diskSection1.fracRad_fuel.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4200(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4200};
  modelica_boolean tmp323;
  static const MMC_DEFSTRINGLIT(tmp324,113,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection8.diskSection1.fracRad_fuel.Gr_base, has value: ");
  modelica_string tmp325;
  modelica_metatype tmpMeta326;
  static int tmp327 = 0;
  if(!tmp327)
  {
    tmp323 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1128]] /* disk.twoFaceDiskSection8.diskSection1.fracRad_fuel.Gr_base PARAM */),0.0);
    if(!tmp323)
    {
      tmp325 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1128]] /* disk.twoFaceDiskSection8.diskSection1.fracRad_fuel.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta326 = stringAppend(MMC_REFSTRINGLIT(tmp324),tmp325);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection8.diskSection1.fracRad_fuel.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta326));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta326));
        }
      }
      tmp327 = 1;
    }
  }
  threadData->lastEquationSolved = 4200;
}

/*
equation index: 4201
type: ALGORITHM

  assert(disk.twoFaceDiskSection8.diskSection1.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection8.diskSection1.T_start, has value: " + String(disk.twoFaceDiskSection8.diskSection1.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4201(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4201};
  modelica_boolean tmp328;
  static const MMC_DEFSTRINGLIT(tmp329,100,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection8.diskSection1.T_start, has value: ");
  modelica_string tmp330;
  modelica_metatype tmpMeta331;
  static int tmp332 = 0;
  if(!tmp332)
  {
    tmp328 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1111]] /* disk.twoFaceDiskSection8.diskSection1.T_start PARAM */),0.0);
    if(!tmp328)
    {
      tmp330 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1111]] /* disk.twoFaceDiskSection8.diskSection1.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta331 = stringAppend(MMC_REFSTRINGLIT(tmp329),tmp330);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection8.diskSection1.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta331));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta331));
        }
      }
      tmp332 = 1;
    }
  }
  threadData->lastEquationSolved = 4201;
}

/*
equation index: 4202
type: ALGORITHM

  assert(disk.twoFaceDiskSection7.diskSection2.fracRad_TPV.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection7.diskSection2.fracRad_TPV.Gr_base, has value: " + String(disk.twoFaceDiskSection7.diskSection2.fracRad_TPV.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4202(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4202};
  modelica_boolean tmp333;
  static const MMC_DEFSTRINGLIT(tmp334,112,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection7.diskSection2.fracRad_TPV.Gr_base, has value: ");
  modelica_string tmp335;
  modelica_metatype tmpMeta336;
  static int tmp337 = 0;
  if(!tmp337)
  {
    tmp333 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1070]] /* disk.twoFaceDiskSection7.diskSection2.fracRad_TPV.Gr_base PARAM */),0.0);
    if(!tmp333)
    {
      tmp335 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1070]] /* disk.twoFaceDiskSection7.diskSection2.fracRad_TPV.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta336 = stringAppend(MMC_REFSTRINGLIT(tmp334),tmp335);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection7.diskSection2.fracRad_TPV.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta336));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta336));
        }
      }
      tmp337 = 1;
    }
  }
  threadData->lastEquationSolved = 4202;
}

/*
equation index: 4203
type: ALGORITHM

  assert(disk.twoFaceDiskSection7.diskSection2.fracRad_shield2.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection7.diskSection2.fracRad_shield2.Gr_base, has value: " + String(disk.twoFaceDiskSection7.diskSection2.fracRad_shield2.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4203(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4203};
  modelica_boolean tmp338;
  static const MMC_DEFSTRINGLIT(tmp339,116,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection7.diskSection2.fracRad_shield2.Gr_base, has value: ");
  modelica_string tmp340;
  modelica_metatype tmpMeta341;
  static int tmp342 = 0;
  if(!tmp342)
  {
    tmp338 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1073]] /* disk.twoFaceDiskSection7.diskSection2.fracRad_shield2.Gr_base PARAM */),0.0);
    if(!tmp338)
    {
      tmp340 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1073]] /* disk.twoFaceDiskSection7.diskSection2.fracRad_shield2.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta341 = stringAppend(MMC_REFSTRINGLIT(tmp339),tmp340);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection7.diskSection2.fracRad_shield2.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta341));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta341));
        }
      }
      tmp342 = 1;
    }
  }
  threadData->lastEquationSolved = 4203;
}

/*
equation index: 4204
type: ALGORITHM

  assert(disk.twoFaceDiskSection7.diskSection2.fracRad_shield1.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection7.diskSection2.fracRad_shield1.Gr_base, has value: " + String(disk.twoFaceDiskSection7.diskSection2.fracRad_shield1.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4204(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4204};
  modelica_boolean tmp343;
  static const MMC_DEFSTRINGLIT(tmp344,116,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection7.diskSection2.fracRad_shield1.Gr_base, has value: ");
  modelica_string tmp345;
  modelica_metatype tmpMeta346;
  static int tmp347 = 0;
  if(!tmp347)
  {
    tmp343 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1072]] /* disk.twoFaceDiskSection7.diskSection2.fracRad_shield1.Gr_base PARAM */),0.0);
    if(!tmp343)
    {
      tmp345 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1072]] /* disk.twoFaceDiskSection7.diskSection2.fracRad_shield1.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta346 = stringAppend(MMC_REFSTRINGLIT(tmp344),tmp345);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection7.diskSection2.fracRad_shield1.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta346));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta346));
        }
      }
      tmp347 = 1;
    }
  }
  threadData->lastEquationSolved = 4204;
}

/*
equation index: 4205
type: ALGORITHM

  assert(disk.twoFaceDiskSection7.diskSection2.fracRad_fuel.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection7.diskSection2.fracRad_fuel.Gr_base, has value: " + String(disk.twoFaceDiskSection7.diskSection2.fracRad_fuel.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4205(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4205};
  modelica_boolean tmp348;
  static const MMC_DEFSTRINGLIT(tmp349,113,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection7.diskSection2.fracRad_fuel.Gr_base, has value: ");
  modelica_string tmp350;
  modelica_metatype tmpMeta351;
  static int tmp352 = 0;
  if(!tmp352)
  {
    tmp348 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1071]] /* disk.twoFaceDiskSection7.diskSection2.fracRad_fuel.Gr_base PARAM */),0.0);
    if(!tmp348)
    {
      tmp350 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1071]] /* disk.twoFaceDiskSection7.diskSection2.fracRad_fuel.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta351 = stringAppend(MMC_REFSTRINGLIT(tmp349),tmp350);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection7.diskSection2.fracRad_fuel.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta351));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta351));
        }
      }
      tmp352 = 1;
    }
  }
  threadData->lastEquationSolved = 4205;
}

/*
equation index: 4206
type: ALGORITHM

  assert(disk.twoFaceDiskSection7.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection7.T_start, has value: " + String(disk.twoFaceDiskSection7.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4206(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4206};
  modelica_boolean tmp353;
  static const MMC_DEFSTRINGLIT(tmp354,87,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection7.T_start, has value: ");
  modelica_string tmp355;
  modelica_metatype tmpMeta356;
  static int tmp357 = 0;
  if(!tmp357)
  {
    tmp353 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1000]] /* disk.twoFaceDiskSection7.T_start PARAM */),0.0);
    if(!tmp353)
    {
      tmp355 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1000]] /* disk.twoFaceDiskSection7.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta356 = stringAppend(MMC_REFSTRINGLIT(tmp354),tmp355);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection7.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",378,5,378,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta356));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",378,5,378,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta356));
        }
      }
      tmp357 = 1;
    }
  }
  threadData->lastEquationSolved = 4206;
}

/*
equation index: 4207
type: ALGORITHM

  assert(disk.twoFaceDiskSection7.diskSection2.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection7.diskSection2.T_start, has value: " + String(disk.twoFaceDiskSection7.diskSection2.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4207(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4207};
  modelica_boolean tmp358;
  static const MMC_DEFSTRINGLIT(tmp359,100,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection7.diskSection2.T_start, has value: ");
  modelica_string tmp360;
  modelica_metatype tmpMeta361;
  static int tmp362 = 0;
  if(!tmp362)
  {
    tmp358 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1054]] /* disk.twoFaceDiskSection7.diskSection2.T_start PARAM */),0.0);
    if(!tmp358)
    {
      tmp360 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1054]] /* disk.twoFaceDiskSection7.diskSection2.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta361 = stringAppend(MMC_REFSTRINGLIT(tmp359),tmp360);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection7.diskSection2.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta361));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta361));
        }
      }
      tmp362 = 1;
    }
  }
  threadData->lastEquationSolved = 4207;
}

/*
equation index: 4208
type: ALGORITHM

  assert(disk.twoFaceDiskSection7.diskSection1.fracRad_TPV.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection7.diskSection1.fracRad_TPV.Gr_base, has value: " + String(disk.twoFaceDiskSection7.diskSection1.fracRad_TPV.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4208(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4208};
  modelica_boolean tmp363;
  static const MMC_DEFSTRINGLIT(tmp364,112,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection7.diskSection1.fracRad_TPV.Gr_base, has value: ");
  modelica_string tmp365;
  modelica_metatype tmpMeta366;
  static int tmp367 = 0;
  if(!tmp367)
  {
    tmp363 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1018]] /* disk.twoFaceDiskSection7.diskSection1.fracRad_TPV.Gr_base PARAM */),0.0);
    if(!tmp363)
    {
      tmp365 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1018]] /* disk.twoFaceDiskSection7.diskSection1.fracRad_TPV.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta366 = stringAppend(MMC_REFSTRINGLIT(tmp364),tmp365);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection7.diskSection1.fracRad_TPV.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta366));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta366));
        }
      }
      tmp367 = 1;
    }
  }
  threadData->lastEquationSolved = 4208;
}

/*
equation index: 4209
type: ALGORITHM

  assert(disk.twoFaceDiskSection7.diskSection1.fracRad_shield2.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection7.diskSection1.fracRad_shield2.Gr_base, has value: " + String(disk.twoFaceDiskSection7.diskSection1.fracRad_shield2.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4209(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4209};
  modelica_boolean tmp368;
  static const MMC_DEFSTRINGLIT(tmp369,116,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection7.diskSection1.fracRad_shield2.Gr_base, has value: ");
  modelica_string tmp370;
  modelica_metatype tmpMeta371;
  static int tmp372 = 0;
  if(!tmp372)
  {
    tmp368 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1021]] /* disk.twoFaceDiskSection7.diskSection1.fracRad_shield2.Gr_base PARAM */),0.0);
    if(!tmp368)
    {
      tmp370 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1021]] /* disk.twoFaceDiskSection7.diskSection1.fracRad_shield2.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta371 = stringAppend(MMC_REFSTRINGLIT(tmp369),tmp370);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection7.diskSection1.fracRad_shield2.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta371));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta371));
        }
      }
      tmp372 = 1;
    }
  }
  threadData->lastEquationSolved = 4209;
}

/*
equation index: 4210
type: ALGORITHM

  assert(disk.twoFaceDiskSection7.diskSection1.fracRad_shield1.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection7.diskSection1.fracRad_shield1.Gr_base, has value: " + String(disk.twoFaceDiskSection7.diskSection1.fracRad_shield1.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4210(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4210};
  modelica_boolean tmp373;
  static const MMC_DEFSTRINGLIT(tmp374,116,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection7.diskSection1.fracRad_shield1.Gr_base, has value: ");
  modelica_string tmp375;
  modelica_metatype tmpMeta376;
  static int tmp377 = 0;
  if(!tmp377)
  {
    tmp373 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1020]] /* disk.twoFaceDiskSection7.diskSection1.fracRad_shield1.Gr_base PARAM */),0.0);
    if(!tmp373)
    {
      tmp375 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1020]] /* disk.twoFaceDiskSection7.diskSection1.fracRad_shield1.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta376 = stringAppend(MMC_REFSTRINGLIT(tmp374),tmp375);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection7.diskSection1.fracRad_shield1.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta376));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta376));
        }
      }
      tmp377 = 1;
    }
  }
  threadData->lastEquationSolved = 4210;
}

/*
equation index: 4211
type: ALGORITHM

  assert(disk.twoFaceDiskSection7.diskSection1.fracRad_fuel.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection7.diskSection1.fracRad_fuel.Gr_base, has value: " + String(disk.twoFaceDiskSection7.diskSection1.fracRad_fuel.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4211(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4211};
  modelica_boolean tmp378;
  static const MMC_DEFSTRINGLIT(tmp379,113,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection7.diskSection1.fracRad_fuel.Gr_base, has value: ");
  modelica_string tmp380;
  modelica_metatype tmpMeta381;
  static int tmp382 = 0;
  if(!tmp382)
  {
    tmp378 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1019]] /* disk.twoFaceDiskSection7.diskSection1.fracRad_fuel.Gr_base PARAM */),0.0);
    if(!tmp378)
    {
      tmp380 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1019]] /* disk.twoFaceDiskSection7.diskSection1.fracRad_fuel.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta381 = stringAppend(MMC_REFSTRINGLIT(tmp379),tmp380);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection7.diskSection1.fracRad_fuel.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta381));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta381));
        }
      }
      tmp382 = 1;
    }
  }
  threadData->lastEquationSolved = 4211;
}

/*
equation index: 4212
type: ALGORITHM

  assert(disk.twoFaceDiskSection7.diskSection1.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection7.diskSection1.T_start, has value: " + String(disk.twoFaceDiskSection7.diskSection1.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4212(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4212};
  modelica_boolean tmp383;
  static const MMC_DEFSTRINGLIT(tmp384,100,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection7.diskSection1.T_start, has value: ");
  modelica_string tmp385;
  modelica_metatype tmpMeta386;
  static int tmp387 = 0;
  if(!tmp387)
  {
    tmp383 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1002]] /* disk.twoFaceDiskSection7.diskSection1.T_start PARAM */),0.0);
    if(!tmp383)
    {
      tmp385 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1002]] /* disk.twoFaceDiskSection7.diskSection1.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta386 = stringAppend(MMC_REFSTRINGLIT(tmp384),tmp385);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection7.diskSection1.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta386));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta386));
        }
      }
      tmp387 = 1;
    }
  }
  threadData->lastEquationSolved = 4212;
}

/*
equation index: 4213
type: ALGORITHM

  assert(disk.twoFaceDiskSection6.diskSection2.fracRad_TPV.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection6.diskSection2.fracRad_TPV.Gr_base, has value: " + String(disk.twoFaceDiskSection6.diskSection2.fracRad_TPV.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4213(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4213};
  modelica_boolean tmp388;
  static const MMC_DEFSTRINGLIT(tmp389,112,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection6.diskSection2.fracRad_TPV.Gr_base, has value: ");
  modelica_string tmp390;
  modelica_metatype tmpMeta391;
  static int tmp392 = 0;
  if(!tmp392)
  {
    tmp388 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[961]] /* disk.twoFaceDiskSection6.diskSection2.fracRad_TPV.Gr_base PARAM */),0.0);
    if(!tmp388)
    {
      tmp390 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[961]] /* disk.twoFaceDiskSection6.diskSection2.fracRad_TPV.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta391 = stringAppend(MMC_REFSTRINGLIT(tmp389),tmp390);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection6.diskSection2.fracRad_TPV.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta391));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta391));
        }
      }
      tmp392 = 1;
    }
  }
  threadData->lastEquationSolved = 4213;
}

/*
equation index: 4214
type: ALGORITHM

  assert(disk.twoFaceDiskSection6.diskSection2.fracRad_shield2.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection6.diskSection2.fracRad_shield2.Gr_base, has value: " + String(disk.twoFaceDiskSection6.diskSection2.fracRad_shield2.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4214(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4214};
  modelica_boolean tmp393;
  static const MMC_DEFSTRINGLIT(tmp394,116,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection6.diskSection2.fracRad_shield2.Gr_base, has value: ");
  modelica_string tmp395;
  modelica_metatype tmpMeta396;
  static int tmp397 = 0;
  if(!tmp397)
  {
    tmp393 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[964]] /* disk.twoFaceDiskSection6.diskSection2.fracRad_shield2.Gr_base PARAM */),0.0);
    if(!tmp393)
    {
      tmp395 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[964]] /* disk.twoFaceDiskSection6.diskSection2.fracRad_shield2.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta396 = stringAppend(MMC_REFSTRINGLIT(tmp394),tmp395);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection6.diskSection2.fracRad_shield2.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta396));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta396));
        }
      }
      tmp397 = 1;
    }
  }
  threadData->lastEquationSolved = 4214;
}

/*
equation index: 4215
type: ALGORITHM

  assert(disk.twoFaceDiskSection6.diskSection2.fracRad_shield1.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection6.diskSection2.fracRad_shield1.Gr_base, has value: " + String(disk.twoFaceDiskSection6.diskSection2.fracRad_shield1.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4215(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4215};
  modelica_boolean tmp398;
  static const MMC_DEFSTRINGLIT(tmp399,116,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection6.diskSection2.fracRad_shield1.Gr_base, has value: ");
  modelica_string tmp400;
  modelica_metatype tmpMeta401;
  static int tmp402 = 0;
  if(!tmp402)
  {
    tmp398 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[963]] /* disk.twoFaceDiskSection6.diskSection2.fracRad_shield1.Gr_base PARAM */),0.0);
    if(!tmp398)
    {
      tmp400 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[963]] /* disk.twoFaceDiskSection6.diskSection2.fracRad_shield1.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta401 = stringAppend(MMC_REFSTRINGLIT(tmp399),tmp400);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection6.diskSection2.fracRad_shield1.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta401));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta401));
        }
      }
      tmp402 = 1;
    }
  }
  threadData->lastEquationSolved = 4215;
}

/*
equation index: 4216
type: ALGORITHM

  assert(disk.twoFaceDiskSection6.diskSection2.fracRad_fuel.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection6.diskSection2.fracRad_fuel.Gr_base, has value: " + String(disk.twoFaceDiskSection6.diskSection2.fracRad_fuel.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4216(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4216};
  modelica_boolean tmp403;
  static const MMC_DEFSTRINGLIT(tmp404,113,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection6.diskSection2.fracRad_fuel.Gr_base, has value: ");
  modelica_string tmp405;
  modelica_metatype tmpMeta406;
  static int tmp407 = 0;
  if(!tmp407)
  {
    tmp403 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[962]] /* disk.twoFaceDiskSection6.diskSection2.fracRad_fuel.Gr_base PARAM */),0.0);
    if(!tmp403)
    {
      tmp405 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[962]] /* disk.twoFaceDiskSection6.diskSection2.fracRad_fuel.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta406 = stringAppend(MMC_REFSTRINGLIT(tmp404),tmp405);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection6.diskSection2.fracRad_fuel.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta406));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta406));
        }
      }
      tmp407 = 1;
    }
  }
  threadData->lastEquationSolved = 4216;
}

/*
equation index: 4217
type: ALGORITHM

  assert(disk.twoFaceDiskSection6.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection6.T_start, has value: " + String(disk.twoFaceDiskSection6.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4217(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4217};
  modelica_boolean tmp408;
  static const MMC_DEFSTRINGLIT(tmp409,87,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection6.T_start, has value: ");
  modelica_string tmp410;
  modelica_metatype tmpMeta411;
  static int tmp412 = 0;
  if(!tmp412)
  {
    tmp408 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[891]] /* disk.twoFaceDiskSection6.T_start PARAM */),0.0);
    if(!tmp408)
    {
      tmp410 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[891]] /* disk.twoFaceDiskSection6.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta411 = stringAppend(MMC_REFSTRINGLIT(tmp409),tmp410);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection6.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",378,5,378,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta411));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",378,5,378,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta411));
        }
      }
      tmp412 = 1;
    }
  }
  threadData->lastEquationSolved = 4217;
}

/*
equation index: 4218
type: ALGORITHM

  assert(disk.twoFaceDiskSection6.diskSection2.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection6.diskSection2.T_start, has value: " + String(disk.twoFaceDiskSection6.diskSection2.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4218(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4218};
  modelica_boolean tmp413;
  static const MMC_DEFSTRINGLIT(tmp414,100,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection6.diskSection2.T_start, has value: ");
  modelica_string tmp415;
  modelica_metatype tmpMeta416;
  static int tmp417 = 0;
  if(!tmp417)
  {
    tmp413 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[945]] /* disk.twoFaceDiskSection6.diskSection2.T_start PARAM */),0.0);
    if(!tmp413)
    {
      tmp415 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[945]] /* disk.twoFaceDiskSection6.diskSection2.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta416 = stringAppend(MMC_REFSTRINGLIT(tmp414),tmp415);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection6.diskSection2.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta416));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta416));
        }
      }
      tmp417 = 1;
    }
  }
  threadData->lastEquationSolved = 4218;
}

/*
equation index: 4219
type: ALGORITHM

  assert(disk.twoFaceDiskSection6.diskSection1.fracRad_TPV.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection6.diskSection1.fracRad_TPV.Gr_base, has value: " + String(disk.twoFaceDiskSection6.diskSection1.fracRad_TPV.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4219(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4219};
  modelica_boolean tmp418;
  static const MMC_DEFSTRINGLIT(tmp419,112,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection6.diskSection1.fracRad_TPV.Gr_base, has value: ");
  modelica_string tmp420;
  modelica_metatype tmpMeta421;
  static int tmp422 = 0;
  if(!tmp422)
  {
    tmp418 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[909]] /* disk.twoFaceDiskSection6.diskSection1.fracRad_TPV.Gr_base PARAM */),0.0);
    if(!tmp418)
    {
      tmp420 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[909]] /* disk.twoFaceDiskSection6.diskSection1.fracRad_TPV.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta421 = stringAppend(MMC_REFSTRINGLIT(tmp419),tmp420);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection6.diskSection1.fracRad_TPV.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta421));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta421));
        }
      }
      tmp422 = 1;
    }
  }
  threadData->lastEquationSolved = 4219;
}

/*
equation index: 4220
type: ALGORITHM

  assert(disk.twoFaceDiskSection6.diskSection1.fracRad_shield2.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection6.diskSection1.fracRad_shield2.Gr_base, has value: " + String(disk.twoFaceDiskSection6.diskSection1.fracRad_shield2.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4220(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4220};
  modelica_boolean tmp423;
  static const MMC_DEFSTRINGLIT(tmp424,116,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection6.diskSection1.fracRad_shield2.Gr_base, has value: ");
  modelica_string tmp425;
  modelica_metatype tmpMeta426;
  static int tmp427 = 0;
  if(!tmp427)
  {
    tmp423 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[912]] /* disk.twoFaceDiskSection6.diskSection1.fracRad_shield2.Gr_base PARAM */),0.0);
    if(!tmp423)
    {
      tmp425 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[912]] /* disk.twoFaceDiskSection6.diskSection1.fracRad_shield2.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta426 = stringAppend(MMC_REFSTRINGLIT(tmp424),tmp425);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection6.diskSection1.fracRad_shield2.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta426));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta426));
        }
      }
      tmp427 = 1;
    }
  }
  threadData->lastEquationSolved = 4220;
}

/*
equation index: 4221
type: ALGORITHM

  assert(disk.twoFaceDiskSection6.diskSection1.fracRad_shield1.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection6.diskSection1.fracRad_shield1.Gr_base, has value: " + String(disk.twoFaceDiskSection6.diskSection1.fracRad_shield1.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4221(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4221};
  modelica_boolean tmp428;
  static const MMC_DEFSTRINGLIT(tmp429,116,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection6.diskSection1.fracRad_shield1.Gr_base, has value: ");
  modelica_string tmp430;
  modelica_metatype tmpMeta431;
  static int tmp432 = 0;
  if(!tmp432)
  {
    tmp428 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[911]] /* disk.twoFaceDiskSection6.diskSection1.fracRad_shield1.Gr_base PARAM */),0.0);
    if(!tmp428)
    {
      tmp430 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[911]] /* disk.twoFaceDiskSection6.diskSection1.fracRad_shield1.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta431 = stringAppend(MMC_REFSTRINGLIT(tmp429),tmp430);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection6.diskSection1.fracRad_shield1.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta431));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta431));
        }
      }
      tmp432 = 1;
    }
  }
  threadData->lastEquationSolved = 4221;
}

/*
equation index: 4222
type: ALGORITHM

  assert(disk.twoFaceDiskSection6.diskSection1.fracRad_fuel.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection6.diskSection1.fracRad_fuel.Gr_base, has value: " + String(disk.twoFaceDiskSection6.diskSection1.fracRad_fuel.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4222(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4222};
  modelica_boolean tmp433;
  static const MMC_DEFSTRINGLIT(tmp434,113,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection6.diskSection1.fracRad_fuel.Gr_base, has value: ");
  modelica_string tmp435;
  modelica_metatype tmpMeta436;
  static int tmp437 = 0;
  if(!tmp437)
  {
    tmp433 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[910]] /* disk.twoFaceDiskSection6.diskSection1.fracRad_fuel.Gr_base PARAM */),0.0);
    if(!tmp433)
    {
      tmp435 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[910]] /* disk.twoFaceDiskSection6.diskSection1.fracRad_fuel.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta436 = stringAppend(MMC_REFSTRINGLIT(tmp434),tmp435);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection6.diskSection1.fracRad_fuel.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta436));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta436));
        }
      }
      tmp437 = 1;
    }
  }
  threadData->lastEquationSolved = 4222;
}

/*
equation index: 4223
type: ALGORITHM

  assert(disk.twoFaceDiskSection6.diskSection1.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection6.diskSection1.T_start, has value: " + String(disk.twoFaceDiskSection6.diskSection1.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4223(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4223};
  modelica_boolean tmp438;
  static const MMC_DEFSTRINGLIT(tmp439,100,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection6.diskSection1.T_start, has value: ");
  modelica_string tmp440;
  modelica_metatype tmpMeta441;
  static int tmp442 = 0;
  if(!tmp442)
  {
    tmp438 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[893]] /* disk.twoFaceDiskSection6.diskSection1.T_start PARAM */),0.0);
    if(!tmp438)
    {
      tmp440 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[893]] /* disk.twoFaceDiskSection6.diskSection1.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta441 = stringAppend(MMC_REFSTRINGLIT(tmp439),tmp440);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection6.diskSection1.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta441));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta441));
        }
      }
      tmp442 = 1;
    }
  }
  threadData->lastEquationSolved = 4223;
}

/*
equation index: 4224
type: ALGORITHM

  assert(disk.twoFaceDiskSection5.diskSection2.fracRad_TPV.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection5.diskSection2.fracRad_TPV.Gr_base, has value: " + String(disk.twoFaceDiskSection5.diskSection2.fracRad_TPV.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4224(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4224};
  modelica_boolean tmp443;
  static const MMC_DEFSTRINGLIT(tmp444,112,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection5.diskSection2.fracRad_TPV.Gr_base, has value: ");
  modelica_string tmp445;
  modelica_metatype tmpMeta446;
  static int tmp447 = 0;
  if(!tmp447)
  {
    tmp443 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[852]] /* disk.twoFaceDiskSection5.diskSection2.fracRad_TPV.Gr_base PARAM */),0.0);
    if(!tmp443)
    {
      tmp445 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[852]] /* disk.twoFaceDiskSection5.diskSection2.fracRad_TPV.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta446 = stringAppend(MMC_REFSTRINGLIT(tmp444),tmp445);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection5.diskSection2.fracRad_TPV.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta446));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta446));
        }
      }
      tmp447 = 1;
    }
  }
  threadData->lastEquationSolved = 4224;
}

/*
equation index: 4225
type: ALGORITHM

  assert(disk.twoFaceDiskSection5.diskSection2.fracRad_shield2.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection5.diskSection2.fracRad_shield2.Gr_base, has value: " + String(disk.twoFaceDiskSection5.diskSection2.fracRad_shield2.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4225(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4225};
  modelica_boolean tmp448;
  static const MMC_DEFSTRINGLIT(tmp449,116,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection5.diskSection2.fracRad_shield2.Gr_base, has value: ");
  modelica_string tmp450;
  modelica_metatype tmpMeta451;
  static int tmp452 = 0;
  if(!tmp452)
  {
    tmp448 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[855]] /* disk.twoFaceDiskSection5.diskSection2.fracRad_shield2.Gr_base PARAM */),0.0);
    if(!tmp448)
    {
      tmp450 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[855]] /* disk.twoFaceDiskSection5.diskSection2.fracRad_shield2.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta451 = stringAppend(MMC_REFSTRINGLIT(tmp449),tmp450);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection5.diskSection2.fracRad_shield2.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta451));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta451));
        }
      }
      tmp452 = 1;
    }
  }
  threadData->lastEquationSolved = 4225;
}

/*
equation index: 4226
type: ALGORITHM

  assert(disk.twoFaceDiskSection5.diskSection2.fracRad_shield1.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection5.diskSection2.fracRad_shield1.Gr_base, has value: " + String(disk.twoFaceDiskSection5.diskSection2.fracRad_shield1.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4226(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4226};
  modelica_boolean tmp453;
  static const MMC_DEFSTRINGLIT(tmp454,116,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection5.diskSection2.fracRad_shield1.Gr_base, has value: ");
  modelica_string tmp455;
  modelica_metatype tmpMeta456;
  static int tmp457 = 0;
  if(!tmp457)
  {
    tmp453 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[854]] /* disk.twoFaceDiskSection5.diskSection2.fracRad_shield1.Gr_base PARAM */),0.0);
    if(!tmp453)
    {
      tmp455 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[854]] /* disk.twoFaceDiskSection5.diskSection2.fracRad_shield1.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta456 = stringAppend(MMC_REFSTRINGLIT(tmp454),tmp455);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection5.diskSection2.fracRad_shield1.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta456));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta456));
        }
      }
      tmp457 = 1;
    }
  }
  threadData->lastEquationSolved = 4226;
}

/*
equation index: 4227
type: ALGORITHM

  assert(disk.twoFaceDiskSection5.diskSection2.fracRad_fuel.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection5.diskSection2.fracRad_fuel.Gr_base, has value: " + String(disk.twoFaceDiskSection5.diskSection2.fracRad_fuel.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4227(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4227};
  modelica_boolean tmp458;
  static const MMC_DEFSTRINGLIT(tmp459,113,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection5.diskSection2.fracRad_fuel.Gr_base, has value: ");
  modelica_string tmp460;
  modelica_metatype tmpMeta461;
  static int tmp462 = 0;
  if(!tmp462)
  {
    tmp458 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[853]] /* disk.twoFaceDiskSection5.diskSection2.fracRad_fuel.Gr_base PARAM */),0.0);
    if(!tmp458)
    {
      tmp460 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[853]] /* disk.twoFaceDiskSection5.diskSection2.fracRad_fuel.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta461 = stringAppend(MMC_REFSTRINGLIT(tmp459),tmp460);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection5.diskSection2.fracRad_fuel.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta461));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta461));
        }
      }
      tmp462 = 1;
    }
  }
  threadData->lastEquationSolved = 4227;
}

/*
equation index: 4228
type: ALGORITHM

  assert(disk.twoFaceDiskSection5.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection5.T_start, has value: " + String(disk.twoFaceDiskSection5.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4228(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4228};
  modelica_boolean tmp463;
  static const MMC_DEFSTRINGLIT(tmp464,87,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection5.T_start, has value: ");
  modelica_string tmp465;
  modelica_metatype tmpMeta466;
  static int tmp467 = 0;
  if(!tmp467)
  {
    tmp463 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[782]] /* disk.twoFaceDiskSection5.T_start PARAM */),0.0);
    if(!tmp463)
    {
      tmp465 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[782]] /* disk.twoFaceDiskSection5.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta466 = stringAppend(MMC_REFSTRINGLIT(tmp464),tmp465);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection5.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",378,5,378,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta466));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",378,5,378,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta466));
        }
      }
      tmp467 = 1;
    }
  }
  threadData->lastEquationSolved = 4228;
}

/*
equation index: 4229
type: ALGORITHM

  assert(disk.twoFaceDiskSection5.diskSection2.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection5.diskSection2.T_start, has value: " + String(disk.twoFaceDiskSection5.diskSection2.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4229(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4229};
  modelica_boolean tmp468;
  static const MMC_DEFSTRINGLIT(tmp469,100,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection5.diskSection2.T_start, has value: ");
  modelica_string tmp470;
  modelica_metatype tmpMeta471;
  static int tmp472 = 0;
  if(!tmp472)
  {
    tmp468 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[836]] /* disk.twoFaceDiskSection5.diskSection2.T_start PARAM */),0.0);
    if(!tmp468)
    {
      tmp470 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[836]] /* disk.twoFaceDiskSection5.diskSection2.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta471 = stringAppend(MMC_REFSTRINGLIT(tmp469),tmp470);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection5.diskSection2.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta471));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta471));
        }
      }
      tmp472 = 1;
    }
  }
  threadData->lastEquationSolved = 4229;
}

/*
equation index: 4230
type: ALGORITHM

  assert(disk.twoFaceDiskSection5.diskSection1.fracRad_TPV.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection5.diskSection1.fracRad_TPV.Gr_base, has value: " + String(disk.twoFaceDiskSection5.diskSection1.fracRad_TPV.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4230(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4230};
  modelica_boolean tmp473;
  static const MMC_DEFSTRINGLIT(tmp474,112,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection5.diskSection1.fracRad_TPV.Gr_base, has value: ");
  modelica_string tmp475;
  modelica_metatype tmpMeta476;
  static int tmp477 = 0;
  if(!tmp477)
  {
    tmp473 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[800]] /* disk.twoFaceDiskSection5.diskSection1.fracRad_TPV.Gr_base PARAM */),0.0);
    if(!tmp473)
    {
      tmp475 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[800]] /* disk.twoFaceDiskSection5.diskSection1.fracRad_TPV.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta476 = stringAppend(MMC_REFSTRINGLIT(tmp474),tmp475);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection5.diskSection1.fracRad_TPV.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta476));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta476));
        }
      }
      tmp477 = 1;
    }
  }
  threadData->lastEquationSolved = 4230;
}

/*
equation index: 4231
type: ALGORITHM

  assert(disk.twoFaceDiskSection5.diskSection1.fracRad_shield2.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection5.diskSection1.fracRad_shield2.Gr_base, has value: " + String(disk.twoFaceDiskSection5.diskSection1.fracRad_shield2.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4231(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4231};
  modelica_boolean tmp478;
  static const MMC_DEFSTRINGLIT(tmp479,116,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection5.diskSection1.fracRad_shield2.Gr_base, has value: ");
  modelica_string tmp480;
  modelica_metatype tmpMeta481;
  static int tmp482 = 0;
  if(!tmp482)
  {
    tmp478 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[803]] /* disk.twoFaceDiskSection5.diskSection1.fracRad_shield2.Gr_base PARAM */),0.0);
    if(!tmp478)
    {
      tmp480 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[803]] /* disk.twoFaceDiskSection5.diskSection1.fracRad_shield2.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta481 = stringAppend(MMC_REFSTRINGLIT(tmp479),tmp480);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection5.diskSection1.fracRad_shield2.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta481));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta481));
        }
      }
      tmp482 = 1;
    }
  }
  threadData->lastEquationSolved = 4231;
}

/*
equation index: 4232
type: ALGORITHM

  assert(disk.twoFaceDiskSection5.diskSection1.fracRad_shield1.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection5.diskSection1.fracRad_shield1.Gr_base, has value: " + String(disk.twoFaceDiskSection5.diskSection1.fracRad_shield1.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4232(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4232};
  modelica_boolean tmp483;
  static const MMC_DEFSTRINGLIT(tmp484,116,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection5.diskSection1.fracRad_shield1.Gr_base, has value: ");
  modelica_string tmp485;
  modelica_metatype tmpMeta486;
  static int tmp487 = 0;
  if(!tmp487)
  {
    tmp483 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[802]] /* disk.twoFaceDiskSection5.diskSection1.fracRad_shield1.Gr_base PARAM */),0.0);
    if(!tmp483)
    {
      tmp485 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[802]] /* disk.twoFaceDiskSection5.diskSection1.fracRad_shield1.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta486 = stringAppend(MMC_REFSTRINGLIT(tmp484),tmp485);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection5.diskSection1.fracRad_shield1.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta486));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta486));
        }
      }
      tmp487 = 1;
    }
  }
  threadData->lastEquationSolved = 4232;
}

/*
equation index: 4233
type: ALGORITHM

  assert(disk.twoFaceDiskSection5.diskSection1.fracRad_fuel.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection5.diskSection1.fracRad_fuel.Gr_base, has value: " + String(disk.twoFaceDiskSection5.diskSection1.fracRad_fuel.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4233(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4233};
  modelica_boolean tmp488;
  static const MMC_DEFSTRINGLIT(tmp489,113,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection5.diskSection1.fracRad_fuel.Gr_base, has value: ");
  modelica_string tmp490;
  modelica_metatype tmpMeta491;
  static int tmp492 = 0;
  if(!tmp492)
  {
    tmp488 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[801]] /* disk.twoFaceDiskSection5.diskSection1.fracRad_fuel.Gr_base PARAM */),0.0);
    if(!tmp488)
    {
      tmp490 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[801]] /* disk.twoFaceDiskSection5.diskSection1.fracRad_fuel.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta491 = stringAppend(MMC_REFSTRINGLIT(tmp489),tmp490);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection5.diskSection1.fracRad_fuel.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta491));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta491));
        }
      }
      tmp492 = 1;
    }
  }
  threadData->lastEquationSolved = 4233;
}

/*
equation index: 4234
type: ALGORITHM

  assert(disk.twoFaceDiskSection5.diskSection1.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection5.diskSection1.T_start, has value: " + String(disk.twoFaceDiskSection5.diskSection1.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4234(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4234};
  modelica_boolean tmp493;
  static const MMC_DEFSTRINGLIT(tmp494,100,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection5.diskSection1.T_start, has value: ");
  modelica_string tmp495;
  modelica_metatype tmpMeta496;
  static int tmp497 = 0;
  if(!tmp497)
  {
    tmp493 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[784]] /* disk.twoFaceDiskSection5.diskSection1.T_start PARAM */),0.0);
    if(!tmp493)
    {
      tmp495 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[784]] /* disk.twoFaceDiskSection5.diskSection1.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta496 = stringAppend(MMC_REFSTRINGLIT(tmp494),tmp495);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection5.diskSection1.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta496));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta496));
        }
      }
      tmp497 = 1;
    }
  }
  threadData->lastEquationSolved = 4234;
}

/*
equation index: 4235
type: ALGORITHM

  assert(disk.twoFaceDiskSection4.diskSection2.fracRad_TPV.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection4.diskSection2.fracRad_TPV.Gr_base, has value: " + String(disk.twoFaceDiskSection4.diskSection2.fracRad_TPV.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4235(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4235};
  modelica_boolean tmp498;
  static const MMC_DEFSTRINGLIT(tmp499,112,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection4.diskSection2.fracRad_TPV.Gr_base, has value: ");
  modelica_string tmp500;
  modelica_metatype tmpMeta501;
  static int tmp502 = 0;
  if(!tmp502)
  {
    tmp498 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[743]] /* disk.twoFaceDiskSection4.diskSection2.fracRad_TPV.Gr_base PARAM */),0.0);
    if(!tmp498)
    {
      tmp500 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[743]] /* disk.twoFaceDiskSection4.diskSection2.fracRad_TPV.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta501 = stringAppend(MMC_REFSTRINGLIT(tmp499),tmp500);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection4.diskSection2.fracRad_TPV.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta501));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta501));
        }
      }
      tmp502 = 1;
    }
  }
  threadData->lastEquationSolved = 4235;
}

/*
equation index: 4236
type: ALGORITHM

  assert(disk.twoFaceDiskSection4.diskSection2.fracRad_shield2.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection4.diskSection2.fracRad_shield2.Gr_base, has value: " + String(disk.twoFaceDiskSection4.diskSection2.fracRad_shield2.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4236(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4236};
  modelica_boolean tmp503;
  static const MMC_DEFSTRINGLIT(tmp504,116,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection4.diskSection2.fracRad_shield2.Gr_base, has value: ");
  modelica_string tmp505;
  modelica_metatype tmpMeta506;
  static int tmp507 = 0;
  if(!tmp507)
  {
    tmp503 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[746]] /* disk.twoFaceDiskSection4.diskSection2.fracRad_shield2.Gr_base PARAM */),0.0);
    if(!tmp503)
    {
      tmp505 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[746]] /* disk.twoFaceDiskSection4.diskSection2.fracRad_shield2.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta506 = stringAppend(MMC_REFSTRINGLIT(tmp504),tmp505);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection4.diskSection2.fracRad_shield2.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta506));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta506));
        }
      }
      tmp507 = 1;
    }
  }
  threadData->lastEquationSolved = 4236;
}

/*
equation index: 4237
type: ALGORITHM

  assert(disk.twoFaceDiskSection4.diskSection2.fracRad_shield1.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection4.diskSection2.fracRad_shield1.Gr_base, has value: " + String(disk.twoFaceDiskSection4.diskSection2.fracRad_shield1.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4237(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4237};
  modelica_boolean tmp508;
  static const MMC_DEFSTRINGLIT(tmp509,116,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection4.diskSection2.fracRad_shield1.Gr_base, has value: ");
  modelica_string tmp510;
  modelica_metatype tmpMeta511;
  static int tmp512 = 0;
  if(!tmp512)
  {
    tmp508 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[745]] /* disk.twoFaceDiskSection4.diskSection2.fracRad_shield1.Gr_base PARAM */),0.0);
    if(!tmp508)
    {
      tmp510 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[745]] /* disk.twoFaceDiskSection4.diskSection2.fracRad_shield1.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta511 = stringAppend(MMC_REFSTRINGLIT(tmp509),tmp510);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection4.diskSection2.fracRad_shield1.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta511));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta511));
        }
      }
      tmp512 = 1;
    }
  }
  threadData->lastEquationSolved = 4237;
}

/*
equation index: 4238
type: ALGORITHM

  assert(disk.twoFaceDiskSection4.diskSection2.fracRad_fuel.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection4.diskSection2.fracRad_fuel.Gr_base, has value: " + String(disk.twoFaceDiskSection4.diskSection2.fracRad_fuel.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4238(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4238};
  modelica_boolean tmp513;
  static const MMC_DEFSTRINGLIT(tmp514,113,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection4.diskSection2.fracRad_fuel.Gr_base, has value: ");
  modelica_string tmp515;
  modelica_metatype tmpMeta516;
  static int tmp517 = 0;
  if(!tmp517)
  {
    tmp513 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[744]] /* disk.twoFaceDiskSection4.diskSection2.fracRad_fuel.Gr_base PARAM */),0.0);
    if(!tmp513)
    {
      tmp515 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[744]] /* disk.twoFaceDiskSection4.diskSection2.fracRad_fuel.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta516 = stringAppend(MMC_REFSTRINGLIT(tmp514),tmp515);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection4.diskSection2.fracRad_fuel.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta516));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta516));
        }
      }
      tmp517 = 1;
    }
  }
  threadData->lastEquationSolved = 4238;
}

/*
equation index: 4239
type: ALGORITHM

  assert(disk.twoFaceDiskSection4.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection4.T_start, has value: " + String(disk.twoFaceDiskSection4.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4239(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4239};
  modelica_boolean tmp518;
  static const MMC_DEFSTRINGLIT(tmp519,87,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection4.T_start, has value: ");
  modelica_string tmp520;
  modelica_metatype tmpMeta521;
  static int tmp522 = 0;
  if(!tmp522)
  {
    tmp518 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[673]] /* disk.twoFaceDiskSection4.T_start PARAM */),0.0);
    if(!tmp518)
    {
      tmp520 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[673]] /* disk.twoFaceDiskSection4.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta521 = stringAppend(MMC_REFSTRINGLIT(tmp519),tmp520);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection4.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",378,5,378,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta521));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",378,5,378,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta521));
        }
      }
      tmp522 = 1;
    }
  }
  threadData->lastEquationSolved = 4239;
}

/*
equation index: 4240
type: ALGORITHM

  assert(disk.twoFaceDiskSection4.diskSection2.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection4.diskSection2.T_start, has value: " + String(disk.twoFaceDiskSection4.diskSection2.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4240(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4240};
  modelica_boolean tmp523;
  static const MMC_DEFSTRINGLIT(tmp524,100,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection4.diskSection2.T_start, has value: ");
  modelica_string tmp525;
  modelica_metatype tmpMeta526;
  static int tmp527 = 0;
  if(!tmp527)
  {
    tmp523 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[727]] /* disk.twoFaceDiskSection4.diskSection2.T_start PARAM */),0.0);
    if(!tmp523)
    {
      tmp525 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[727]] /* disk.twoFaceDiskSection4.diskSection2.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta526 = stringAppend(MMC_REFSTRINGLIT(tmp524),tmp525);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection4.diskSection2.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta526));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta526));
        }
      }
      tmp527 = 1;
    }
  }
  threadData->lastEquationSolved = 4240;
}

/*
equation index: 4241
type: ALGORITHM

  assert(disk.twoFaceDiskSection4.diskSection1.fracRad_TPV.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection4.diskSection1.fracRad_TPV.Gr_base, has value: " + String(disk.twoFaceDiskSection4.diskSection1.fracRad_TPV.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4241(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4241};
  modelica_boolean tmp528;
  static const MMC_DEFSTRINGLIT(tmp529,112,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection4.diskSection1.fracRad_TPV.Gr_base, has value: ");
  modelica_string tmp530;
  modelica_metatype tmpMeta531;
  static int tmp532 = 0;
  if(!tmp532)
  {
    tmp528 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[691]] /* disk.twoFaceDiskSection4.diskSection1.fracRad_TPV.Gr_base PARAM */),0.0);
    if(!tmp528)
    {
      tmp530 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[691]] /* disk.twoFaceDiskSection4.diskSection1.fracRad_TPV.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta531 = stringAppend(MMC_REFSTRINGLIT(tmp529),tmp530);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection4.diskSection1.fracRad_TPV.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta531));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta531));
        }
      }
      tmp532 = 1;
    }
  }
  threadData->lastEquationSolved = 4241;
}

/*
equation index: 4242
type: ALGORITHM

  assert(disk.twoFaceDiskSection4.diskSection1.fracRad_shield2.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection4.diskSection1.fracRad_shield2.Gr_base, has value: " + String(disk.twoFaceDiskSection4.diskSection1.fracRad_shield2.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4242(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4242};
  modelica_boolean tmp533;
  static const MMC_DEFSTRINGLIT(tmp534,116,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection4.diskSection1.fracRad_shield2.Gr_base, has value: ");
  modelica_string tmp535;
  modelica_metatype tmpMeta536;
  static int tmp537 = 0;
  if(!tmp537)
  {
    tmp533 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[694]] /* disk.twoFaceDiskSection4.diskSection1.fracRad_shield2.Gr_base PARAM */),0.0);
    if(!tmp533)
    {
      tmp535 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[694]] /* disk.twoFaceDiskSection4.diskSection1.fracRad_shield2.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta536 = stringAppend(MMC_REFSTRINGLIT(tmp534),tmp535);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection4.diskSection1.fracRad_shield2.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta536));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta536));
        }
      }
      tmp537 = 1;
    }
  }
  threadData->lastEquationSolved = 4242;
}

/*
equation index: 4243
type: ALGORITHM

  assert(disk.twoFaceDiskSection4.diskSection1.fracRad_shield1.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection4.diskSection1.fracRad_shield1.Gr_base, has value: " + String(disk.twoFaceDiskSection4.diskSection1.fracRad_shield1.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4243(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4243};
  modelica_boolean tmp538;
  static const MMC_DEFSTRINGLIT(tmp539,116,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection4.diskSection1.fracRad_shield1.Gr_base, has value: ");
  modelica_string tmp540;
  modelica_metatype tmpMeta541;
  static int tmp542 = 0;
  if(!tmp542)
  {
    tmp538 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[693]] /* disk.twoFaceDiskSection4.diskSection1.fracRad_shield1.Gr_base PARAM */),0.0);
    if(!tmp538)
    {
      tmp540 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[693]] /* disk.twoFaceDiskSection4.diskSection1.fracRad_shield1.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta541 = stringAppend(MMC_REFSTRINGLIT(tmp539),tmp540);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection4.diskSection1.fracRad_shield1.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta541));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta541));
        }
      }
      tmp542 = 1;
    }
  }
  threadData->lastEquationSolved = 4243;
}

/*
equation index: 4244
type: ALGORITHM

  assert(disk.twoFaceDiskSection4.diskSection1.fracRad_fuel.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection4.diskSection1.fracRad_fuel.Gr_base, has value: " + String(disk.twoFaceDiskSection4.diskSection1.fracRad_fuel.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4244(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4244};
  modelica_boolean tmp543;
  static const MMC_DEFSTRINGLIT(tmp544,113,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection4.diskSection1.fracRad_fuel.Gr_base, has value: ");
  modelica_string tmp545;
  modelica_metatype tmpMeta546;
  static int tmp547 = 0;
  if(!tmp547)
  {
    tmp543 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[692]] /* disk.twoFaceDiskSection4.diskSection1.fracRad_fuel.Gr_base PARAM */),0.0);
    if(!tmp543)
    {
      tmp545 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[692]] /* disk.twoFaceDiskSection4.diskSection1.fracRad_fuel.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta546 = stringAppend(MMC_REFSTRINGLIT(tmp544),tmp545);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection4.diskSection1.fracRad_fuel.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta546));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta546));
        }
      }
      tmp547 = 1;
    }
  }
  threadData->lastEquationSolved = 4244;
}

/*
equation index: 4245
type: ALGORITHM

  assert(disk.twoFaceDiskSection4.diskSection1.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection4.diskSection1.T_start, has value: " + String(disk.twoFaceDiskSection4.diskSection1.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4245(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4245};
  modelica_boolean tmp548;
  static const MMC_DEFSTRINGLIT(tmp549,100,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection4.diskSection1.T_start, has value: ");
  modelica_string tmp550;
  modelica_metatype tmpMeta551;
  static int tmp552 = 0;
  if(!tmp552)
  {
    tmp548 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[675]] /* disk.twoFaceDiskSection4.diskSection1.T_start PARAM */),0.0);
    if(!tmp548)
    {
      tmp550 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[675]] /* disk.twoFaceDiskSection4.diskSection1.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta551 = stringAppend(MMC_REFSTRINGLIT(tmp549),tmp550);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection4.diskSection1.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta551));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta551));
        }
      }
      tmp552 = 1;
    }
  }
  threadData->lastEquationSolved = 4245;
}

/*
equation index: 4246
type: ALGORITHM

  assert(disk.twoFaceDiskSection3.diskSection2.fracRad_TPV.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection3.diskSection2.fracRad_TPV.Gr_base, has value: " + String(disk.twoFaceDiskSection3.diskSection2.fracRad_TPV.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4246(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4246};
  modelica_boolean tmp553;
  static const MMC_DEFSTRINGLIT(tmp554,112,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection3.diskSection2.fracRad_TPV.Gr_base, has value: ");
  modelica_string tmp555;
  modelica_metatype tmpMeta556;
  static int tmp557 = 0;
  if(!tmp557)
  {
    tmp553 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[634]] /* disk.twoFaceDiskSection3.diskSection2.fracRad_TPV.Gr_base PARAM */),0.0);
    if(!tmp553)
    {
      tmp555 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[634]] /* disk.twoFaceDiskSection3.diskSection2.fracRad_TPV.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta556 = stringAppend(MMC_REFSTRINGLIT(tmp554),tmp555);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection3.diskSection2.fracRad_TPV.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta556));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta556));
        }
      }
      tmp557 = 1;
    }
  }
  threadData->lastEquationSolved = 4246;
}

/*
equation index: 4247
type: ALGORITHM

  assert(disk.twoFaceDiskSection3.diskSection2.fracRad_shield2.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection3.diskSection2.fracRad_shield2.Gr_base, has value: " + String(disk.twoFaceDiskSection3.diskSection2.fracRad_shield2.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4247(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4247};
  modelica_boolean tmp558;
  static const MMC_DEFSTRINGLIT(tmp559,116,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection3.diskSection2.fracRad_shield2.Gr_base, has value: ");
  modelica_string tmp560;
  modelica_metatype tmpMeta561;
  static int tmp562 = 0;
  if(!tmp562)
  {
    tmp558 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[637]] /* disk.twoFaceDiskSection3.diskSection2.fracRad_shield2.Gr_base PARAM */),0.0);
    if(!tmp558)
    {
      tmp560 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[637]] /* disk.twoFaceDiskSection3.diskSection2.fracRad_shield2.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta561 = stringAppend(MMC_REFSTRINGLIT(tmp559),tmp560);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection3.diskSection2.fracRad_shield2.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta561));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta561));
        }
      }
      tmp562 = 1;
    }
  }
  threadData->lastEquationSolved = 4247;
}

/*
equation index: 4248
type: ALGORITHM

  assert(disk.twoFaceDiskSection3.diskSection2.fracRad_shield1.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection3.diskSection2.fracRad_shield1.Gr_base, has value: " + String(disk.twoFaceDiskSection3.diskSection2.fracRad_shield1.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4248(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4248};
  modelica_boolean tmp563;
  static const MMC_DEFSTRINGLIT(tmp564,116,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection3.diskSection2.fracRad_shield1.Gr_base, has value: ");
  modelica_string tmp565;
  modelica_metatype tmpMeta566;
  static int tmp567 = 0;
  if(!tmp567)
  {
    tmp563 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[636]] /* disk.twoFaceDiskSection3.diskSection2.fracRad_shield1.Gr_base PARAM */),0.0);
    if(!tmp563)
    {
      tmp565 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[636]] /* disk.twoFaceDiskSection3.diskSection2.fracRad_shield1.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta566 = stringAppend(MMC_REFSTRINGLIT(tmp564),tmp565);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection3.diskSection2.fracRad_shield1.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta566));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta566));
        }
      }
      tmp567 = 1;
    }
  }
  threadData->lastEquationSolved = 4248;
}

/*
equation index: 4249
type: ALGORITHM

  assert(disk.twoFaceDiskSection3.diskSection2.fracRad_fuel.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection3.diskSection2.fracRad_fuel.Gr_base, has value: " + String(disk.twoFaceDiskSection3.diskSection2.fracRad_fuel.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4249(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4249};
  modelica_boolean tmp568;
  static const MMC_DEFSTRINGLIT(tmp569,113,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection3.diskSection2.fracRad_fuel.Gr_base, has value: ");
  modelica_string tmp570;
  modelica_metatype tmpMeta571;
  static int tmp572 = 0;
  if(!tmp572)
  {
    tmp568 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[635]] /* disk.twoFaceDiskSection3.diskSection2.fracRad_fuel.Gr_base PARAM */),0.0);
    if(!tmp568)
    {
      tmp570 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[635]] /* disk.twoFaceDiskSection3.diskSection2.fracRad_fuel.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta571 = stringAppend(MMC_REFSTRINGLIT(tmp569),tmp570);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection3.diskSection2.fracRad_fuel.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta571));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta571));
        }
      }
      tmp572 = 1;
    }
  }
  threadData->lastEquationSolved = 4249;
}

/*
equation index: 4250
type: ALGORITHM

  assert(disk.twoFaceDiskSection3.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection3.T_start, has value: " + String(disk.twoFaceDiskSection3.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4250(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4250};
  modelica_boolean tmp573;
  static const MMC_DEFSTRINGLIT(tmp574,87,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection3.T_start, has value: ");
  modelica_string tmp575;
  modelica_metatype tmpMeta576;
  static int tmp577 = 0;
  if(!tmp577)
  {
    tmp573 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[564]] /* disk.twoFaceDiskSection3.T_start PARAM */),0.0);
    if(!tmp573)
    {
      tmp575 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[564]] /* disk.twoFaceDiskSection3.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta576 = stringAppend(MMC_REFSTRINGLIT(tmp574),tmp575);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection3.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",378,5,378,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta576));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",378,5,378,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta576));
        }
      }
      tmp577 = 1;
    }
  }
  threadData->lastEquationSolved = 4250;
}

/*
equation index: 4251
type: ALGORITHM

  assert(disk.twoFaceDiskSection3.diskSection2.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection3.diskSection2.T_start, has value: " + String(disk.twoFaceDiskSection3.diskSection2.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4251(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4251};
  modelica_boolean tmp578;
  static const MMC_DEFSTRINGLIT(tmp579,100,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection3.diskSection2.T_start, has value: ");
  modelica_string tmp580;
  modelica_metatype tmpMeta581;
  static int tmp582 = 0;
  if(!tmp582)
  {
    tmp578 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[618]] /* disk.twoFaceDiskSection3.diskSection2.T_start PARAM */),0.0);
    if(!tmp578)
    {
      tmp580 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[618]] /* disk.twoFaceDiskSection3.diskSection2.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta581 = stringAppend(MMC_REFSTRINGLIT(tmp579),tmp580);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection3.diskSection2.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta581));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta581));
        }
      }
      tmp582 = 1;
    }
  }
  threadData->lastEquationSolved = 4251;
}

/*
equation index: 4252
type: ALGORITHM

  assert(disk.twoFaceDiskSection3.diskSection1.fracRad_TPV.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection3.diskSection1.fracRad_TPV.Gr_base, has value: " + String(disk.twoFaceDiskSection3.diskSection1.fracRad_TPV.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4252(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4252};
  modelica_boolean tmp583;
  static const MMC_DEFSTRINGLIT(tmp584,112,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection3.diskSection1.fracRad_TPV.Gr_base, has value: ");
  modelica_string tmp585;
  modelica_metatype tmpMeta586;
  static int tmp587 = 0;
  if(!tmp587)
  {
    tmp583 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[582]] /* disk.twoFaceDiskSection3.diskSection1.fracRad_TPV.Gr_base PARAM */),0.0);
    if(!tmp583)
    {
      tmp585 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[582]] /* disk.twoFaceDiskSection3.diskSection1.fracRad_TPV.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta586 = stringAppend(MMC_REFSTRINGLIT(tmp584),tmp585);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection3.diskSection1.fracRad_TPV.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta586));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta586));
        }
      }
      tmp587 = 1;
    }
  }
  threadData->lastEquationSolved = 4252;
}

/*
equation index: 4253
type: ALGORITHM

  assert(disk.twoFaceDiskSection3.diskSection1.fracRad_shield2.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection3.diskSection1.fracRad_shield2.Gr_base, has value: " + String(disk.twoFaceDiskSection3.diskSection1.fracRad_shield2.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4253(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4253};
  modelica_boolean tmp588;
  static const MMC_DEFSTRINGLIT(tmp589,116,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection3.diskSection1.fracRad_shield2.Gr_base, has value: ");
  modelica_string tmp590;
  modelica_metatype tmpMeta591;
  static int tmp592 = 0;
  if(!tmp592)
  {
    tmp588 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[585]] /* disk.twoFaceDiskSection3.diskSection1.fracRad_shield2.Gr_base PARAM */),0.0);
    if(!tmp588)
    {
      tmp590 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[585]] /* disk.twoFaceDiskSection3.diskSection1.fracRad_shield2.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta591 = stringAppend(MMC_REFSTRINGLIT(tmp589),tmp590);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection3.diskSection1.fracRad_shield2.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta591));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta591));
        }
      }
      tmp592 = 1;
    }
  }
  threadData->lastEquationSolved = 4253;
}

/*
equation index: 4254
type: ALGORITHM

  assert(disk.twoFaceDiskSection3.diskSection1.fracRad_shield1.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection3.diskSection1.fracRad_shield1.Gr_base, has value: " + String(disk.twoFaceDiskSection3.diskSection1.fracRad_shield1.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4254(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4254};
  modelica_boolean tmp593;
  static const MMC_DEFSTRINGLIT(tmp594,116,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection3.diskSection1.fracRad_shield1.Gr_base, has value: ");
  modelica_string tmp595;
  modelica_metatype tmpMeta596;
  static int tmp597 = 0;
  if(!tmp597)
  {
    tmp593 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[584]] /* disk.twoFaceDiskSection3.diskSection1.fracRad_shield1.Gr_base PARAM */),0.0);
    if(!tmp593)
    {
      tmp595 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[584]] /* disk.twoFaceDiskSection3.diskSection1.fracRad_shield1.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta596 = stringAppend(MMC_REFSTRINGLIT(tmp594),tmp595);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection3.diskSection1.fracRad_shield1.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta596));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta596));
        }
      }
      tmp597 = 1;
    }
  }
  threadData->lastEquationSolved = 4254;
}

/*
equation index: 4255
type: ALGORITHM

  assert(disk.twoFaceDiskSection3.diskSection1.fracRad_fuel.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection3.diskSection1.fracRad_fuel.Gr_base, has value: " + String(disk.twoFaceDiskSection3.diskSection1.fracRad_fuel.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4255(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4255};
  modelica_boolean tmp598;
  static const MMC_DEFSTRINGLIT(tmp599,113,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection3.diskSection1.fracRad_fuel.Gr_base, has value: ");
  modelica_string tmp600;
  modelica_metatype tmpMeta601;
  static int tmp602 = 0;
  if(!tmp602)
  {
    tmp598 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[583]] /* disk.twoFaceDiskSection3.diskSection1.fracRad_fuel.Gr_base PARAM */),0.0);
    if(!tmp598)
    {
      tmp600 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[583]] /* disk.twoFaceDiskSection3.diskSection1.fracRad_fuel.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta601 = stringAppend(MMC_REFSTRINGLIT(tmp599),tmp600);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection3.diskSection1.fracRad_fuel.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta601));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta601));
        }
      }
      tmp602 = 1;
    }
  }
  threadData->lastEquationSolved = 4255;
}

/*
equation index: 4256
type: ALGORITHM

  assert(disk.twoFaceDiskSection3.diskSection1.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection3.diskSection1.T_start, has value: " + String(disk.twoFaceDiskSection3.diskSection1.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4256(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4256};
  modelica_boolean tmp603;
  static const MMC_DEFSTRINGLIT(tmp604,100,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection3.diskSection1.T_start, has value: ");
  modelica_string tmp605;
  modelica_metatype tmpMeta606;
  static int tmp607 = 0;
  if(!tmp607)
  {
    tmp603 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[566]] /* disk.twoFaceDiskSection3.diskSection1.T_start PARAM */),0.0);
    if(!tmp603)
    {
      tmp605 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[566]] /* disk.twoFaceDiskSection3.diskSection1.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta606 = stringAppend(MMC_REFSTRINGLIT(tmp604),tmp605);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection3.diskSection1.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta606));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta606));
        }
      }
      tmp607 = 1;
    }
  }
  threadData->lastEquationSolved = 4256;
}

/*
equation index: 4257
type: ALGORITHM

  assert(disk.twoFaceDiskSection2.diskSection2.fracRad_TPV.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection2.diskSection2.fracRad_TPV.Gr_base, has value: " + String(disk.twoFaceDiskSection2.diskSection2.fracRad_TPV.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4257(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4257};
  modelica_boolean tmp608;
  static const MMC_DEFSTRINGLIT(tmp609,112,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection2.diskSection2.fracRad_TPV.Gr_base, has value: ");
  modelica_string tmp610;
  modelica_metatype tmpMeta611;
  static int tmp612 = 0;
  if(!tmp612)
  {
    tmp608 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[525]] /* disk.twoFaceDiskSection2.diskSection2.fracRad_TPV.Gr_base PARAM */),0.0);
    if(!tmp608)
    {
      tmp610 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[525]] /* disk.twoFaceDiskSection2.diskSection2.fracRad_TPV.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta611 = stringAppend(MMC_REFSTRINGLIT(tmp609),tmp610);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection2.diskSection2.fracRad_TPV.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta611));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta611));
        }
      }
      tmp612 = 1;
    }
  }
  threadData->lastEquationSolved = 4257;
}

/*
equation index: 4258
type: ALGORITHM

  assert(disk.twoFaceDiskSection2.diskSection2.fracRad_shield2.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection2.diskSection2.fracRad_shield2.Gr_base, has value: " + String(disk.twoFaceDiskSection2.diskSection2.fracRad_shield2.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4258(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4258};
  modelica_boolean tmp613;
  static const MMC_DEFSTRINGLIT(tmp614,116,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection2.diskSection2.fracRad_shield2.Gr_base, has value: ");
  modelica_string tmp615;
  modelica_metatype tmpMeta616;
  static int tmp617 = 0;
  if(!tmp617)
  {
    tmp613 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[528]] /* disk.twoFaceDiskSection2.diskSection2.fracRad_shield2.Gr_base PARAM */),0.0);
    if(!tmp613)
    {
      tmp615 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[528]] /* disk.twoFaceDiskSection2.diskSection2.fracRad_shield2.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta616 = stringAppend(MMC_REFSTRINGLIT(tmp614),tmp615);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection2.diskSection2.fracRad_shield2.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta616));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta616));
        }
      }
      tmp617 = 1;
    }
  }
  threadData->lastEquationSolved = 4258;
}

/*
equation index: 4259
type: ALGORITHM

  assert(disk.twoFaceDiskSection2.diskSection2.fracRad_shield1.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection2.diskSection2.fracRad_shield1.Gr_base, has value: " + String(disk.twoFaceDiskSection2.diskSection2.fracRad_shield1.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4259(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4259};
  modelica_boolean tmp618;
  static const MMC_DEFSTRINGLIT(tmp619,116,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection2.diskSection2.fracRad_shield1.Gr_base, has value: ");
  modelica_string tmp620;
  modelica_metatype tmpMeta621;
  static int tmp622 = 0;
  if(!tmp622)
  {
    tmp618 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[527]] /* disk.twoFaceDiskSection2.diskSection2.fracRad_shield1.Gr_base PARAM */),0.0);
    if(!tmp618)
    {
      tmp620 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[527]] /* disk.twoFaceDiskSection2.diskSection2.fracRad_shield1.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta621 = stringAppend(MMC_REFSTRINGLIT(tmp619),tmp620);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection2.diskSection2.fracRad_shield1.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta621));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta621));
        }
      }
      tmp622 = 1;
    }
  }
  threadData->lastEquationSolved = 4259;
}

/*
equation index: 4260
type: ALGORITHM

  assert(disk.twoFaceDiskSection2.diskSection2.fracRad_fuel.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection2.diskSection2.fracRad_fuel.Gr_base, has value: " + String(disk.twoFaceDiskSection2.diskSection2.fracRad_fuel.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4260(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4260};
  modelica_boolean tmp623;
  static const MMC_DEFSTRINGLIT(tmp624,113,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection2.diskSection2.fracRad_fuel.Gr_base, has value: ");
  modelica_string tmp625;
  modelica_metatype tmpMeta626;
  static int tmp627 = 0;
  if(!tmp627)
  {
    tmp623 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[526]] /* disk.twoFaceDiskSection2.diskSection2.fracRad_fuel.Gr_base PARAM */),0.0);
    if(!tmp623)
    {
      tmp625 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[526]] /* disk.twoFaceDiskSection2.diskSection2.fracRad_fuel.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta626 = stringAppend(MMC_REFSTRINGLIT(tmp624),tmp625);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection2.diskSection2.fracRad_fuel.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta626));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta626));
        }
      }
      tmp627 = 1;
    }
  }
  threadData->lastEquationSolved = 4260;
}

/*
equation index: 4261
type: ALGORITHM

  assert(disk.twoFaceDiskSection2.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection2.T_start, has value: " + String(disk.twoFaceDiskSection2.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4261(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4261};
  modelica_boolean tmp628;
  static const MMC_DEFSTRINGLIT(tmp629,87,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection2.T_start, has value: ");
  modelica_string tmp630;
  modelica_metatype tmpMeta631;
  static int tmp632 = 0;
  if(!tmp632)
  {
    tmp628 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[455]] /* disk.twoFaceDiskSection2.T_start PARAM */),0.0);
    if(!tmp628)
    {
      tmp630 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[455]] /* disk.twoFaceDiskSection2.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta631 = stringAppend(MMC_REFSTRINGLIT(tmp629),tmp630);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection2.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",378,5,378,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta631));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",378,5,378,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta631));
        }
      }
      tmp632 = 1;
    }
  }
  threadData->lastEquationSolved = 4261;
}

/*
equation index: 4262
type: ALGORITHM

  assert(disk.twoFaceDiskSection2.diskSection2.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection2.diskSection2.T_start, has value: " + String(disk.twoFaceDiskSection2.diskSection2.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4262(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4262};
  modelica_boolean tmp633;
  static const MMC_DEFSTRINGLIT(tmp634,100,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection2.diskSection2.T_start, has value: ");
  modelica_string tmp635;
  modelica_metatype tmpMeta636;
  static int tmp637 = 0;
  if(!tmp637)
  {
    tmp633 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[509]] /* disk.twoFaceDiskSection2.diskSection2.T_start PARAM */),0.0);
    if(!tmp633)
    {
      tmp635 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[509]] /* disk.twoFaceDiskSection2.diskSection2.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta636 = stringAppend(MMC_REFSTRINGLIT(tmp634),tmp635);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection2.diskSection2.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta636));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta636));
        }
      }
      tmp637 = 1;
    }
  }
  threadData->lastEquationSolved = 4262;
}

/*
equation index: 4263
type: ALGORITHM

  assert(disk.twoFaceDiskSection2.diskSection1.fracRad_TPV.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection2.diskSection1.fracRad_TPV.Gr_base, has value: " + String(disk.twoFaceDiskSection2.diskSection1.fracRad_TPV.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4263(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4263};
  modelica_boolean tmp638;
  static const MMC_DEFSTRINGLIT(tmp639,112,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection2.diskSection1.fracRad_TPV.Gr_base, has value: ");
  modelica_string tmp640;
  modelica_metatype tmpMeta641;
  static int tmp642 = 0;
  if(!tmp642)
  {
    tmp638 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[473]] /* disk.twoFaceDiskSection2.diskSection1.fracRad_TPV.Gr_base PARAM */),0.0);
    if(!tmp638)
    {
      tmp640 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[473]] /* disk.twoFaceDiskSection2.diskSection1.fracRad_TPV.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta641 = stringAppend(MMC_REFSTRINGLIT(tmp639),tmp640);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection2.diskSection1.fracRad_TPV.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta641));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta641));
        }
      }
      tmp642 = 1;
    }
  }
  threadData->lastEquationSolved = 4263;
}

/*
equation index: 4264
type: ALGORITHM

  assert(disk.twoFaceDiskSection2.diskSection1.fracRad_shield2.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection2.diskSection1.fracRad_shield2.Gr_base, has value: " + String(disk.twoFaceDiskSection2.diskSection1.fracRad_shield2.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4264(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4264};
  modelica_boolean tmp643;
  static const MMC_DEFSTRINGLIT(tmp644,116,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection2.diskSection1.fracRad_shield2.Gr_base, has value: ");
  modelica_string tmp645;
  modelica_metatype tmpMeta646;
  static int tmp647 = 0;
  if(!tmp647)
  {
    tmp643 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[476]] /* disk.twoFaceDiskSection2.diskSection1.fracRad_shield2.Gr_base PARAM */),0.0);
    if(!tmp643)
    {
      tmp645 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[476]] /* disk.twoFaceDiskSection2.diskSection1.fracRad_shield2.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta646 = stringAppend(MMC_REFSTRINGLIT(tmp644),tmp645);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection2.diskSection1.fracRad_shield2.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta646));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta646));
        }
      }
      tmp647 = 1;
    }
  }
  threadData->lastEquationSolved = 4264;
}

/*
equation index: 4265
type: ALGORITHM

  assert(disk.twoFaceDiskSection2.diskSection1.fracRad_shield1.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection2.diskSection1.fracRad_shield1.Gr_base, has value: " + String(disk.twoFaceDiskSection2.diskSection1.fracRad_shield1.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4265(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4265};
  modelica_boolean tmp648;
  static const MMC_DEFSTRINGLIT(tmp649,116,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection2.diskSection1.fracRad_shield1.Gr_base, has value: ");
  modelica_string tmp650;
  modelica_metatype tmpMeta651;
  static int tmp652 = 0;
  if(!tmp652)
  {
    tmp648 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[475]] /* disk.twoFaceDiskSection2.diskSection1.fracRad_shield1.Gr_base PARAM */),0.0);
    if(!tmp648)
    {
      tmp650 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[475]] /* disk.twoFaceDiskSection2.diskSection1.fracRad_shield1.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta651 = stringAppend(MMC_REFSTRINGLIT(tmp649),tmp650);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection2.diskSection1.fracRad_shield1.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta651));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta651));
        }
      }
      tmp652 = 1;
    }
  }
  threadData->lastEquationSolved = 4265;
}

/*
equation index: 4266
type: ALGORITHM

  assert(disk.twoFaceDiskSection2.diskSection1.fracRad_fuel.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection2.diskSection1.fracRad_fuel.Gr_base, has value: " + String(disk.twoFaceDiskSection2.diskSection1.fracRad_fuel.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4266(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4266};
  modelica_boolean tmp653;
  static const MMC_DEFSTRINGLIT(tmp654,113,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection2.diskSection1.fracRad_fuel.Gr_base, has value: ");
  modelica_string tmp655;
  modelica_metatype tmpMeta656;
  static int tmp657 = 0;
  if(!tmp657)
  {
    tmp653 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[474]] /* disk.twoFaceDiskSection2.diskSection1.fracRad_fuel.Gr_base PARAM */),0.0);
    if(!tmp653)
    {
      tmp655 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[474]] /* disk.twoFaceDiskSection2.diskSection1.fracRad_fuel.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta656 = stringAppend(MMC_REFSTRINGLIT(tmp654),tmp655);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection2.diskSection1.fracRad_fuel.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta656));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta656));
        }
      }
      tmp657 = 1;
    }
  }
  threadData->lastEquationSolved = 4266;
}

/*
equation index: 4267
type: ALGORITHM

  assert(disk.twoFaceDiskSection2.diskSection1.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection2.diskSection1.T_start, has value: " + String(disk.twoFaceDiskSection2.diskSection1.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4267(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4267};
  modelica_boolean tmp658;
  static const MMC_DEFSTRINGLIT(tmp659,100,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection2.diskSection1.T_start, has value: ");
  modelica_string tmp660;
  modelica_metatype tmpMeta661;
  static int tmp662 = 0;
  if(!tmp662)
  {
    tmp658 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[457]] /* disk.twoFaceDiskSection2.diskSection1.T_start PARAM */),0.0);
    if(!tmp658)
    {
      tmp660 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[457]] /* disk.twoFaceDiskSection2.diskSection1.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta661 = stringAppend(MMC_REFSTRINGLIT(tmp659),tmp660);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection2.diskSection1.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta661));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta661));
        }
      }
      tmp662 = 1;
    }
  }
  threadData->lastEquationSolved = 4267;
}

/*
equation index: 4268
type: ALGORITHM

  assert(disk.twoFaceDiskSection1.diskSection2.fracRad_TPV.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection1.diskSection2.fracRad_TPV.Gr_base, has value: " + String(disk.twoFaceDiskSection1.diskSection2.fracRad_TPV.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4268(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4268};
  modelica_boolean tmp663;
  static const MMC_DEFSTRINGLIT(tmp664,112,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection1.diskSection2.fracRad_TPV.Gr_base, has value: ");
  modelica_string tmp665;
  modelica_metatype tmpMeta666;
  static int tmp667 = 0;
  if(!tmp667)
  {
    tmp663 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[89]] /* disk.twoFaceDiskSection1.diskSection2.fracRad_TPV.Gr_base PARAM */),0.0);
    if(!tmp663)
    {
      tmp665 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[89]] /* disk.twoFaceDiskSection1.diskSection2.fracRad_TPV.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta666 = stringAppend(MMC_REFSTRINGLIT(tmp664),tmp665);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection1.diskSection2.fracRad_TPV.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta666));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta666));
        }
      }
      tmp667 = 1;
    }
  }
  threadData->lastEquationSolved = 4268;
}

/*
equation index: 4269
type: ALGORITHM

  assert(disk.twoFaceDiskSection1.diskSection2.fracRad_shield2.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection1.diskSection2.fracRad_shield2.Gr_base, has value: " + String(disk.twoFaceDiskSection1.diskSection2.fracRad_shield2.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4269(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4269};
  modelica_boolean tmp668;
  static const MMC_DEFSTRINGLIT(tmp669,116,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection1.diskSection2.fracRad_shield2.Gr_base, has value: ");
  modelica_string tmp670;
  modelica_metatype tmpMeta671;
  static int tmp672 = 0;
  if(!tmp672)
  {
    tmp668 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[92]] /* disk.twoFaceDiskSection1.diskSection2.fracRad_shield2.Gr_base PARAM */),0.0);
    if(!tmp668)
    {
      tmp670 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[92]] /* disk.twoFaceDiskSection1.diskSection2.fracRad_shield2.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta671 = stringAppend(MMC_REFSTRINGLIT(tmp669),tmp670);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection1.diskSection2.fracRad_shield2.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta671));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta671));
        }
      }
      tmp672 = 1;
    }
  }
  threadData->lastEquationSolved = 4269;
}

/*
equation index: 4270
type: ALGORITHM

  assert(disk.twoFaceDiskSection1.diskSection2.fracRad_shield1.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection1.diskSection2.fracRad_shield1.Gr_base, has value: " + String(disk.twoFaceDiskSection1.diskSection2.fracRad_shield1.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4270(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4270};
  modelica_boolean tmp673;
  static const MMC_DEFSTRINGLIT(tmp674,116,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection1.diskSection2.fracRad_shield1.Gr_base, has value: ");
  modelica_string tmp675;
  modelica_metatype tmpMeta676;
  static int tmp677 = 0;
  if(!tmp677)
  {
    tmp673 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[91]] /* disk.twoFaceDiskSection1.diskSection2.fracRad_shield1.Gr_base PARAM */),0.0);
    if(!tmp673)
    {
      tmp675 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[91]] /* disk.twoFaceDiskSection1.diskSection2.fracRad_shield1.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta676 = stringAppend(MMC_REFSTRINGLIT(tmp674),tmp675);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection1.diskSection2.fracRad_shield1.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta676));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta676));
        }
      }
      tmp677 = 1;
    }
  }
  threadData->lastEquationSolved = 4270;
}

/*
equation index: 4271
type: ALGORITHM

  assert(disk.twoFaceDiskSection1.diskSection2.fracRad_fuel.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection1.diskSection2.fracRad_fuel.Gr_base, has value: " + String(disk.twoFaceDiskSection1.diskSection2.fracRad_fuel.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4271(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4271};
  modelica_boolean tmp678;
  static const MMC_DEFSTRINGLIT(tmp679,113,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection1.diskSection2.fracRad_fuel.Gr_base, has value: ");
  modelica_string tmp680;
  modelica_metatype tmpMeta681;
  static int tmp682 = 0;
  if(!tmp682)
  {
    tmp678 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[90]] /* disk.twoFaceDiskSection1.diskSection2.fracRad_fuel.Gr_base PARAM */),0.0);
    if(!tmp678)
    {
      tmp680 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[90]] /* disk.twoFaceDiskSection1.diskSection2.fracRad_fuel.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta681 = stringAppend(MMC_REFSTRINGLIT(tmp679),tmp680);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection1.diskSection2.fracRad_fuel.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta681));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta681));
        }
      }
      tmp682 = 1;
    }
  }
  threadData->lastEquationSolved = 4271;
}

/*
equation index: 4272
type: ALGORITHM

  assert(disk.twoFaceDiskSection1.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection1.T_start, has value: " + String(disk.twoFaceDiskSection1.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4272(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4272};
  modelica_boolean tmp683;
  static const MMC_DEFSTRINGLIT(tmp684,87,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection1.T_start, has value: ");
  modelica_string tmp685;
  modelica_metatype tmpMeta686;
  static int tmp687 = 0;
  if(!tmp687)
  {
    tmp683 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[19]] /* disk.twoFaceDiskSection1.T_start PARAM */),0.0);
    if(!tmp683)
    {
      tmp685 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[19]] /* disk.twoFaceDiskSection1.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta686 = stringAppend(MMC_REFSTRINGLIT(tmp684),tmp685);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection1.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",378,5,378,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta686));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",378,5,378,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta686));
        }
      }
      tmp687 = 1;
    }
  }
  threadData->lastEquationSolved = 4272;
}

/*
equation index: 4273
type: ALGORITHM

  assert(disk.twoFaceDiskSection1.diskSection2.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection1.diskSection2.T_start, has value: " + String(disk.twoFaceDiskSection1.diskSection2.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4273(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4273};
  modelica_boolean tmp688;
  static const MMC_DEFSTRINGLIT(tmp689,100,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection1.diskSection2.T_start, has value: ");
  modelica_string tmp690;
  modelica_metatype tmpMeta691;
  static int tmp692 = 0;
  if(!tmp692)
  {
    tmp688 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[73]] /* disk.twoFaceDiskSection1.diskSection2.T_start PARAM */),0.0);
    if(!tmp688)
    {
      tmp690 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[73]] /* disk.twoFaceDiskSection1.diskSection2.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta691 = stringAppend(MMC_REFSTRINGLIT(tmp689),tmp690);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection1.diskSection2.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta691));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta691));
        }
      }
      tmp692 = 1;
    }
  }
  threadData->lastEquationSolved = 4273;
}

/*
equation index: 4274
type: ALGORITHM

  assert(disk.twoFaceDiskSection1.diskSection1.fracRad_TPV.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection1.diskSection1.fracRad_TPV.Gr_base, has value: " + String(disk.twoFaceDiskSection1.diskSection1.fracRad_TPV.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4274(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4274};
  modelica_boolean tmp693;
  static const MMC_DEFSTRINGLIT(tmp694,112,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection1.diskSection1.fracRad_TPV.Gr_base, has value: ");
  modelica_string tmp695;
  modelica_metatype tmpMeta696;
  static int tmp697 = 0;
  if(!tmp697)
  {
    tmp693 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[37]] /* disk.twoFaceDiskSection1.diskSection1.fracRad_TPV.Gr_base PARAM */),0.0);
    if(!tmp693)
    {
      tmp695 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[37]] /* disk.twoFaceDiskSection1.diskSection1.fracRad_TPV.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta696 = stringAppend(MMC_REFSTRINGLIT(tmp694),tmp695);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection1.diskSection1.fracRad_TPV.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta696));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta696));
        }
      }
      tmp697 = 1;
    }
  }
  threadData->lastEquationSolved = 4274;
}

/*
equation index: 4275
type: ALGORITHM

  assert(disk.twoFaceDiskSection1.diskSection1.fracRad_shield2.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection1.diskSection1.fracRad_shield2.Gr_base, has value: " + String(disk.twoFaceDiskSection1.diskSection1.fracRad_shield2.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4275(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4275};
  modelica_boolean tmp698;
  static const MMC_DEFSTRINGLIT(tmp699,116,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection1.diskSection1.fracRad_shield2.Gr_base, has value: ");
  modelica_string tmp700;
  modelica_metatype tmpMeta701;
  static int tmp702 = 0;
  if(!tmp702)
  {
    tmp698 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[40]] /* disk.twoFaceDiskSection1.diskSection1.fracRad_shield2.Gr_base PARAM */),0.0);
    if(!tmp698)
    {
      tmp700 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[40]] /* disk.twoFaceDiskSection1.diskSection1.fracRad_shield2.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta701 = stringAppend(MMC_REFSTRINGLIT(tmp699),tmp700);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection1.diskSection1.fracRad_shield2.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta701));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta701));
        }
      }
      tmp702 = 1;
    }
  }
  threadData->lastEquationSolved = 4275;
}

/*
equation index: 4276
type: ALGORITHM

  assert(disk.twoFaceDiskSection1.diskSection1.fracRad_shield1.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection1.diskSection1.fracRad_shield1.Gr_base, has value: " + String(disk.twoFaceDiskSection1.diskSection1.fracRad_shield1.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4276(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4276};
  modelica_boolean tmp703;
  static const MMC_DEFSTRINGLIT(tmp704,116,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection1.diskSection1.fracRad_shield1.Gr_base, has value: ");
  modelica_string tmp705;
  modelica_metatype tmpMeta706;
  static int tmp707 = 0;
  if(!tmp707)
  {
    tmp703 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[39]] /* disk.twoFaceDiskSection1.diskSection1.fracRad_shield1.Gr_base PARAM */),0.0);
    if(!tmp703)
    {
      tmp705 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[39]] /* disk.twoFaceDiskSection1.diskSection1.fracRad_shield1.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta706 = stringAppend(MMC_REFSTRINGLIT(tmp704),tmp705);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection1.diskSection1.fracRad_shield1.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta706));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta706));
        }
      }
      tmp707 = 1;
    }
  }
  threadData->lastEquationSolved = 4276;
}

/*
equation index: 4277
type: ALGORITHM

  assert(disk.twoFaceDiskSection1.diskSection1.fracRad_fuel.Gr_base >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection1.diskSection1.fracRad_fuel.Gr_base, has value: " + String(disk.twoFaceDiskSection1.diskSection1.fracRad_fuel.Gr_base, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4277(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4277};
  modelica_boolean tmp708;
  static const MMC_DEFSTRINGLIT(tmp709,113,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection1.diskSection1.fracRad_fuel.Gr_base, has value: ");
  modelica_string tmp710;
  modelica_metatype tmpMeta711;
  static int tmp712 = 0;
  if(!tmp712)
  {
    tmp708 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[38]] /* disk.twoFaceDiskSection1.diskSection1.fracRad_fuel.Gr_base PARAM */),0.0);
    if(!tmp708)
    {
      tmp710 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[38]] /* disk.twoFaceDiskSection1.diskSection1.fracRad_fuel.Gr_base PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta711 = stringAppend(MMC_REFSTRINGLIT(tmp709),tmp710);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection1.diskSection1.fracRad_fuel.Gr_base >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta711));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",150,5,150,93,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta711));
        }
      }
      tmp712 = 1;
    }
  }
  threadData->lastEquationSolved = 4277;
}

/*
equation index: 4278
type: ALGORITHM

  assert(disk.twoFaceDiskSection1.diskSection1.T_start >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection1.diskSection1.T_start, has value: " + String(disk.twoFaceDiskSection1.diskSection1.T_start, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4278(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4278};
  modelica_boolean tmp713;
  static const MMC_DEFSTRINGLIT(tmp714,100,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection1.diskSection1.T_start, has value: ");
  modelica_string tmp715;
  modelica_metatype tmpMeta716;
  static int tmp717 = 0;
  if(!tmp717)
  {
    tmp713 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[21]] /* disk.twoFaceDiskSection1.diskSection1.T_start PARAM */),0.0);
    if(!tmp713)
    {
      tmp715 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[21]] /* disk.twoFaceDiskSection1.diskSection1.T_start PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta716 = stringAppend(MMC_REFSTRINGLIT(tmp714),tmp715);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection1.diskSection1.T_start >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta716));
        } else {
          FILE_INFO info = {"C:/Users/alexi/MEGADocuments/Projets/RIMAG/RIMAEL-Modellica/RIMAEL_App.mo",236,5,236,66,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta716));
        }
      }
      tmp717 = 1;
    }
  }
  threadData->lastEquationSolved = 4278;
}

/*
equation index: 4279
type: ALGORITHM

  assert(coolWaterTemp.T >= 0.0, "Variable violating min constraint: 0.0 <= coolWaterTemp.T, has value: " + String(coolWaterTemp.T, "g"));
*/
OMC_DISABLE_OPT
static void RIMAEL_Reactor_eqFunction_4279(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4279};
  modelica_boolean tmp718;
  static const MMC_DEFSTRINGLIT(tmp719,70,"Variable violating min constraint: 0.0 <= coolWaterTemp.T, has value: ");
  modelica_string tmp720;
  modelica_metatype tmpMeta721;
  static int tmp722 = 0;
  if(!tmp722)
  {
    tmp718 = GreaterEq((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[13]] /* coolWaterTemp.T PARAM */),0.0);
    if(!tmp718)
    {
      tmp720 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[13]] /* coolWaterTemp.T PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta721 = stringAppend(MMC_REFSTRINGLIT(tmp719),tmp720);
      {
        const char* assert_cond = "(coolWaterTemp.T >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Sources/FixedTemperature.mo",4,3,4,57,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta721));
        } else {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Sources/FixedTemperature.mo",4,3,4,57,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta721));
        }
      }
      tmp722 = 1;
    }
  }
  threadData->lastEquationSolved = 4279;
}
OMC_DISABLE_OPT
void RIMAEL_Reactor_updateBoundParameters_2(DATA *data, threadData_t *threadData)
{
  static void (*const eqFunctions[444])(DATA*, threadData_t*) = {
    RIMAEL_Reactor_eqFunction_3828,
    RIMAEL_Reactor_eqFunction_3829,
    RIMAEL_Reactor_eqFunction_3830,
    RIMAEL_Reactor_eqFunction_3831,
    RIMAEL_Reactor_eqFunction_3832,
    RIMAEL_Reactor_eqFunction_3833,
    RIMAEL_Reactor_eqFunction_3834,
    RIMAEL_Reactor_eqFunction_3835,
    RIMAEL_Reactor_eqFunction_3836,
    RIMAEL_Reactor_eqFunction_3837,
    RIMAEL_Reactor_eqFunction_3838,
    RIMAEL_Reactor_eqFunction_3839,
    RIMAEL_Reactor_eqFunction_3840,
    RIMAEL_Reactor_eqFunction_3841,
    RIMAEL_Reactor_eqFunction_3842,
    RIMAEL_Reactor_eqFunction_3843,
    RIMAEL_Reactor_eqFunction_3844,
    RIMAEL_Reactor_eqFunction_3845,
    RIMAEL_Reactor_eqFunction_3846,
    RIMAEL_Reactor_eqFunction_3847,
    RIMAEL_Reactor_eqFunction_3848,
    RIMAEL_Reactor_eqFunction_3849,
    RIMAEL_Reactor_eqFunction_3850,
    RIMAEL_Reactor_eqFunction_3851,
    RIMAEL_Reactor_eqFunction_3853,
    RIMAEL_Reactor_eqFunction_3854,
    RIMAEL_Reactor_eqFunction_3855,
    RIMAEL_Reactor_eqFunction_3856,
    RIMAEL_Reactor_eqFunction_3857,
    RIMAEL_Reactor_eqFunction_3858,
    RIMAEL_Reactor_eqFunction_3859,
    RIMAEL_Reactor_eqFunction_3861,
    RIMAEL_Reactor_eqFunction_3862,
    RIMAEL_Reactor_eqFunction_3863,
    RIMAEL_Reactor_eqFunction_3864,
    RIMAEL_Reactor_eqFunction_3865,
    RIMAEL_Reactor_eqFunction_3866,
    RIMAEL_Reactor_eqFunction_3867,
    RIMAEL_Reactor_eqFunction_3868,
    RIMAEL_Reactor_eqFunction_3869,
    RIMAEL_Reactor_eqFunction_3870,
    RIMAEL_Reactor_eqFunction_3871,
    RIMAEL_Reactor_eqFunction_3872,
    RIMAEL_Reactor_eqFunction_3873,
    RIMAEL_Reactor_eqFunction_3874,
    RIMAEL_Reactor_eqFunction_3875,
    RIMAEL_Reactor_eqFunction_3876,
    RIMAEL_Reactor_eqFunction_3877,
    RIMAEL_Reactor_eqFunction_3878,
    RIMAEL_Reactor_eqFunction_3879,
    RIMAEL_Reactor_eqFunction_3880,
    RIMAEL_Reactor_eqFunction_3881,
    RIMAEL_Reactor_eqFunction_3882,
    RIMAEL_Reactor_eqFunction_3883,
    RIMAEL_Reactor_eqFunction_3884,
    RIMAEL_Reactor_eqFunction_3885,
    RIMAEL_Reactor_eqFunction_3886,
    RIMAEL_Reactor_eqFunction_3887,
    RIMAEL_Reactor_eqFunction_3888,
    RIMAEL_Reactor_eqFunction_3889,
    RIMAEL_Reactor_eqFunction_3890,
    RIMAEL_Reactor_eqFunction_3891,
    RIMAEL_Reactor_eqFunction_3892,
    RIMAEL_Reactor_eqFunction_3893,
    RIMAEL_Reactor_eqFunction_3894,
    RIMAEL_Reactor_eqFunction_3895,
    RIMAEL_Reactor_eqFunction_3896,
    RIMAEL_Reactor_eqFunction_3897,
    RIMAEL_Reactor_eqFunction_3899,
    RIMAEL_Reactor_eqFunction_3900,
    RIMAEL_Reactor_eqFunction_3901,
    RIMAEL_Reactor_eqFunction_3902,
    RIMAEL_Reactor_eqFunction_3903,
    RIMAEL_Reactor_eqFunction_3904,
    RIMAEL_Reactor_eqFunction_3905,
    RIMAEL_Reactor_eqFunction_3907,
    RIMAEL_Reactor_eqFunction_3908,
    RIMAEL_Reactor_eqFunction_3909,
    RIMAEL_Reactor_eqFunction_3910,
    RIMAEL_Reactor_eqFunction_3911,
    RIMAEL_Reactor_eqFunction_3912,
    RIMAEL_Reactor_eqFunction_3913,
    RIMAEL_Reactor_eqFunction_3914,
    RIMAEL_Reactor_eqFunction_3915,
    RIMAEL_Reactor_eqFunction_3916,
    RIMAEL_Reactor_eqFunction_3917,
    RIMAEL_Reactor_eqFunction_3918,
    RIMAEL_Reactor_eqFunction_3919,
    RIMAEL_Reactor_eqFunction_3920,
    RIMAEL_Reactor_eqFunction_3921,
    RIMAEL_Reactor_eqFunction_3922,
    RIMAEL_Reactor_eqFunction_3923,
    RIMAEL_Reactor_eqFunction_3924,
    RIMAEL_Reactor_eqFunction_3925,
    RIMAEL_Reactor_eqFunction_3926,
    RIMAEL_Reactor_eqFunction_3927,
    RIMAEL_Reactor_eqFunction_3928,
    RIMAEL_Reactor_eqFunction_3929,
    RIMAEL_Reactor_eqFunction_3930,
    RIMAEL_Reactor_eqFunction_3931,
    RIMAEL_Reactor_eqFunction_3932,
    RIMAEL_Reactor_eqFunction_3933,
    RIMAEL_Reactor_eqFunction_3934,
    RIMAEL_Reactor_eqFunction_3935,
    RIMAEL_Reactor_eqFunction_3936,
    RIMAEL_Reactor_eqFunction_3937,
    RIMAEL_Reactor_eqFunction_3938,
    RIMAEL_Reactor_eqFunction_3939,
    RIMAEL_Reactor_eqFunction_3940,
    RIMAEL_Reactor_eqFunction_3941,
    RIMAEL_Reactor_eqFunction_3942,
    RIMAEL_Reactor_eqFunction_3943,
    RIMAEL_Reactor_eqFunction_3944,
    RIMAEL_Reactor_eqFunction_3945,
    RIMAEL_Reactor_eqFunction_3947,
    RIMAEL_Reactor_eqFunction_3948,
    RIMAEL_Reactor_eqFunction_3949,
    RIMAEL_Reactor_eqFunction_3950,
    RIMAEL_Reactor_eqFunction_3951,
    RIMAEL_Reactor_eqFunction_3952,
    RIMAEL_Reactor_eqFunction_3953,
    RIMAEL_Reactor_eqFunction_3955,
    RIMAEL_Reactor_eqFunction_3956,
    RIMAEL_Reactor_eqFunction_3957,
    RIMAEL_Reactor_eqFunction_3958,
    RIMAEL_Reactor_eqFunction_3959,
    RIMAEL_Reactor_eqFunction_3960,
    RIMAEL_Reactor_eqFunction_3961,
    RIMAEL_Reactor_eqFunction_3962,
    RIMAEL_Reactor_eqFunction_3963,
    RIMAEL_Reactor_eqFunction_3964,
    RIMAEL_Reactor_eqFunction_3965,
    RIMAEL_Reactor_eqFunction_3966,
    RIMAEL_Reactor_eqFunction_3967,
    RIMAEL_Reactor_eqFunction_3968,
    RIMAEL_Reactor_eqFunction_3969,
    RIMAEL_Reactor_eqFunction_3970,
    RIMAEL_Reactor_eqFunction_3971,
    RIMAEL_Reactor_eqFunction_3972,
    RIMAEL_Reactor_eqFunction_3973,
    RIMAEL_Reactor_eqFunction_3974,
    RIMAEL_Reactor_eqFunction_3975,
    RIMAEL_Reactor_eqFunction_3976,
    RIMAEL_Reactor_eqFunction_3977,
    RIMAEL_Reactor_eqFunction_3978,
    RIMAEL_Reactor_eqFunction_3979,
    RIMAEL_Reactor_eqFunction_3980,
    RIMAEL_Reactor_eqFunction_3981,
    RIMAEL_Reactor_eqFunction_3982,
    RIMAEL_Reactor_eqFunction_3983,
    RIMAEL_Reactor_eqFunction_3984,
    RIMAEL_Reactor_eqFunction_3985,
    RIMAEL_Reactor_eqFunction_3986,
    RIMAEL_Reactor_eqFunction_3987,
    RIMAEL_Reactor_eqFunction_3988,
    RIMAEL_Reactor_eqFunction_3989,
    RIMAEL_Reactor_eqFunction_3990,
    RIMAEL_Reactor_eqFunction_3991,
    RIMAEL_Reactor_eqFunction_3993,
    RIMAEL_Reactor_eqFunction_3994,
    RIMAEL_Reactor_eqFunction_3995,
    RIMAEL_Reactor_eqFunction_3996,
    RIMAEL_Reactor_eqFunction_3997,
    RIMAEL_Reactor_eqFunction_3998,
    RIMAEL_Reactor_eqFunction_3999,
    RIMAEL_Reactor_eqFunction_4001,
    RIMAEL_Reactor_eqFunction_4002,
    RIMAEL_Reactor_eqFunction_4003,
    RIMAEL_Reactor_eqFunction_4004,
    RIMAEL_Reactor_eqFunction_4005,
    RIMAEL_Reactor_eqFunction_4006,
    RIMAEL_Reactor_eqFunction_4007,
    RIMAEL_Reactor_eqFunction_4008,
    RIMAEL_Reactor_eqFunction_4009,
    RIMAEL_Reactor_eqFunction_4010,
    RIMAEL_Reactor_eqFunction_4011,
    RIMAEL_Reactor_eqFunction_4012,
    RIMAEL_Reactor_eqFunction_4013,
    RIMAEL_Reactor_eqFunction_4014,
    RIMAEL_Reactor_eqFunction_4015,
    RIMAEL_Reactor_eqFunction_4016,
    RIMAEL_Reactor_eqFunction_4017,
    RIMAEL_Reactor_eqFunction_4018,
    RIMAEL_Reactor_eqFunction_4019,
    RIMAEL_Reactor_eqFunction_4020,
    RIMAEL_Reactor_eqFunction_4021,
    RIMAEL_Reactor_eqFunction_4022,
    RIMAEL_Reactor_eqFunction_4023,
    RIMAEL_Reactor_eqFunction_4024,
    RIMAEL_Reactor_eqFunction_4025,
    RIMAEL_Reactor_eqFunction_4026,
    RIMAEL_Reactor_eqFunction_4027,
    RIMAEL_Reactor_eqFunction_4028,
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
    RIMAEL_Reactor_eqFunction_4141,
    RIMAEL_Reactor_eqFunction_4142,
    RIMAEL_Reactor_eqFunction_4143,
    RIMAEL_Reactor_eqFunction_4144,
    RIMAEL_Reactor_eqFunction_4145,
    RIMAEL_Reactor_eqFunction_4146,
    RIMAEL_Reactor_eqFunction_4147,
    RIMAEL_Reactor_eqFunction_4148,
    RIMAEL_Reactor_eqFunction_4149,
    RIMAEL_Reactor_eqFunction_4150,
    RIMAEL_Reactor_eqFunction_4151,
    RIMAEL_Reactor_eqFunction_4152,
    RIMAEL_Reactor_eqFunction_4153,
    RIMAEL_Reactor_eqFunction_4154,
    RIMAEL_Reactor_eqFunction_4155,
    RIMAEL_Reactor_eqFunction_4156,
    RIMAEL_Reactor_eqFunction_4157,
    RIMAEL_Reactor_eqFunction_4158,
    RIMAEL_Reactor_eqFunction_4159,
    RIMAEL_Reactor_eqFunction_4160,
    RIMAEL_Reactor_eqFunction_4161,
    RIMAEL_Reactor_eqFunction_4162,
    RIMAEL_Reactor_eqFunction_4163,
    RIMAEL_Reactor_eqFunction_4164,
    RIMAEL_Reactor_eqFunction_4165,
    RIMAEL_Reactor_eqFunction_4166,
    RIMAEL_Reactor_eqFunction_4167,
    RIMAEL_Reactor_eqFunction_4168,
    RIMAEL_Reactor_eqFunction_4169,
    RIMAEL_Reactor_eqFunction_4170,
    RIMAEL_Reactor_eqFunction_4171,
    RIMAEL_Reactor_eqFunction_4172,
    RIMAEL_Reactor_eqFunction_4173,
    RIMAEL_Reactor_eqFunction_4174,
    RIMAEL_Reactor_eqFunction_4175,
    RIMAEL_Reactor_eqFunction_4176,
    RIMAEL_Reactor_eqFunction_4177,
    RIMAEL_Reactor_eqFunction_4178,
    RIMAEL_Reactor_eqFunction_4179,
    RIMAEL_Reactor_eqFunction_4180,
    RIMAEL_Reactor_eqFunction_4181,
    RIMAEL_Reactor_eqFunction_4182,
    RIMAEL_Reactor_eqFunction_4183,
    RIMAEL_Reactor_eqFunction_4184,
    RIMAEL_Reactor_eqFunction_4185,
    RIMAEL_Reactor_eqFunction_4186,
    RIMAEL_Reactor_eqFunction_4187,
    RIMAEL_Reactor_eqFunction_4188,
    RIMAEL_Reactor_eqFunction_4189,
    RIMAEL_Reactor_eqFunction_4190,
    RIMAEL_Reactor_eqFunction_4191,
    RIMAEL_Reactor_eqFunction_4192,
    RIMAEL_Reactor_eqFunction_4193,
    RIMAEL_Reactor_eqFunction_4194,
    RIMAEL_Reactor_eqFunction_4195,
    RIMAEL_Reactor_eqFunction_4196,
    RIMAEL_Reactor_eqFunction_4197,
    RIMAEL_Reactor_eqFunction_4198,
    RIMAEL_Reactor_eqFunction_4199,
    RIMAEL_Reactor_eqFunction_4200,
    RIMAEL_Reactor_eqFunction_4201,
    RIMAEL_Reactor_eqFunction_4202,
    RIMAEL_Reactor_eqFunction_4203,
    RIMAEL_Reactor_eqFunction_4204,
    RIMAEL_Reactor_eqFunction_4205,
    RIMAEL_Reactor_eqFunction_4206,
    RIMAEL_Reactor_eqFunction_4207,
    RIMAEL_Reactor_eqFunction_4208,
    RIMAEL_Reactor_eqFunction_4209,
    RIMAEL_Reactor_eqFunction_4210,
    RIMAEL_Reactor_eqFunction_4211,
    RIMAEL_Reactor_eqFunction_4212,
    RIMAEL_Reactor_eqFunction_4213,
    RIMAEL_Reactor_eqFunction_4214,
    RIMAEL_Reactor_eqFunction_4215,
    RIMAEL_Reactor_eqFunction_4216,
    RIMAEL_Reactor_eqFunction_4217,
    RIMAEL_Reactor_eqFunction_4218,
    RIMAEL_Reactor_eqFunction_4219,
    RIMAEL_Reactor_eqFunction_4220,
    RIMAEL_Reactor_eqFunction_4221,
    RIMAEL_Reactor_eqFunction_4222,
    RIMAEL_Reactor_eqFunction_4223,
    RIMAEL_Reactor_eqFunction_4224,
    RIMAEL_Reactor_eqFunction_4225,
    RIMAEL_Reactor_eqFunction_4226,
    RIMAEL_Reactor_eqFunction_4227,
    RIMAEL_Reactor_eqFunction_4228,
    RIMAEL_Reactor_eqFunction_4229,
    RIMAEL_Reactor_eqFunction_4230,
    RIMAEL_Reactor_eqFunction_4231,
    RIMAEL_Reactor_eqFunction_4232,
    RIMAEL_Reactor_eqFunction_4233,
    RIMAEL_Reactor_eqFunction_4234,
    RIMAEL_Reactor_eqFunction_4235,
    RIMAEL_Reactor_eqFunction_4236,
    RIMAEL_Reactor_eqFunction_4237,
    RIMAEL_Reactor_eqFunction_4238,
    RIMAEL_Reactor_eqFunction_4239,
    RIMAEL_Reactor_eqFunction_4240,
    RIMAEL_Reactor_eqFunction_4241,
    RIMAEL_Reactor_eqFunction_4242,
    RIMAEL_Reactor_eqFunction_4243,
    RIMAEL_Reactor_eqFunction_4244,
    RIMAEL_Reactor_eqFunction_4245,
    RIMAEL_Reactor_eqFunction_4246,
    RIMAEL_Reactor_eqFunction_4247,
    RIMAEL_Reactor_eqFunction_4248,
    RIMAEL_Reactor_eqFunction_4249,
    RIMAEL_Reactor_eqFunction_4250,
    RIMAEL_Reactor_eqFunction_4251,
    RIMAEL_Reactor_eqFunction_4252,
    RIMAEL_Reactor_eqFunction_4253,
    RIMAEL_Reactor_eqFunction_4254,
    RIMAEL_Reactor_eqFunction_4255,
    RIMAEL_Reactor_eqFunction_4256,
    RIMAEL_Reactor_eqFunction_4257,
    RIMAEL_Reactor_eqFunction_4258,
    RIMAEL_Reactor_eqFunction_4259,
    RIMAEL_Reactor_eqFunction_4260,
    RIMAEL_Reactor_eqFunction_4261,
    RIMAEL_Reactor_eqFunction_4262,
    RIMAEL_Reactor_eqFunction_4263,
    RIMAEL_Reactor_eqFunction_4264,
    RIMAEL_Reactor_eqFunction_4265,
    RIMAEL_Reactor_eqFunction_4266,
    RIMAEL_Reactor_eqFunction_4267,
    RIMAEL_Reactor_eqFunction_4268,
    RIMAEL_Reactor_eqFunction_4269,
    RIMAEL_Reactor_eqFunction_4270,
    RIMAEL_Reactor_eqFunction_4271,
    RIMAEL_Reactor_eqFunction_4272,
    RIMAEL_Reactor_eqFunction_4273,
    RIMAEL_Reactor_eqFunction_4274,
    RIMAEL_Reactor_eqFunction_4275,
    RIMAEL_Reactor_eqFunction_4276,
    RIMAEL_Reactor_eqFunction_4277,
    RIMAEL_Reactor_eqFunction_4278,
    RIMAEL_Reactor_eqFunction_4279
  };
  
  for (int id = 0; id < 444; id++) {
    eqFunctions[id](data, threadData);
  }
}
#if defined(__cplusplus)
}
#endif