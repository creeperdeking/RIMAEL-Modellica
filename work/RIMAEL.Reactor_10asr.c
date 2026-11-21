/* Asserts */
#include "RIMAEL.Reactor_model.h"
#if defined(__cplusplus)
extern "C" {
#endif


/*
equation index: 4280
type: ALGORITHM

  assert(FuelPlate.T >= 0.0, "Variable violating min constraint: 0.0 <= FuelPlate.T, has value: " + String(FuelPlate.T, "g"));
*/
void RIMAEL_Reactor_eqFunction_4280(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4280};
  modelica_boolean tmp0;
  static const MMC_DEFSTRINGLIT(tmp1,66,"Variable violating min constraint: 0.0 <= FuelPlate.T, has value: ");
  modelica_string tmp2;
  modelica_metatype tmpMeta3;
  static int tmp4 = 0;
  if(!tmp4)
  {
    tmp0 = GreaterEq((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[0]] /* FuelPlate.T STATE(1,FuelPlate.der_T) */),0.0);
    if(!tmp0)
    {
      tmp2 = modelica_real_to_modelica_string_format((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[0]] /* FuelPlate.T STATE(1,FuelPlate.der_T) */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta3 = stringAppend(MMC_REFSTRINGLIT(tmp1),tmp2);
      {
        const char* assert_cond = "(FuelPlate.T >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta3));
        } else {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta3));
        }
      }
      tmp4 = 1;
    }
  }
  threadData->lastEquationSolved = 4280;
}

/*
equation index: 4281
type: ALGORITHM

  assert(disk.twoFaceDiskSection1.diskSection1.disk_section_heatCapacitor.T >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection1.diskSection1.disk_section_heatCapacitor.T, has value: " + String(disk.twoFaceDiskSection1.diskSection1.disk_section_heatCapacitor.T, "g"));
*/
void RIMAEL_Reactor_eqFunction_4281(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4281};
  modelica_boolean tmp5;
  static const MMC_DEFSTRINGLIT(tmp6,121,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection1.diskSection1.disk_section_heatCapacitor.T, has value: ");
  modelica_string tmp7;
  modelica_metatype tmpMeta8;
  static int tmp9 = 0;
  if(!tmp9)
  {
    tmp5 = GreaterEq((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1]] /* disk.twoFaceDiskSection1.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection1.diskSection1.disk_section_heatCapacitor.der_T) */),0.0);
    if(!tmp5)
    {
      tmp7 = modelica_real_to_modelica_string_format((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1]] /* disk.twoFaceDiskSection1.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection1.diskSection1.disk_section_heatCapacitor.der_T) */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta8 = stringAppend(MMC_REFSTRINGLIT(tmp6),tmp7);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection1.diskSection1.disk_section_heatCapacitor.T >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta8));
        } else {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta8));
        }
      }
      tmp9 = 1;
    }
  }
  threadData->lastEquationSolved = 4281;
}

/*
equation index: 4282
type: ALGORITHM

  assert(disk.twoFaceDiskSection1.diskSection2.disk_section_heatCapacitor.T >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection1.diskSection2.disk_section_heatCapacitor.T, has value: " + String(disk.twoFaceDiskSection1.diskSection2.disk_section_heatCapacitor.T, "g"));
*/
void RIMAEL_Reactor_eqFunction_4282(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4282};
  modelica_boolean tmp10;
  static const MMC_DEFSTRINGLIT(tmp11,121,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection1.diskSection2.disk_section_heatCapacitor.T, has value: ");
  modelica_string tmp12;
  modelica_metatype tmpMeta13;
  static int tmp14 = 0;
  if(!tmp14)
  {
    tmp10 = GreaterEq((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[2]] /* disk.twoFaceDiskSection1.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection1.diskSection2.disk_section_heatCapacitor.der_T) */),0.0);
    if(!tmp10)
    {
      tmp12 = modelica_real_to_modelica_string_format((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[2]] /* disk.twoFaceDiskSection1.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection1.diskSection2.disk_section_heatCapacitor.der_T) */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta13 = stringAppend(MMC_REFSTRINGLIT(tmp11),tmp12);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection1.diskSection2.disk_section_heatCapacitor.T >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta13));
        } else {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta13));
        }
      }
      tmp14 = 1;
    }
  }
  threadData->lastEquationSolved = 4282;
}

/*
equation index: 4283
type: ALGORITHM

  assert(disk.twoFaceDiskSection2.diskSection1.disk_section_heatCapacitor.T >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection2.diskSection1.disk_section_heatCapacitor.T, has value: " + String(disk.twoFaceDiskSection2.diskSection1.disk_section_heatCapacitor.T, "g"));
*/
void RIMAEL_Reactor_eqFunction_4283(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4283};
  modelica_boolean tmp15;
  static const MMC_DEFSTRINGLIT(tmp16,121,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection2.diskSection1.disk_section_heatCapacitor.T, has value: ");
  modelica_string tmp17;
  modelica_metatype tmpMeta18;
  static int tmp19 = 0;
  if(!tmp19)
  {
    tmp15 = GreaterEq((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[9]] /* disk.twoFaceDiskSection2.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection2.diskSection1.disk_section_heatCapacitor.der_T) */),0.0);
    if(!tmp15)
    {
      tmp17 = modelica_real_to_modelica_string_format((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[9]] /* disk.twoFaceDiskSection2.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection2.diskSection1.disk_section_heatCapacitor.der_T) */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta18 = stringAppend(MMC_REFSTRINGLIT(tmp16),tmp17);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection2.diskSection1.disk_section_heatCapacitor.T >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta18));
        } else {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta18));
        }
      }
      tmp19 = 1;
    }
  }
  threadData->lastEquationSolved = 4283;
}

/*
equation index: 4284
type: ALGORITHM

  assert(disk.twoFaceDiskSection2.diskSection2.disk_section_heatCapacitor.T >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection2.diskSection2.disk_section_heatCapacitor.T, has value: " + String(disk.twoFaceDiskSection2.diskSection2.disk_section_heatCapacitor.T, "g"));
*/
void RIMAEL_Reactor_eqFunction_4284(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4284};
  modelica_boolean tmp20;
  static const MMC_DEFSTRINGLIT(tmp21,121,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection2.diskSection2.disk_section_heatCapacitor.T, has value: ");
  modelica_string tmp22;
  modelica_metatype tmpMeta23;
  static int tmp24 = 0;
  if(!tmp24)
  {
    tmp20 = GreaterEq((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[10]] /* disk.twoFaceDiskSection2.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection2.diskSection2.disk_section_heatCapacitor.der_T) */),0.0);
    if(!tmp20)
    {
      tmp22 = modelica_real_to_modelica_string_format((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[10]] /* disk.twoFaceDiskSection2.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection2.diskSection2.disk_section_heatCapacitor.der_T) */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta23 = stringAppend(MMC_REFSTRINGLIT(tmp21),tmp22);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection2.diskSection2.disk_section_heatCapacitor.T >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta23));
        } else {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta23));
        }
      }
      tmp24 = 1;
    }
  }
  threadData->lastEquationSolved = 4284;
}

/*
equation index: 4285
type: ALGORITHM

  assert(disk.twoFaceDiskSection3.diskSection1.disk_section_heatCapacitor.T >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection3.diskSection1.disk_section_heatCapacitor.T, has value: " + String(disk.twoFaceDiskSection3.diskSection1.disk_section_heatCapacitor.T, "g"));
*/
void RIMAEL_Reactor_eqFunction_4285(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4285};
  modelica_boolean tmp25;
  static const MMC_DEFSTRINGLIT(tmp26,121,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection3.diskSection1.disk_section_heatCapacitor.T, has value: ");
  modelica_string tmp27;
  modelica_metatype tmpMeta28;
  static int tmp29 = 0;
  if(!tmp29)
  {
    tmp25 = GreaterEq((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[11]] /* disk.twoFaceDiskSection3.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection3.diskSection1.disk_section_heatCapacitor.der_T) */),0.0);
    if(!tmp25)
    {
      tmp27 = modelica_real_to_modelica_string_format((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[11]] /* disk.twoFaceDiskSection3.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection3.diskSection1.disk_section_heatCapacitor.der_T) */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta28 = stringAppend(MMC_REFSTRINGLIT(tmp26),tmp27);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection3.diskSection1.disk_section_heatCapacitor.T >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta28));
        } else {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta28));
        }
      }
      tmp29 = 1;
    }
  }
  threadData->lastEquationSolved = 4285;
}

/*
equation index: 4286
type: ALGORITHM

  assert(disk.twoFaceDiskSection3.diskSection2.disk_section_heatCapacitor.T >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection3.diskSection2.disk_section_heatCapacitor.T, has value: " + String(disk.twoFaceDiskSection3.diskSection2.disk_section_heatCapacitor.T, "g"));
*/
void RIMAEL_Reactor_eqFunction_4286(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4286};
  modelica_boolean tmp30;
  static const MMC_DEFSTRINGLIT(tmp31,121,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection3.diskSection2.disk_section_heatCapacitor.T, has value: ");
  modelica_string tmp32;
  modelica_metatype tmpMeta33;
  static int tmp34 = 0;
  if(!tmp34)
  {
    tmp30 = GreaterEq((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[12]] /* disk.twoFaceDiskSection3.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection3.diskSection2.disk_section_heatCapacitor.der_T) */),0.0);
    if(!tmp30)
    {
      tmp32 = modelica_real_to_modelica_string_format((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[12]] /* disk.twoFaceDiskSection3.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection3.diskSection2.disk_section_heatCapacitor.der_T) */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta33 = stringAppend(MMC_REFSTRINGLIT(tmp31),tmp32);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection3.diskSection2.disk_section_heatCapacitor.T >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta33));
        } else {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta33));
        }
      }
      tmp34 = 1;
    }
  }
  threadData->lastEquationSolved = 4286;
}

/*
equation index: 4287
type: ALGORITHM

  assert(disk.twoFaceDiskSection4.diskSection1.disk_section_heatCapacitor.T >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection4.diskSection1.disk_section_heatCapacitor.T, has value: " + String(disk.twoFaceDiskSection4.diskSection1.disk_section_heatCapacitor.T, "g"));
*/
void RIMAEL_Reactor_eqFunction_4287(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4287};
  modelica_boolean tmp35;
  static const MMC_DEFSTRINGLIT(tmp36,121,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection4.diskSection1.disk_section_heatCapacitor.T, has value: ");
  modelica_string tmp37;
  modelica_metatype tmpMeta38;
  static int tmp39 = 0;
  if(!tmp39)
  {
    tmp35 = GreaterEq((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[13]] /* disk.twoFaceDiskSection4.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection4.diskSection1.disk_section_heatCapacitor.der_T) */),0.0);
    if(!tmp35)
    {
      tmp37 = modelica_real_to_modelica_string_format((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[13]] /* disk.twoFaceDiskSection4.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection4.diskSection1.disk_section_heatCapacitor.der_T) */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta38 = stringAppend(MMC_REFSTRINGLIT(tmp36),tmp37);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection4.diskSection1.disk_section_heatCapacitor.T >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta38));
        } else {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta38));
        }
      }
      tmp39 = 1;
    }
  }
  threadData->lastEquationSolved = 4287;
}

/*
equation index: 4288
type: ALGORITHM

  assert(disk.twoFaceDiskSection4.diskSection2.disk_section_heatCapacitor.T >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection4.diskSection2.disk_section_heatCapacitor.T, has value: " + String(disk.twoFaceDiskSection4.diskSection2.disk_section_heatCapacitor.T, "g"));
*/
void RIMAEL_Reactor_eqFunction_4288(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4288};
  modelica_boolean tmp40;
  static const MMC_DEFSTRINGLIT(tmp41,121,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection4.diskSection2.disk_section_heatCapacitor.T, has value: ");
  modelica_string tmp42;
  modelica_metatype tmpMeta43;
  static int tmp44 = 0;
  if(!tmp44)
  {
    tmp40 = GreaterEq((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[14]] /* disk.twoFaceDiskSection4.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection4.diskSection2.disk_section_heatCapacitor.der_T) */),0.0);
    if(!tmp40)
    {
      tmp42 = modelica_real_to_modelica_string_format((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[14]] /* disk.twoFaceDiskSection4.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection4.diskSection2.disk_section_heatCapacitor.der_T) */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta43 = stringAppend(MMC_REFSTRINGLIT(tmp41),tmp42);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection4.diskSection2.disk_section_heatCapacitor.T >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta43));
        } else {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta43));
        }
      }
      tmp44 = 1;
    }
  }
  threadData->lastEquationSolved = 4288;
}

/*
equation index: 4289
type: ALGORITHM

  assert(disk.twoFaceDiskSection5.diskSection1.disk_section_heatCapacitor.T >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection5.diskSection1.disk_section_heatCapacitor.T, has value: " + String(disk.twoFaceDiskSection5.diskSection1.disk_section_heatCapacitor.T, "g"));
*/
void RIMAEL_Reactor_eqFunction_4289(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4289};
  modelica_boolean tmp45;
  static const MMC_DEFSTRINGLIT(tmp46,121,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection5.diskSection1.disk_section_heatCapacitor.T, has value: ");
  modelica_string tmp47;
  modelica_metatype tmpMeta48;
  static int tmp49 = 0;
  if(!tmp49)
  {
    tmp45 = GreaterEq((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[15]] /* disk.twoFaceDiskSection5.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection5.diskSection1.disk_section_heatCapacitor.der_T) */),0.0);
    if(!tmp45)
    {
      tmp47 = modelica_real_to_modelica_string_format((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[15]] /* disk.twoFaceDiskSection5.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection5.diskSection1.disk_section_heatCapacitor.der_T) */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta48 = stringAppend(MMC_REFSTRINGLIT(tmp46),tmp47);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection5.diskSection1.disk_section_heatCapacitor.T >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta48));
        } else {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta48));
        }
      }
      tmp49 = 1;
    }
  }
  threadData->lastEquationSolved = 4289;
}

/*
equation index: 4290
type: ALGORITHM

  assert(disk.twoFaceDiskSection5.diskSection2.disk_section_heatCapacitor.T >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection5.diskSection2.disk_section_heatCapacitor.T, has value: " + String(disk.twoFaceDiskSection5.diskSection2.disk_section_heatCapacitor.T, "g"));
*/
void RIMAEL_Reactor_eqFunction_4290(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4290};
  modelica_boolean tmp50;
  static const MMC_DEFSTRINGLIT(tmp51,121,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection5.diskSection2.disk_section_heatCapacitor.T, has value: ");
  modelica_string tmp52;
  modelica_metatype tmpMeta53;
  static int tmp54 = 0;
  if(!tmp54)
  {
    tmp50 = GreaterEq((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[16]] /* disk.twoFaceDiskSection5.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection5.diskSection2.disk_section_heatCapacitor.der_T) */),0.0);
    if(!tmp50)
    {
      tmp52 = modelica_real_to_modelica_string_format((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[16]] /* disk.twoFaceDiskSection5.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection5.diskSection2.disk_section_heatCapacitor.der_T) */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta53 = stringAppend(MMC_REFSTRINGLIT(tmp51),tmp52);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection5.diskSection2.disk_section_heatCapacitor.T >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta53));
        } else {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta53));
        }
      }
      tmp54 = 1;
    }
  }
  threadData->lastEquationSolved = 4290;
}

/*
equation index: 4291
type: ALGORITHM

  assert(disk.twoFaceDiskSection6.diskSection1.disk_section_heatCapacitor.T >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection6.diskSection1.disk_section_heatCapacitor.T, has value: " + String(disk.twoFaceDiskSection6.diskSection1.disk_section_heatCapacitor.T, "g"));
*/
void RIMAEL_Reactor_eqFunction_4291(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4291};
  modelica_boolean tmp55;
  static const MMC_DEFSTRINGLIT(tmp56,121,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection6.diskSection1.disk_section_heatCapacitor.T, has value: ");
  modelica_string tmp57;
  modelica_metatype tmpMeta58;
  static int tmp59 = 0;
  if(!tmp59)
  {
    tmp55 = GreaterEq((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[17]] /* disk.twoFaceDiskSection6.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection6.diskSection1.disk_section_heatCapacitor.der_T) */),0.0);
    if(!tmp55)
    {
      tmp57 = modelica_real_to_modelica_string_format((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[17]] /* disk.twoFaceDiskSection6.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection6.diskSection1.disk_section_heatCapacitor.der_T) */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta58 = stringAppend(MMC_REFSTRINGLIT(tmp56),tmp57);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection6.diskSection1.disk_section_heatCapacitor.T >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta58));
        } else {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta58));
        }
      }
      tmp59 = 1;
    }
  }
  threadData->lastEquationSolved = 4291;
}

/*
equation index: 4292
type: ALGORITHM

  assert(disk.twoFaceDiskSection6.diskSection2.disk_section_heatCapacitor.T >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection6.diskSection2.disk_section_heatCapacitor.T, has value: " + String(disk.twoFaceDiskSection6.diskSection2.disk_section_heatCapacitor.T, "g"));
*/
void RIMAEL_Reactor_eqFunction_4292(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4292};
  modelica_boolean tmp60;
  static const MMC_DEFSTRINGLIT(tmp61,121,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection6.diskSection2.disk_section_heatCapacitor.T, has value: ");
  modelica_string tmp62;
  modelica_metatype tmpMeta63;
  static int tmp64 = 0;
  if(!tmp64)
  {
    tmp60 = GreaterEq((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[18]] /* disk.twoFaceDiskSection6.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection6.diskSection2.disk_section_heatCapacitor.der_T) */),0.0);
    if(!tmp60)
    {
      tmp62 = modelica_real_to_modelica_string_format((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[18]] /* disk.twoFaceDiskSection6.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection6.diskSection2.disk_section_heatCapacitor.der_T) */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta63 = stringAppend(MMC_REFSTRINGLIT(tmp61),tmp62);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection6.diskSection2.disk_section_heatCapacitor.T >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta63));
        } else {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta63));
        }
      }
      tmp64 = 1;
    }
  }
  threadData->lastEquationSolved = 4292;
}

/*
equation index: 4293
type: ALGORITHM

  assert(disk.twoFaceDiskSection7.diskSection1.disk_section_heatCapacitor.T >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection7.diskSection1.disk_section_heatCapacitor.T, has value: " + String(disk.twoFaceDiskSection7.diskSection1.disk_section_heatCapacitor.T, "g"));
*/
void RIMAEL_Reactor_eqFunction_4293(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4293};
  modelica_boolean tmp65;
  static const MMC_DEFSTRINGLIT(tmp66,121,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection7.diskSection1.disk_section_heatCapacitor.T, has value: ");
  modelica_string tmp67;
  modelica_metatype tmpMeta68;
  static int tmp69 = 0;
  if(!tmp69)
  {
    tmp65 = GreaterEq((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[19]] /* disk.twoFaceDiskSection7.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection7.diskSection1.disk_section_heatCapacitor.der_T) */),0.0);
    if(!tmp65)
    {
      tmp67 = modelica_real_to_modelica_string_format((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[19]] /* disk.twoFaceDiskSection7.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection7.diskSection1.disk_section_heatCapacitor.der_T) */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta68 = stringAppend(MMC_REFSTRINGLIT(tmp66),tmp67);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection7.diskSection1.disk_section_heatCapacitor.T >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta68));
        } else {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta68));
        }
      }
      tmp69 = 1;
    }
  }
  threadData->lastEquationSolved = 4293;
}

/*
equation index: 4294
type: ALGORITHM

  assert(disk.twoFaceDiskSection7.diskSection2.disk_section_heatCapacitor.T >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection7.diskSection2.disk_section_heatCapacitor.T, has value: " + String(disk.twoFaceDiskSection7.diskSection2.disk_section_heatCapacitor.T, "g"));
*/
void RIMAEL_Reactor_eqFunction_4294(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4294};
  modelica_boolean tmp70;
  static const MMC_DEFSTRINGLIT(tmp71,121,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection7.diskSection2.disk_section_heatCapacitor.T, has value: ");
  modelica_string tmp72;
  modelica_metatype tmpMeta73;
  static int tmp74 = 0;
  if(!tmp74)
  {
    tmp70 = GreaterEq((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[20]] /* disk.twoFaceDiskSection7.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection7.diskSection2.disk_section_heatCapacitor.der_T) */),0.0);
    if(!tmp70)
    {
      tmp72 = modelica_real_to_modelica_string_format((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[20]] /* disk.twoFaceDiskSection7.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection7.diskSection2.disk_section_heatCapacitor.der_T) */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta73 = stringAppend(MMC_REFSTRINGLIT(tmp71),tmp72);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection7.diskSection2.disk_section_heatCapacitor.T >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta73));
        } else {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta73));
        }
      }
      tmp74 = 1;
    }
  }
  threadData->lastEquationSolved = 4294;
}

/*
equation index: 4295
type: ALGORITHM

  assert(disk.twoFaceDiskSection8.diskSection1.disk_section_heatCapacitor.T >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection8.diskSection1.disk_section_heatCapacitor.T, has value: " + String(disk.twoFaceDiskSection8.diskSection1.disk_section_heatCapacitor.T, "g"));
*/
void RIMAEL_Reactor_eqFunction_4295(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4295};
  modelica_boolean tmp75;
  static const MMC_DEFSTRINGLIT(tmp76,121,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection8.diskSection1.disk_section_heatCapacitor.T, has value: ");
  modelica_string tmp77;
  modelica_metatype tmpMeta78;
  static int tmp79 = 0;
  if(!tmp79)
  {
    tmp75 = GreaterEq((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[21]] /* disk.twoFaceDiskSection8.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection8.diskSection1.disk_section_heatCapacitor.der_T) */),0.0);
    if(!tmp75)
    {
      tmp77 = modelica_real_to_modelica_string_format((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[21]] /* disk.twoFaceDiskSection8.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection8.diskSection1.disk_section_heatCapacitor.der_T) */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta78 = stringAppend(MMC_REFSTRINGLIT(tmp76),tmp77);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection8.diskSection1.disk_section_heatCapacitor.T >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta78));
        } else {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta78));
        }
      }
      tmp79 = 1;
    }
  }
  threadData->lastEquationSolved = 4295;
}

/*
equation index: 4296
type: ALGORITHM

  assert(disk.twoFaceDiskSection8.diskSection2.disk_section_heatCapacitor.T >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection8.diskSection2.disk_section_heatCapacitor.T, has value: " + String(disk.twoFaceDiskSection8.diskSection2.disk_section_heatCapacitor.T, "g"));
*/
void RIMAEL_Reactor_eqFunction_4296(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4296};
  modelica_boolean tmp80;
  static const MMC_DEFSTRINGLIT(tmp81,121,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection8.diskSection2.disk_section_heatCapacitor.T, has value: ");
  modelica_string tmp82;
  modelica_metatype tmpMeta83;
  static int tmp84 = 0;
  if(!tmp84)
  {
    tmp80 = GreaterEq((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[22]] /* disk.twoFaceDiskSection8.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection8.diskSection2.disk_section_heatCapacitor.der_T) */),0.0);
    if(!tmp80)
    {
      tmp82 = modelica_real_to_modelica_string_format((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[22]] /* disk.twoFaceDiskSection8.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection8.diskSection2.disk_section_heatCapacitor.der_T) */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta83 = stringAppend(MMC_REFSTRINGLIT(tmp81),tmp82);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection8.diskSection2.disk_section_heatCapacitor.T >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta83));
        } else {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta83));
        }
      }
      tmp84 = 1;
    }
  }
  threadData->lastEquationSolved = 4296;
}

/*
equation index: 4297
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection1.disk_section_heatCapacitor.T >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.diskSection1.disk_section_heatCapacitor.T, has value: " + String(disk.twoFaceDiskSection9.diskSection1.disk_section_heatCapacitor.T, "g"));
*/
void RIMAEL_Reactor_eqFunction_4297(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4297};
  modelica_boolean tmp85;
  static const MMC_DEFSTRINGLIT(tmp86,121,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.diskSection1.disk_section_heatCapacitor.T, has value: ");
  modelica_string tmp87;
  modelica_metatype tmpMeta88;
  static int tmp89 = 0;
  if(!tmp89)
  {
    tmp85 = GreaterEq((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[23]] /* disk.twoFaceDiskSection9.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection9.diskSection1.disk_section_heatCapacitor.der_T) */),0.0);
    if(!tmp85)
    {
      tmp87 = modelica_real_to_modelica_string_format((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[23]] /* disk.twoFaceDiskSection9.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection9.diskSection1.disk_section_heatCapacitor.der_T) */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta88 = stringAppend(MMC_REFSTRINGLIT(tmp86),tmp87);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection1.disk_section_heatCapacitor.T >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta88));
        } else {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta88));
        }
      }
      tmp89 = 1;
    }
  }
  threadData->lastEquationSolved = 4297;
}

/*
equation index: 4298
type: ALGORITHM

  assert(disk.twoFaceDiskSection9.diskSection2.disk_section_heatCapacitor.T >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.diskSection2.disk_section_heatCapacitor.T, has value: " + String(disk.twoFaceDiskSection9.diskSection2.disk_section_heatCapacitor.T, "g"));
*/
void RIMAEL_Reactor_eqFunction_4298(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4298};
  modelica_boolean tmp90;
  static const MMC_DEFSTRINGLIT(tmp91,121,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection9.diskSection2.disk_section_heatCapacitor.T, has value: ");
  modelica_string tmp92;
  modelica_metatype tmpMeta93;
  static int tmp94 = 0;
  if(!tmp94)
  {
    tmp90 = GreaterEq((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[24]] /* disk.twoFaceDiskSection9.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection9.diskSection2.disk_section_heatCapacitor.der_T) */),0.0);
    if(!tmp90)
    {
      tmp92 = modelica_real_to_modelica_string_format((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[24]] /* disk.twoFaceDiskSection9.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection9.diskSection2.disk_section_heatCapacitor.der_T) */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta93 = stringAppend(MMC_REFSTRINGLIT(tmp91),tmp92);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection9.diskSection2.disk_section_heatCapacitor.T >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta93));
        } else {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta93));
        }
      }
      tmp94 = 1;
    }
  }
  threadData->lastEquationSolved = 4298;
}

/*
equation index: 4299
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection1.disk_section_heatCapacitor.T >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.diskSection1.disk_section_heatCapacitor.T, has value: " + String(disk.twoFaceDiskSection10.diskSection1.disk_section_heatCapacitor.T, "g"));
*/
void RIMAEL_Reactor_eqFunction_4299(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4299};
  modelica_boolean tmp95;
  static const MMC_DEFSTRINGLIT(tmp96,122,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.diskSection1.disk_section_heatCapacitor.T, has value: ");
  modelica_string tmp97;
  modelica_metatype tmpMeta98;
  static int tmp99 = 0;
  if(!tmp99)
  {
    tmp95 = GreaterEq((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[3]] /* disk.twoFaceDiskSection10.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection10.diskSection1.disk_section_heatCapacitor.der_T) */),0.0);
    if(!tmp95)
    {
      tmp97 = modelica_real_to_modelica_string_format((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[3]] /* disk.twoFaceDiskSection10.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection10.diskSection1.disk_section_heatCapacitor.der_T) */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta98 = stringAppend(MMC_REFSTRINGLIT(tmp96),tmp97);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection1.disk_section_heatCapacitor.T >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta98));
        } else {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta98));
        }
      }
      tmp99 = 1;
    }
  }
  threadData->lastEquationSolved = 4299;
}

/*
equation index: 4300
type: ALGORITHM

  assert(disk.twoFaceDiskSection10.diskSection2.disk_section_heatCapacitor.T >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.diskSection2.disk_section_heatCapacitor.T, has value: " + String(disk.twoFaceDiskSection10.diskSection2.disk_section_heatCapacitor.T, "g"));
*/
void RIMAEL_Reactor_eqFunction_4300(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4300};
  modelica_boolean tmp100;
  static const MMC_DEFSTRINGLIT(tmp101,122,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection10.diskSection2.disk_section_heatCapacitor.T, has value: ");
  modelica_string tmp102;
  modelica_metatype tmpMeta103;
  static int tmp104 = 0;
  if(!tmp104)
  {
    tmp100 = GreaterEq((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[4]] /* disk.twoFaceDiskSection10.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection10.diskSection2.disk_section_heatCapacitor.der_T) */),0.0);
    if(!tmp100)
    {
      tmp102 = modelica_real_to_modelica_string_format((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[4]] /* disk.twoFaceDiskSection10.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection10.diskSection2.disk_section_heatCapacitor.der_T) */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta103 = stringAppend(MMC_REFSTRINGLIT(tmp101),tmp102);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection10.diskSection2.disk_section_heatCapacitor.T >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta103));
        } else {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta103));
        }
      }
      tmp104 = 1;
    }
  }
  threadData->lastEquationSolved = 4300;
}

/*
equation index: 4301
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection1.disk_section_heatCapacitor.T >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.diskSection1.disk_section_heatCapacitor.T, has value: " + String(disk.twoFaceDiskSection11.diskSection1.disk_section_heatCapacitor.T, "g"));
*/
void RIMAEL_Reactor_eqFunction_4301(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4301};
  modelica_boolean tmp105;
  static const MMC_DEFSTRINGLIT(tmp106,122,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.diskSection1.disk_section_heatCapacitor.T, has value: ");
  modelica_string tmp107;
  modelica_metatype tmpMeta108;
  static int tmp109 = 0;
  if(!tmp109)
  {
    tmp105 = GreaterEq((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[5]] /* disk.twoFaceDiskSection11.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection11.diskSection1.disk_section_heatCapacitor.der_T) */),0.0);
    if(!tmp105)
    {
      tmp107 = modelica_real_to_modelica_string_format((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[5]] /* disk.twoFaceDiskSection11.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection11.diskSection1.disk_section_heatCapacitor.der_T) */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta108 = stringAppend(MMC_REFSTRINGLIT(tmp106),tmp107);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection1.disk_section_heatCapacitor.T >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta108));
        } else {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta108));
        }
      }
      tmp109 = 1;
    }
  }
  threadData->lastEquationSolved = 4301;
}

/*
equation index: 4302
type: ALGORITHM

  assert(disk.twoFaceDiskSection11.diskSection2.disk_section_heatCapacitor.T >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.diskSection2.disk_section_heatCapacitor.T, has value: " + String(disk.twoFaceDiskSection11.diskSection2.disk_section_heatCapacitor.T, "g"));
*/
void RIMAEL_Reactor_eqFunction_4302(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4302};
  modelica_boolean tmp110;
  static const MMC_DEFSTRINGLIT(tmp111,122,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection11.diskSection2.disk_section_heatCapacitor.T, has value: ");
  modelica_string tmp112;
  modelica_metatype tmpMeta113;
  static int tmp114 = 0;
  if(!tmp114)
  {
    tmp110 = GreaterEq((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[6]] /* disk.twoFaceDiskSection11.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection11.diskSection2.disk_section_heatCapacitor.der_T) */),0.0);
    if(!tmp110)
    {
      tmp112 = modelica_real_to_modelica_string_format((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[6]] /* disk.twoFaceDiskSection11.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection11.diskSection2.disk_section_heatCapacitor.der_T) */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta113 = stringAppend(MMC_REFSTRINGLIT(tmp111),tmp112);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection11.diskSection2.disk_section_heatCapacitor.T >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta113));
        } else {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta113));
        }
      }
      tmp114 = 1;
    }
  }
  threadData->lastEquationSolved = 4302;
}

/*
equation index: 4303
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection1.disk_section_heatCapacitor.T >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.diskSection1.disk_section_heatCapacitor.T, has value: " + String(disk.twoFaceDiskSection12.diskSection1.disk_section_heatCapacitor.T, "g"));
*/
void RIMAEL_Reactor_eqFunction_4303(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4303};
  modelica_boolean tmp115;
  static const MMC_DEFSTRINGLIT(tmp116,122,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.diskSection1.disk_section_heatCapacitor.T, has value: ");
  modelica_string tmp117;
  modelica_metatype tmpMeta118;
  static int tmp119 = 0;
  if(!tmp119)
  {
    tmp115 = GreaterEq((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[7]] /* disk.twoFaceDiskSection12.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection12.diskSection1.disk_section_heatCapacitor.der_T) */),0.0);
    if(!tmp115)
    {
      tmp117 = modelica_real_to_modelica_string_format((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[7]] /* disk.twoFaceDiskSection12.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection12.diskSection1.disk_section_heatCapacitor.der_T) */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta118 = stringAppend(MMC_REFSTRINGLIT(tmp116),tmp117);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection1.disk_section_heatCapacitor.T >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta118));
        } else {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta118));
        }
      }
      tmp119 = 1;
    }
  }
  threadData->lastEquationSolved = 4303;
}

/*
equation index: 4304
type: ALGORITHM

  assert(disk.twoFaceDiskSection12.diskSection2.disk_section_heatCapacitor.T >= 0.0, "Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.diskSection2.disk_section_heatCapacitor.T, has value: " + String(disk.twoFaceDiskSection12.diskSection2.disk_section_heatCapacitor.T, "g"));
*/
void RIMAEL_Reactor_eqFunction_4304(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4304};
  modelica_boolean tmp120;
  static const MMC_DEFSTRINGLIT(tmp121,122,"Variable violating min constraint: 0.0 <= disk.twoFaceDiskSection12.diskSection2.disk_section_heatCapacitor.T, has value: ");
  modelica_string tmp122;
  modelica_metatype tmpMeta123;
  static int tmp124 = 0;
  if(!tmp124)
  {
    tmp120 = GreaterEq((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[8]] /* disk.twoFaceDiskSection12.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection12.diskSection2.disk_section_heatCapacitor.der_T) */),0.0);
    if(!tmp120)
    {
      tmp122 = modelica_real_to_modelica_string_format((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[8]] /* disk.twoFaceDiskSection12.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection12.diskSection2.disk_section_heatCapacitor.der_T) */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta123 = stringAppend(MMC_REFSTRINGLIT(tmp121),tmp122);
      {
        const char* assert_cond = "(disk.twoFaceDiskSection12.diskSection2.disk_section_heatCapacitor.T >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta123));
        } else {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Components/HeatCapacitor.mo",5,3,6,29,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta123));
        }
      }
      tmp124 = 1;
    }
  }
  threadData->lastEquationSolved = 4304;
}

/*
equation index: 4305
type: ALGORITHM

  assert(disk.fuel_port_cond.T >= 0.0, "Variable violating min constraint: 0.0 <= disk.fuel_port_cond.T, has value: " + String(disk.fuel_port_cond.T, "g"));
*/
void RIMAEL_Reactor_eqFunction_4305(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4305};
  modelica_boolean tmp125;
  static const MMC_DEFSTRINGLIT(tmp126,76,"Variable violating min constraint: 0.0 <= disk.fuel_port_cond.T, has value: ");
  modelica_string tmp127;
  modelica_metatype tmpMeta128;
  static int tmp129 = 0;
  if(!tmp129)
  {
    tmp125 = GreaterEq((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* disk.fuel_port_cond.T variable */),0.0);
    if(!tmp125)
    {
      tmp127 = modelica_real_to_modelica_string_format((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* disk.fuel_port_cond.T variable */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta128 = stringAppend(MMC_REFSTRINGLIT(tmp126),tmp127);
      {
        const char* assert_cond = "(disk.fuel_port_cond.T >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Interfaces/HeatPort.mo",3,3,3,38,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta128));
        } else {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Interfaces/HeatPort.mo",3,3,3,38,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta128));
        }
      }
      tmp129 = 1;
    }
  }
  threadData->lastEquationSolved = 4305;
}

/*
equation index: 4306
type: ALGORITHM

  assert(disk.fuel_port2_cond.T >= 0.0, "Variable violating min constraint: 0.0 <= disk.fuel_port2_cond.T, has value: " + String(disk.fuel_port2_cond.T, "g"));
*/
void RIMAEL_Reactor_eqFunction_4306(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,4306};
  modelica_boolean tmp130;
  static const MMC_DEFSTRINGLIT(tmp131,77,"Variable violating min constraint: 0.0 <= disk.fuel_port2_cond.T, has value: ");
  modelica_string tmp132;
  modelica_metatype tmpMeta133;
  static int tmp134 = 0;
  if(!tmp134)
  {
    tmp130 = GreaterEq((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[166]] /* disk.fuel_port2_cond.T variable */),0.0);
    if(!tmp130)
    {
      tmp132 = modelica_real_to_modelica_string_format((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[166]] /* disk.fuel_port2_cond.T variable */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta133 = stringAppend(MMC_REFSTRINGLIT(tmp131),tmp132);
      {
        const char* assert_cond = "(disk.fuel_port2_cond.T >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Interfaces/HeatPort.mo",3,3,3,38,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta133));
        } else {
          FILE_INFO info = {"C:/Users/alexi/AppData/Roaming/.openmodelica/libraries/Modelica 4.1.0+maint.om/Thermal/HeatTransfer/Interfaces/HeatPort.mo",3,3,3,38,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta133));
        }
      }
      tmp134 = 1;
    }
  }
  threadData->lastEquationSolved = 4306;
}
/* function to check assert after a step is done */
OMC_DISABLE_OPT
int RIMAEL_Reactor_checkForAsserts(DATA *data, threadData_t *threadData)
{
  static void (*const eqFunctions[27])(DATA*, threadData_t*) = {
    RIMAEL_Reactor_eqFunction_4280,
    RIMAEL_Reactor_eqFunction_4281,
    RIMAEL_Reactor_eqFunction_4282,
    RIMAEL_Reactor_eqFunction_4283,
    RIMAEL_Reactor_eqFunction_4284,
    RIMAEL_Reactor_eqFunction_4285,
    RIMAEL_Reactor_eqFunction_4286,
    RIMAEL_Reactor_eqFunction_4287,
    RIMAEL_Reactor_eqFunction_4288,
    RIMAEL_Reactor_eqFunction_4289,
    RIMAEL_Reactor_eqFunction_4290,
    RIMAEL_Reactor_eqFunction_4291,
    RIMAEL_Reactor_eqFunction_4292,
    RIMAEL_Reactor_eqFunction_4293,
    RIMAEL_Reactor_eqFunction_4294,
    RIMAEL_Reactor_eqFunction_4295,
    RIMAEL_Reactor_eqFunction_4296,
    RIMAEL_Reactor_eqFunction_4297,
    RIMAEL_Reactor_eqFunction_4298,
    RIMAEL_Reactor_eqFunction_4299,
    RIMAEL_Reactor_eqFunction_4300,
    RIMAEL_Reactor_eqFunction_4301,
    RIMAEL_Reactor_eqFunction_4302,
    RIMAEL_Reactor_eqFunction_4303,
    RIMAEL_Reactor_eqFunction_4304,
    RIMAEL_Reactor_eqFunction_4305,
    RIMAEL_Reactor_eqFunction_4306
  };
  
  for (int id = 0; id < 27; id++) {
    eqFunctions[id](data, threadData);
  }
  
  return 0;
}

#if defined(__cplusplus)
}
#endif
