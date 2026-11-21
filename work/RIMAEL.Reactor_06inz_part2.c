#include "RIMAEL.Reactor_model.h"
#if defined(__cplusplus)
extern "C" {
#endif
extern void RIMAEL_Reactor_eqFunction_2333(DATA *data, threadData_t *threadData);


/*
equation index: 918
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.ovl_TPV.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection5.diskSection2.ovl_TPV.ms1b_deg - disk.twoFaceDiskSection5.diskSection2.ovl_TPV.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_918(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,918};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1053]] /* disk.twoFaceDiskSection5.diskSection2.ovl_TPV.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[862]] /* disk.twoFaceDiskSection5.diskSection2.ovl_TPV.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[861]] /* disk.twoFaceDiskSection5.diskSection2.ovl_TPV.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 918;
}
extern void RIMAEL_Reactor_eqFunction_2319(DATA *data, threadData_t *threadData);


/*
equation index: 920
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.conduction_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection5.diskSection2.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_920(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,920};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1022]] /* disk.twoFaceDiskSection5.diskSection2.conduction_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1050]] /* disk.twoFaceDiskSection5.diskSection2.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 920;
}

/*
equation index: 921
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.conduction_TPV.Q_flow = disk.twoFaceDiskSection5.diskSection2.conduction_TPV.fclamped * disk.twoFaceDiskSection5.diskSection2.conduction_TPV.G * disk.twoFaceDiskSection5.diskSection2.conduction_TPV.dT
*/
void RIMAEL_Reactor_eqFunction_921(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,921};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1020]] /* disk.twoFaceDiskSection5.diskSection2.conduction_TPV.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1022]] /* disk.twoFaceDiskSection5.diskSection2.conduction_TPV.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1019]] /* disk.twoFaceDiskSection5.diskSection2.conduction_TPV.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1021]] /* disk.twoFaceDiskSection5.diskSection2.conduction_TPV.dT variable */)));
  threadData->lastEquationSolved = 921;
}

/*
equation index: 922
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.fracRad_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection5.diskSection2.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_922(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,922};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1039]] /* disk.twoFaceDiskSection5.diskSection2.fracRad_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1050]] /* disk.twoFaceDiskSection5.diskSection2.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 922;
}
extern void RIMAEL_Reactor_eqFunction_2323(DATA *data, threadData_t *threadData);


/*
equation index: 924
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.ovl_fuel.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection5.diskSection2.ovl_fuel.ms1b_deg - disk.twoFaceDiskSection5.diskSection2.ovl_fuel.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_924(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,924};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1059]] /* disk.twoFaceDiskSection5.diskSection2.ovl_fuel.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[866]] /* disk.twoFaceDiskSection5.diskSection2.ovl_fuel.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[865]] /* disk.twoFaceDiskSection5.diskSection2.ovl_fuel.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 924;
}
extern void RIMAEL_Reactor_eqFunction_2310(DATA *data, threadData_t *threadData);


/*
equation index: 926
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.conduction_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection5.diskSection2.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_926(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,926};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1026]] /* disk.twoFaceDiskSection5.diskSection2.conduction_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1056]] /* disk.twoFaceDiskSection5.diskSection2.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 926;
}

/*
equation index: 927
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.fracRad_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection5.diskSection2.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_927(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,927};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1042]] /* disk.twoFaceDiskSection5.diskSection2.fracRad_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1056]] /* disk.twoFaceDiskSection5.diskSection2.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 927;
}
extern void RIMAEL_Reactor_eqFunction_2313(DATA *data, threadData_t *threadData);


/*
equation index: 929
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.ovl_shield1.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection5.diskSection2.ovl_shield1.ms1b_deg - disk.twoFaceDiskSection5.diskSection2.ovl_shield1.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_929(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,929};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1065]] /* disk.twoFaceDiskSection5.diskSection2.ovl_shield1.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[870]] /* disk.twoFaceDiskSection5.diskSection2.ovl_shield1.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[869]] /* disk.twoFaceDiskSection5.diskSection2.ovl_shield1.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 929;
}
extern void RIMAEL_Reactor_eqFunction_2300(DATA *data, threadData_t *threadData);


/*
equation index: 931
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.conduction_shield.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection5.diskSection2.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_931(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,931};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1030]] /* disk.twoFaceDiskSection5.diskSection2.conduction_shield.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1062]] /* disk.twoFaceDiskSection5.diskSection2.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 931;
}

/*
equation index: 932
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.conduction_shield.Q_flow = disk.twoFaceDiskSection5.diskSection2.conduction_shield.fclamped * disk.twoFaceDiskSection5.diskSection2.conduction_shield.G * disk.twoFaceDiskSection5.diskSection2.conduction_shield.dT
*/
void RIMAEL_Reactor_eqFunction_932(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,932};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1028]] /* disk.twoFaceDiskSection5.diskSection2.conduction_shield.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1030]] /* disk.twoFaceDiskSection5.diskSection2.conduction_shield.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1027]] /* disk.twoFaceDiskSection5.diskSection2.conduction_shield.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1029]] /* disk.twoFaceDiskSection5.diskSection2.conduction_shield.dT variable */)));
  threadData->lastEquationSolved = 932;
}

/*
equation index: 933
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.fracRad_shield1.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection5.diskSection2.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_933(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,933};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1045]] /* disk.twoFaceDiskSection5.diskSection2.fracRad_shield1.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1062]] /* disk.twoFaceDiskSection5.diskSection2.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 933;
}
extern void RIMAEL_Reactor_eqFunction_2304(DATA *data, threadData_t *threadData);


/*
equation index: 935
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.ovl_shield2.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection6.diskSection1.ovl_shield2.ms1b_deg - disk.twoFaceDiskSection6.diskSection1.ovl_shield2.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_935(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,935};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1128]] /* disk.twoFaceDiskSection6.diskSection1.ovl_shield2.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[931]] /* disk.twoFaceDiskSection6.diskSection1.ovl_shield2.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[930]] /* disk.twoFaceDiskSection6.diskSection1.ovl_shield2.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 935;
}
extern void RIMAEL_Reactor_eqFunction_2290(DATA *data, threadData_t *threadData);


/*
equation index: 937
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.conduction_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection6.diskSection1.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_937(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,937};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1091]] /* disk.twoFaceDiskSection6.diskSection1.conduction_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1125]] /* disk.twoFaceDiskSection6.diskSection1.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 937;
}

/*
equation index: 938
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.conduction_shield2.Q_flow = disk.twoFaceDiskSection6.diskSection1.conduction_shield2.fclamped * disk.twoFaceDiskSection6.diskSection1.conduction_shield2.G * disk.twoFaceDiskSection6.diskSection1.conduction_shield2.dT
*/
void RIMAEL_Reactor_eqFunction_938(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,938};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1089]] /* disk.twoFaceDiskSection6.diskSection1.conduction_shield2.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1091]] /* disk.twoFaceDiskSection6.diskSection1.conduction_shield2.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1088]] /* disk.twoFaceDiskSection6.diskSection1.conduction_shield2.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1090]] /* disk.twoFaceDiskSection6.diskSection1.conduction_shield2.dT variable */)));
  threadData->lastEquationSolved = 938;
}

/*
equation index: 939
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.fracRad_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection6.diskSection1.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_939(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,939};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1105]] /* disk.twoFaceDiskSection6.diskSection1.fracRad_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1125]] /* disk.twoFaceDiskSection6.diskSection1.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 939;
}
extern void RIMAEL_Reactor_eqFunction_2294(DATA *data, threadData_t *threadData);


/*
equation index: 941
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.ovl_TPV.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection6.diskSection1.ovl_TPV.ms1b_deg - disk.twoFaceDiskSection6.diskSection1.ovl_TPV.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_941(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,941};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1110]] /* disk.twoFaceDiskSection6.diskSection1.ovl_TPV.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[919]] /* disk.twoFaceDiskSection6.diskSection1.ovl_TPV.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[918]] /* disk.twoFaceDiskSection6.diskSection1.ovl_TPV.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 941;
}
extern void RIMAEL_Reactor_eqFunction_2280(DATA *data, threadData_t *threadData);


/*
equation index: 943
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.conduction_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection6.diskSection1.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_943(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,943};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1079]] /* disk.twoFaceDiskSection6.diskSection1.conduction_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1107]] /* disk.twoFaceDiskSection6.diskSection1.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 943;
}

/*
equation index: 944
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.conduction_TPV.Q_flow = disk.twoFaceDiskSection6.diskSection1.conduction_TPV.fclamped * disk.twoFaceDiskSection6.diskSection1.conduction_TPV.G * disk.twoFaceDiskSection6.diskSection1.conduction_TPV.dT
*/
void RIMAEL_Reactor_eqFunction_944(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,944};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1077]] /* disk.twoFaceDiskSection6.diskSection1.conduction_TPV.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1079]] /* disk.twoFaceDiskSection6.diskSection1.conduction_TPV.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1076]] /* disk.twoFaceDiskSection6.diskSection1.conduction_TPV.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1078]] /* disk.twoFaceDiskSection6.diskSection1.conduction_TPV.dT variable */)));
  threadData->lastEquationSolved = 944;
}

/*
equation index: 945
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.fracRad_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection6.diskSection1.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_945(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,945};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1096]] /* disk.twoFaceDiskSection6.diskSection1.fracRad_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1107]] /* disk.twoFaceDiskSection6.diskSection1.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 945;
}
extern void RIMAEL_Reactor_eqFunction_2284(DATA *data, threadData_t *threadData);


/*
equation index: 947
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.ovl_fuel.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection6.diskSection1.ovl_fuel.ms1b_deg - disk.twoFaceDiskSection6.diskSection1.ovl_fuel.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_947(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,947};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1116]] /* disk.twoFaceDiskSection6.diskSection1.ovl_fuel.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[923]] /* disk.twoFaceDiskSection6.diskSection1.ovl_fuel.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[922]] /* disk.twoFaceDiskSection6.diskSection1.ovl_fuel.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 947;
}
extern void RIMAEL_Reactor_eqFunction_2271(DATA *data, threadData_t *threadData);


/*
equation index: 949
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.conduction_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection6.diskSection1.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_949(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,949};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1083]] /* disk.twoFaceDiskSection6.diskSection1.conduction_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1113]] /* disk.twoFaceDiskSection6.diskSection1.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 949;
}

/*
equation index: 950
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.fracRad_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection6.diskSection1.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_950(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,950};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1099]] /* disk.twoFaceDiskSection6.diskSection1.fracRad_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1113]] /* disk.twoFaceDiskSection6.diskSection1.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 950;
}
extern void RIMAEL_Reactor_eqFunction_2274(DATA *data, threadData_t *threadData);


/*
equation index: 952
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.ovl_shield1.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection6.diskSection1.ovl_shield1.ms1b_deg - disk.twoFaceDiskSection6.diskSection1.ovl_shield1.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_952(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,952};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1122]] /* disk.twoFaceDiskSection6.diskSection1.ovl_shield1.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[927]] /* disk.twoFaceDiskSection6.diskSection1.ovl_shield1.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[926]] /* disk.twoFaceDiskSection6.diskSection1.ovl_shield1.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 952;
}
extern void RIMAEL_Reactor_eqFunction_2261(DATA *data, threadData_t *threadData);


/*
equation index: 954
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.conduction_shield.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection6.diskSection1.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_954(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,954};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1087]] /* disk.twoFaceDiskSection6.diskSection1.conduction_shield.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1119]] /* disk.twoFaceDiskSection6.diskSection1.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 954;
}

/*
equation index: 955
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.conduction_shield.Q_flow = disk.twoFaceDiskSection6.diskSection1.conduction_shield.fclamped * disk.twoFaceDiskSection6.diskSection1.conduction_shield.G * disk.twoFaceDiskSection6.diskSection1.conduction_shield.dT
*/
void RIMAEL_Reactor_eqFunction_955(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,955};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1085]] /* disk.twoFaceDiskSection6.diskSection1.conduction_shield.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1087]] /* disk.twoFaceDiskSection6.diskSection1.conduction_shield.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1084]] /* disk.twoFaceDiskSection6.diskSection1.conduction_shield.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1086]] /* disk.twoFaceDiskSection6.diskSection1.conduction_shield.dT variable */)));
  threadData->lastEquationSolved = 955;
}

/*
equation index: 956
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.fracRad_shield1.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection6.diskSection1.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_956(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,956};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1102]] /* disk.twoFaceDiskSection6.diskSection1.fracRad_shield1.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1119]] /* disk.twoFaceDiskSection6.diskSection1.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 956;
}
extern void RIMAEL_Reactor_eqFunction_2265(DATA *data, threadData_t *threadData);


/*
equation index: 958
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.ovl_shield2.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection6.diskSection2.ovl_shield2.ms1b_deg - disk.twoFaceDiskSection6.diskSection2.ovl_shield2.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_958(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,958};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1182]] /* disk.twoFaceDiskSection6.diskSection2.ovl_shield2.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[983]] /* disk.twoFaceDiskSection6.diskSection2.ovl_shield2.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[982]] /* disk.twoFaceDiskSection6.diskSection2.ovl_shield2.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 958;
}
extern void RIMAEL_Reactor_eqFunction_2251(DATA *data, threadData_t *threadData);


/*
equation index: 960
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.conduction_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection6.diskSection2.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_960(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,960};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1145]] /* disk.twoFaceDiskSection6.diskSection2.conduction_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1179]] /* disk.twoFaceDiskSection6.diskSection2.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 960;
}

/*
equation index: 961
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.conduction_shield2.Q_flow = disk.twoFaceDiskSection6.diskSection2.conduction_shield2.fclamped * disk.twoFaceDiskSection6.diskSection2.conduction_shield2.G * disk.twoFaceDiskSection6.diskSection2.conduction_shield2.dT
*/
void RIMAEL_Reactor_eqFunction_961(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,961};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1143]] /* disk.twoFaceDiskSection6.diskSection2.conduction_shield2.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1145]] /* disk.twoFaceDiskSection6.diskSection2.conduction_shield2.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1142]] /* disk.twoFaceDiskSection6.diskSection2.conduction_shield2.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1144]] /* disk.twoFaceDiskSection6.diskSection2.conduction_shield2.dT variable */)));
  threadData->lastEquationSolved = 961;
}

/*
equation index: 962
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.fracRad_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection6.diskSection2.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_962(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,962};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1159]] /* disk.twoFaceDiskSection6.diskSection2.fracRad_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1179]] /* disk.twoFaceDiskSection6.diskSection2.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 962;
}
extern void RIMAEL_Reactor_eqFunction_2255(DATA *data, threadData_t *threadData);


/*
equation index: 964
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.ovl_TPV.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection6.diskSection2.ovl_TPV.ms1b_deg - disk.twoFaceDiskSection6.diskSection2.ovl_TPV.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_964(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,964};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1164]] /* disk.twoFaceDiskSection6.diskSection2.ovl_TPV.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[971]] /* disk.twoFaceDiskSection6.diskSection2.ovl_TPV.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[970]] /* disk.twoFaceDiskSection6.diskSection2.ovl_TPV.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 964;
}
extern void RIMAEL_Reactor_eqFunction_2241(DATA *data, threadData_t *threadData);


/*
equation index: 966
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.conduction_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection6.diskSection2.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_966(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,966};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1133]] /* disk.twoFaceDiskSection6.diskSection2.conduction_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1161]] /* disk.twoFaceDiskSection6.diskSection2.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 966;
}

/*
equation index: 967
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.conduction_TPV.Q_flow = disk.twoFaceDiskSection6.diskSection2.conduction_TPV.fclamped * disk.twoFaceDiskSection6.diskSection2.conduction_TPV.G * disk.twoFaceDiskSection6.diskSection2.conduction_TPV.dT
*/
void RIMAEL_Reactor_eqFunction_967(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,967};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1131]] /* disk.twoFaceDiskSection6.diskSection2.conduction_TPV.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1133]] /* disk.twoFaceDiskSection6.diskSection2.conduction_TPV.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1130]] /* disk.twoFaceDiskSection6.diskSection2.conduction_TPV.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1132]] /* disk.twoFaceDiskSection6.diskSection2.conduction_TPV.dT variable */)));
  threadData->lastEquationSolved = 967;
}

/*
equation index: 968
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.fracRad_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection6.diskSection2.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_968(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,968};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1150]] /* disk.twoFaceDiskSection6.diskSection2.fracRad_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1161]] /* disk.twoFaceDiskSection6.diskSection2.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 968;
}
extern void RIMAEL_Reactor_eqFunction_2245(DATA *data, threadData_t *threadData);


/*
equation index: 970
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.ovl_fuel.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection6.diskSection2.ovl_fuel.ms1b_deg - disk.twoFaceDiskSection6.diskSection2.ovl_fuel.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_970(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,970};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1170]] /* disk.twoFaceDiskSection6.diskSection2.ovl_fuel.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[975]] /* disk.twoFaceDiskSection6.diskSection2.ovl_fuel.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[974]] /* disk.twoFaceDiskSection6.diskSection2.ovl_fuel.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 970;
}
extern void RIMAEL_Reactor_eqFunction_2232(DATA *data, threadData_t *threadData);


/*
equation index: 972
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.conduction_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection6.diskSection2.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_972(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,972};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1137]] /* disk.twoFaceDiskSection6.diskSection2.conduction_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1167]] /* disk.twoFaceDiskSection6.diskSection2.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 972;
}

/*
equation index: 973
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.fracRad_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection6.diskSection2.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_973(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,973};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1153]] /* disk.twoFaceDiskSection6.diskSection2.fracRad_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1167]] /* disk.twoFaceDiskSection6.diskSection2.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 973;
}
extern void RIMAEL_Reactor_eqFunction_2235(DATA *data, threadData_t *threadData);


/*
equation index: 975
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.ovl_shield1.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection6.diskSection2.ovl_shield1.ms1b_deg - disk.twoFaceDiskSection6.diskSection2.ovl_shield1.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_975(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,975};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1176]] /* disk.twoFaceDiskSection6.diskSection2.ovl_shield1.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[979]] /* disk.twoFaceDiskSection6.diskSection2.ovl_shield1.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[978]] /* disk.twoFaceDiskSection6.diskSection2.ovl_shield1.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 975;
}
extern void RIMAEL_Reactor_eqFunction_2222(DATA *data, threadData_t *threadData);


/*
equation index: 977
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.conduction_shield.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection6.diskSection2.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_977(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,977};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1141]] /* disk.twoFaceDiskSection6.diskSection2.conduction_shield.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1173]] /* disk.twoFaceDiskSection6.diskSection2.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 977;
}

/*
equation index: 978
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.conduction_shield.Q_flow = disk.twoFaceDiskSection6.diskSection2.conduction_shield.fclamped * disk.twoFaceDiskSection6.diskSection2.conduction_shield.G * disk.twoFaceDiskSection6.diskSection2.conduction_shield.dT
*/
void RIMAEL_Reactor_eqFunction_978(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,978};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1139]] /* disk.twoFaceDiskSection6.diskSection2.conduction_shield.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1141]] /* disk.twoFaceDiskSection6.diskSection2.conduction_shield.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1138]] /* disk.twoFaceDiskSection6.diskSection2.conduction_shield.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1140]] /* disk.twoFaceDiskSection6.diskSection2.conduction_shield.dT variable */)));
  threadData->lastEquationSolved = 978;
}

/*
equation index: 979
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.fracRad_shield1.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection6.diskSection2.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_979(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,979};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1156]] /* disk.twoFaceDiskSection6.diskSection2.fracRad_shield1.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1173]] /* disk.twoFaceDiskSection6.diskSection2.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 979;
}
extern void RIMAEL_Reactor_eqFunction_2226(DATA *data, threadData_t *threadData);


/*
equation index: 981
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.ovl_shield2.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection7.diskSection1.ovl_shield2.ms1b_deg - disk.twoFaceDiskSection7.diskSection1.ovl_shield2.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_981(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,981};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1239]] /* disk.twoFaceDiskSection7.diskSection1.ovl_shield2.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1040]] /* disk.twoFaceDiskSection7.diskSection1.ovl_shield2.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1039]] /* disk.twoFaceDiskSection7.diskSection1.ovl_shield2.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 981;
}
extern void RIMAEL_Reactor_eqFunction_2212(DATA *data, threadData_t *threadData);


/*
equation index: 983
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.conduction_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection7.diskSection1.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_983(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,983};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1202]] /* disk.twoFaceDiskSection7.diskSection1.conduction_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1236]] /* disk.twoFaceDiskSection7.diskSection1.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 983;
}

/*
equation index: 984
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.conduction_shield2.Q_flow = disk.twoFaceDiskSection7.diskSection1.conduction_shield2.fclamped * disk.twoFaceDiskSection7.diskSection1.conduction_shield2.G * disk.twoFaceDiskSection7.diskSection1.conduction_shield2.dT
*/
void RIMAEL_Reactor_eqFunction_984(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,984};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1200]] /* disk.twoFaceDiskSection7.diskSection1.conduction_shield2.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1202]] /* disk.twoFaceDiskSection7.diskSection1.conduction_shield2.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1199]] /* disk.twoFaceDiskSection7.diskSection1.conduction_shield2.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1201]] /* disk.twoFaceDiskSection7.diskSection1.conduction_shield2.dT variable */)));
  threadData->lastEquationSolved = 984;
}

/*
equation index: 985
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.fracRad_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection7.diskSection1.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_985(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,985};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1216]] /* disk.twoFaceDiskSection7.diskSection1.fracRad_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1236]] /* disk.twoFaceDiskSection7.diskSection1.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 985;
}
extern void RIMAEL_Reactor_eqFunction_2216(DATA *data, threadData_t *threadData);


/*
equation index: 987
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.ovl_TPV.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection7.diskSection1.ovl_TPV.ms1b_deg - disk.twoFaceDiskSection7.diskSection1.ovl_TPV.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_987(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,987};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1221]] /* disk.twoFaceDiskSection7.diskSection1.ovl_TPV.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1028]] /* disk.twoFaceDiskSection7.diskSection1.ovl_TPV.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1027]] /* disk.twoFaceDiskSection7.diskSection1.ovl_TPV.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 987;
}
extern void RIMAEL_Reactor_eqFunction_2202(DATA *data, threadData_t *threadData);


/*
equation index: 989
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.conduction_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection7.diskSection1.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_989(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,989};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1190]] /* disk.twoFaceDiskSection7.diskSection1.conduction_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1218]] /* disk.twoFaceDiskSection7.diskSection1.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 989;
}

/*
equation index: 990
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.conduction_TPV.Q_flow = disk.twoFaceDiskSection7.diskSection1.conduction_TPV.fclamped * disk.twoFaceDiskSection7.diskSection1.conduction_TPV.G * disk.twoFaceDiskSection7.diskSection1.conduction_TPV.dT
*/
void RIMAEL_Reactor_eqFunction_990(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,990};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1188]] /* disk.twoFaceDiskSection7.diskSection1.conduction_TPV.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1190]] /* disk.twoFaceDiskSection7.diskSection1.conduction_TPV.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1187]] /* disk.twoFaceDiskSection7.diskSection1.conduction_TPV.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1189]] /* disk.twoFaceDiskSection7.diskSection1.conduction_TPV.dT variable */)));
  threadData->lastEquationSolved = 990;
}

/*
equation index: 991
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.fracRad_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection7.diskSection1.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_991(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,991};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1207]] /* disk.twoFaceDiskSection7.diskSection1.fracRad_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1218]] /* disk.twoFaceDiskSection7.diskSection1.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 991;
}
extern void RIMAEL_Reactor_eqFunction_2206(DATA *data, threadData_t *threadData);


/*
equation index: 993
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.ovl_fuel.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection7.diskSection1.ovl_fuel.ms1b_deg - disk.twoFaceDiskSection7.diskSection1.ovl_fuel.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_993(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,993};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1227]] /* disk.twoFaceDiskSection7.diskSection1.ovl_fuel.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1032]] /* disk.twoFaceDiskSection7.diskSection1.ovl_fuel.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1031]] /* disk.twoFaceDiskSection7.diskSection1.ovl_fuel.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 993;
}
extern void RIMAEL_Reactor_eqFunction_2193(DATA *data, threadData_t *threadData);


/*
equation index: 995
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.conduction_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection7.diskSection1.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_995(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,995};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1194]] /* disk.twoFaceDiskSection7.diskSection1.conduction_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1224]] /* disk.twoFaceDiskSection7.diskSection1.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 995;
}

/*
equation index: 996
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.fracRad_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection7.diskSection1.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_996(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,996};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1210]] /* disk.twoFaceDiskSection7.diskSection1.fracRad_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1224]] /* disk.twoFaceDiskSection7.diskSection1.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 996;
}
extern void RIMAEL_Reactor_eqFunction_2196(DATA *data, threadData_t *threadData);


/*
equation index: 998
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.ovl_shield1.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection7.diskSection1.ovl_shield1.ms1b_deg - disk.twoFaceDiskSection7.diskSection1.ovl_shield1.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_998(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,998};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1233]] /* disk.twoFaceDiskSection7.diskSection1.ovl_shield1.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1036]] /* disk.twoFaceDiskSection7.diskSection1.ovl_shield1.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1035]] /* disk.twoFaceDiskSection7.diskSection1.ovl_shield1.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 998;
}
extern void RIMAEL_Reactor_eqFunction_2183(DATA *data, threadData_t *threadData);


/*
equation index: 1000
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.conduction_shield.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection7.diskSection1.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_1000(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1000};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1198]] /* disk.twoFaceDiskSection7.diskSection1.conduction_shield.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1230]] /* disk.twoFaceDiskSection7.diskSection1.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 1000;
}

/*
equation index: 1001
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.conduction_shield.Q_flow = disk.twoFaceDiskSection7.diskSection1.conduction_shield.fclamped * disk.twoFaceDiskSection7.diskSection1.conduction_shield.G * disk.twoFaceDiskSection7.diskSection1.conduction_shield.dT
*/
void RIMAEL_Reactor_eqFunction_1001(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1001};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1196]] /* disk.twoFaceDiskSection7.diskSection1.conduction_shield.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1198]] /* disk.twoFaceDiskSection7.diskSection1.conduction_shield.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1195]] /* disk.twoFaceDiskSection7.diskSection1.conduction_shield.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1197]] /* disk.twoFaceDiskSection7.diskSection1.conduction_shield.dT variable */)));
  threadData->lastEquationSolved = 1001;
}

/*
equation index: 1002
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.fracRad_shield1.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection7.diskSection1.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_1002(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1002};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1213]] /* disk.twoFaceDiskSection7.diskSection1.fracRad_shield1.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1230]] /* disk.twoFaceDiskSection7.diskSection1.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 1002;
}
extern void RIMAEL_Reactor_eqFunction_2187(DATA *data, threadData_t *threadData);


/*
equation index: 1004
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.ovl_shield2.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection7.diskSection2.ovl_shield2.ms1b_deg - disk.twoFaceDiskSection7.diskSection2.ovl_shield2.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_1004(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1004};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1293]] /* disk.twoFaceDiskSection7.diskSection2.ovl_shield2.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1092]] /* disk.twoFaceDiskSection7.diskSection2.ovl_shield2.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1091]] /* disk.twoFaceDiskSection7.diskSection2.ovl_shield2.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 1004;
}
extern void RIMAEL_Reactor_eqFunction_2173(DATA *data, threadData_t *threadData);


/*
equation index: 1006
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.conduction_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection7.diskSection2.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_1006(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1006};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1256]] /* disk.twoFaceDiskSection7.diskSection2.conduction_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1290]] /* disk.twoFaceDiskSection7.diskSection2.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 1006;
}

/*
equation index: 1007
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.conduction_shield2.Q_flow = disk.twoFaceDiskSection7.diskSection2.conduction_shield2.fclamped * disk.twoFaceDiskSection7.diskSection2.conduction_shield2.G * disk.twoFaceDiskSection7.diskSection2.conduction_shield2.dT
*/
void RIMAEL_Reactor_eqFunction_1007(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1007};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1254]] /* disk.twoFaceDiskSection7.diskSection2.conduction_shield2.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1256]] /* disk.twoFaceDiskSection7.diskSection2.conduction_shield2.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1253]] /* disk.twoFaceDiskSection7.diskSection2.conduction_shield2.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1255]] /* disk.twoFaceDiskSection7.diskSection2.conduction_shield2.dT variable */)));
  threadData->lastEquationSolved = 1007;
}

/*
equation index: 1008
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.fracRad_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection7.diskSection2.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_1008(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1008};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1270]] /* disk.twoFaceDiskSection7.diskSection2.fracRad_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1290]] /* disk.twoFaceDiskSection7.diskSection2.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 1008;
}
extern void RIMAEL_Reactor_eqFunction_2177(DATA *data, threadData_t *threadData);


/*
equation index: 1010
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.ovl_TPV.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection7.diskSection2.ovl_TPV.ms1b_deg - disk.twoFaceDiskSection7.diskSection2.ovl_TPV.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_1010(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1010};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1275]] /* disk.twoFaceDiskSection7.diskSection2.ovl_TPV.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1080]] /* disk.twoFaceDiskSection7.diskSection2.ovl_TPV.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1079]] /* disk.twoFaceDiskSection7.diskSection2.ovl_TPV.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 1010;
}
extern void RIMAEL_Reactor_eqFunction_2163(DATA *data, threadData_t *threadData);


/*
equation index: 1012
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.conduction_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection7.diskSection2.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_1012(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1012};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1244]] /* disk.twoFaceDiskSection7.diskSection2.conduction_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1272]] /* disk.twoFaceDiskSection7.diskSection2.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 1012;
}

/*
equation index: 1013
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.conduction_TPV.Q_flow = disk.twoFaceDiskSection7.diskSection2.conduction_TPV.fclamped * disk.twoFaceDiskSection7.diskSection2.conduction_TPV.G * disk.twoFaceDiskSection7.diskSection2.conduction_TPV.dT
*/
void RIMAEL_Reactor_eqFunction_1013(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1013};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1242]] /* disk.twoFaceDiskSection7.diskSection2.conduction_TPV.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1244]] /* disk.twoFaceDiskSection7.diskSection2.conduction_TPV.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1241]] /* disk.twoFaceDiskSection7.diskSection2.conduction_TPV.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1243]] /* disk.twoFaceDiskSection7.diskSection2.conduction_TPV.dT variable */)));
  threadData->lastEquationSolved = 1013;
}

/*
equation index: 1014
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.fracRad_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection7.diskSection2.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_1014(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1014};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1261]] /* disk.twoFaceDiskSection7.diskSection2.fracRad_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1272]] /* disk.twoFaceDiskSection7.diskSection2.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 1014;
}
extern void RIMAEL_Reactor_eqFunction_2167(DATA *data, threadData_t *threadData);


/*
equation index: 1016
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.ovl_fuel.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection7.diskSection2.ovl_fuel.ms1b_deg - disk.twoFaceDiskSection7.diskSection2.ovl_fuel.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_1016(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1016};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1281]] /* disk.twoFaceDiskSection7.diskSection2.ovl_fuel.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1084]] /* disk.twoFaceDiskSection7.diskSection2.ovl_fuel.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1083]] /* disk.twoFaceDiskSection7.diskSection2.ovl_fuel.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 1016;
}
extern void RIMAEL_Reactor_eqFunction_2154(DATA *data, threadData_t *threadData);


/*
equation index: 1018
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.conduction_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection7.diskSection2.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_1018(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1018};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1248]] /* disk.twoFaceDiskSection7.diskSection2.conduction_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1278]] /* disk.twoFaceDiskSection7.diskSection2.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 1018;
}

/*
equation index: 1019
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.fracRad_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection7.diskSection2.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_1019(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1019};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1264]] /* disk.twoFaceDiskSection7.diskSection2.fracRad_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1278]] /* disk.twoFaceDiskSection7.diskSection2.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 1019;
}
extern void RIMAEL_Reactor_eqFunction_2157(DATA *data, threadData_t *threadData);


/*
equation index: 1021
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.ovl_shield1.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection7.diskSection2.ovl_shield1.ms1b_deg - disk.twoFaceDiskSection7.diskSection2.ovl_shield1.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_1021(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1021};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1287]] /* disk.twoFaceDiskSection7.diskSection2.ovl_shield1.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1088]] /* disk.twoFaceDiskSection7.diskSection2.ovl_shield1.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1087]] /* disk.twoFaceDiskSection7.diskSection2.ovl_shield1.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 1021;
}
extern void RIMAEL_Reactor_eqFunction_2144(DATA *data, threadData_t *threadData);


/*
equation index: 1023
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.conduction_shield.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection7.diskSection2.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_1023(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1023};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1252]] /* disk.twoFaceDiskSection7.diskSection2.conduction_shield.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1284]] /* disk.twoFaceDiskSection7.diskSection2.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 1023;
}

/*
equation index: 1024
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.conduction_shield.Q_flow = disk.twoFaceDiskSection7.diskSection2.conduction_shield.fclamped * disk.twoFaceDiskSection7.diskSection2.conduction_shield.G * disk.twoFaceDiskSection7.diskSection2.conduction_shield.dT
*/
void RIMAEL_Reactor_eqFunction_1024(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1024};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1250]] /* disk.twoFaceDiskSection7.diskSection2.conduction_shield.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1252]] /* disk.twoFaceDiskSection7.diskSection2.conduction_shield.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1249]] /* disk.twoFaceDiskSection7.diskSection2.conduction_shield.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1251]] /* disk.twoFaceDiskSection7.diskSection2.conduction_shield.dT variable */)));
  threadData->lastEquationSolved = 1024;
}

/*
equation index: 1025
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.fracRad_shield1.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection7.diskSection2.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_1025(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1025};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1267]] /* disk.twoFaceDiskSection7.diskSection2.fracRad_shield1.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1284]] /* disk.twoFaceDiskSection7.diskSection2.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 1025;
}
extern void RIMAEL_Reactor_eqFunction_2148(DATA *data, threadData_t *threadData);


/*
equation index: 1027
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.ovl_shield2.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection8.diskSection1.ovl_shield2.ms1b_deg - disk.twoFaceDiskSection8.diskSection1.ovl_shield2.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_1027(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1027};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1350]] /* disk.twoFaceDiskSection8.diskSection1.ovl_shield2.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1149]] /* disk.twoFaceDiskSection8.diskSection1.ovl_shield2.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1148]] /* disk.twoFaceDiskSection8.diskSection1.ovl_shield2.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 1027;
}
extern void RIMAEL_Reactor_eqFunction_2134(DATA *data, threadData_t *threadData);


/*
equation index: 1029
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.conduction_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection8.diskSection1.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_1029(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1029};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1313]] /* disk.twoFaceDiskSection8.diskSection1.conduction_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1347]] /* disk.twoFaceDiskSection8.diskSection1.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 1029;
}

/*
equation index: 1030
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.conduction_shield2.Q_flow = disk.twoFaceDiskSection8.diskSection1.conduction_shield2.fclamped * disk.twoFaceDiskSection8.diskSection1.conduction_shield2.G * disk.twoFaceDiskSection8.diskSection1.conduction_shield2.dT
*/
void RIMAEL_Reactor_eqFunction_1030(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1030};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1311]] /* disk.twoFaceDiskSection8.diskSection1.conduction_shield2.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1313]] /* disk.twoFaceDiskSection8.diskSection1.conduction_shield2.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1310]] /* disk.twoFaceDiskSection8.diskSection1.conduction_shield2.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1312]] /* disk.twoFaceDiskSection8.diskSection1.conduction_shield2.dT variable */)));
  threadData->lastEquationSolved = 1030;
}

/*
equation index: 1031
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.fracRad_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection8.diskSection1.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_1031(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1031};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1327]] /* disk.twoFaceDiskSection8.diskSection1.fracRad_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1347]] /* disk.twoFaceDiskSection8.diskSection1.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 1031;
}
extern void RIMAEL_Reactor_eqFunction_2138(DATA *data, threadData_t *threadData);


/*
equation index: 1033
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.ovl_TPV.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection8.diskSection1.ovl_TPV.ms1b_deg - disk.twoFaceDiskSection8.diskSection1.ovl_TPV.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_1033(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1033};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1332]] /* disk.twoFaceDiskSection8.diskSection1.ovl_TPV.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1137]] /* disk.twoFaceDiskSection8.diskSection1.ovl_TPV.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1136]] /* disk.twoFaceDiskSection8.diskSection1.ovl_TPV.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 1033;
}
extern void RIMAEL_Reactor_eqFunction_2124(DATA *data, threadData_t *threadData);


/*
equation index: 1035
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.conduction_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection8.diskSection1.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_1035(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1035};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1301]] /* disk.twoFaceDiskSection8.diskSection1.conduction_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1329]] /* disk.twoFaceDiskSection8.diskSection1.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 1035;
}

/*
equation index: 1036
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.conduction_TPV.Q_flow = disk.twoFaceDiskSection8.diskSection1.conduction_TPV.fclamped * disk.twoFaceDiskSection8.diskSection1.conduction_TPV.G * disk.twoFaceDiskSection8.diskSection1.conduction_TPV.dT
*/
void RIMAEL_Reactor_eqFunction_1036(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1036};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1299]] /* disk.twoFaceDiskSection8.diskSection1.conduction_TPV.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1301]] /* disk.twoFaceDiskSection8.diskSection1.conduction_TPV.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1298]] /* disk.twoFaceDiskSection8.diskSection1.conduction_TPV.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1300]] /* disk.twoFaceDiskSection8.diskSection1.conduction_TPV.dT variable */)));
  threadData->lastEquationSolved = 1036;
}

/*
equation index: 1037
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.fracRad_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection8.diskSection1.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_1037(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1037};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1318]] /* disk.twoFaceDiskSection8.diskSection1.fracRad_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1329]] /* disk.twoFaceDiskSection8.diskSection1.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 1037;
}
extern void RIMAEL_Reactor_eqFunction_2128(DATA *data, threadData_t *threadData);


/*
equation index: 1039
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.ovl_fuel.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection8.diskSection1.ovl_fuel.ms1b_deg - disk.twoFaceDiskSection8.diskSection1.ovl_fuel.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_1039(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1039};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1338]] /* disk.twoFaceDiskSection8.diskSection1.ovl_fuel.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1141]] /* disk.twoFaceDiskSection8.diskSection1.ovl_fuel.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1140]] /* disk.twoFaceDiskSection8.diskSection1.ovl_fuel.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 1039;
}
extern void RIMAEL_Reactor_eqFunction_2115(DATA *data, threadData_t *threadData);


/*
equation index: 1041
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.conduction_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection8.diskSection1.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_1041(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1041};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1305]] /* disk.twoFaceDiskSection8.diskSection1.conduction_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1335]] /* disk.twoFaceDiskSection8.diskSection1.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 1041;
}

/*
equation index: 1042
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.fracRad_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection8.diskSection1.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_1042(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1042};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1321]] /* disk.twoFaceDiskSection8.diskSection1.fracRad_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1335]] /* disk.twoFaceDiskSection8.diskSection1.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 1042;
}
extern void RIMAEL_Reactor_eqFunction_2118(DATA *data, threadData_t *threadData);


/*
equation index: 1044
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.ovl_shield1.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection8.diskSection1.ovl_shield1.ms1b_deg - disk.twoFaceDiskSection8.diskSection1.ovl_shield1.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_1044(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1044};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1344]] /* disk.twoFaceDiskSection8.diskSection1.ovl_shield1.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1145]] /* disk.twoFaceDiskSection8.diskSection1.ovl_shield1.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1144]] /* disk.twoFaceDiskSection8.diskSection1.ovl_shield1.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 1044;
}
extern void RIMAEL_Reactor_eqFunction_2105(DATA *data, threadData_t *threadData);


/*
equation index: 1046
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.conduction_shield.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection8.diskSection1.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_1046(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1046};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1309]] /* disk.twoFaceDiskSection8.diskSection1.conduction_shield.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1341]] /* disk.twoFaceDiskSection8.diskSection1.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 1046;
}

/*
equation index: 1047
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.conduction_shield.Q_flow = disk.twoFaceDiskSection8.diskSection1.conduction_shield.fclamped * disk.twoFaceDiskSection8.diskSection1.conduction_shield.G * disk.twoFaceDiskSection8.diskSection1.conduction_shield.dT
*/
void RIMAEL_Reactor_eqFunction_1047(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1047};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1307]] /* disk.twoFaceDiskSection8.diskSection1.conduction_shield.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1309]] /* disk.twoFaceDiskSection8.diskSection1.conduction_shield.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1306]] /* disk.twoFaceDiskSection8.diskSection1.conduction_shield.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1308]] /* disk.twoFaceDiskSection8.diskSection1.conduction_shield.dT variable */)));
  threadData->lastEquationSolved = 1047;
}

/*
equation index: 1048
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.fracRad_shield1.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection8.diskSection1.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_1048(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1048};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1324]] /* disk.twoFaceDiskSection8.diskSection1.fracRad_shield1.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1341]] /* disk.twoFaceDiskSection8.diskSection1.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 1048;
}
extern void RIMAEL_Reactor_eqFunction_2109(DATA *data, threadData_t *threadData);


/*
equation index: 1050
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.ovl_shield2.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection8.diskSection2.ovl_shield2.ms1b_deg - disk.twoFaceDiskSection8.diskSection2.ovl_shield2.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_1050(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1050};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1404]] /* disk.twoFaceDiskSection8.diskSection2.ovl_shield2.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1201]] /* disk.twoFaceDiskSection8.diskSection2.ovl_shield2.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1200]] /* disk.twoFaceDiskSection8.diskSection2.ovl_shield2.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 1050;
}
extern void RIMAEL_Reactor_eqFunction_2095(DATA *data, threadData_t *threadData);


/*
equation index: 1052
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.conduction_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection8.diskSection2.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_1052(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1052};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1367]] /* disk.twoFaceDiskSection8.diskSection2.conduction_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1401]] /* disk.twoFaceDiskSection8.diskSection2.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 1052;
}

/*
equation index: 1053
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.conduction_shield2.Q_flow = disk.twoFaceDiskSection8.diskSection2.conduction_shield2.fclamped * disk.twoFaceDiskSection8.diskSection2.conduction_shield2.G * disk.twoFaceDiskSection8.diskSection2.conduction_shield2.dT
*/
void RIMAEL_Reactor_eqFunction_1053(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1053};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1365]] /* disk.twoFaceDiskSection8.diskSection2.conduction_shield2.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1367]] /* disk.twoFaceDiskSection8.diskSection2.conduction_shield2.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1364]] /* disk.twoFaceDiskSection8.diskSection2.conduction_shield2.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1366]] /* disk.twoFaceDiskSection8.diskSection2.conduction_shield2.dT variable */)));
  threadData->lastEquationSolved = 1053;
}

/*
equation index: 1054
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.fracRad_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection8.diskSection2.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_1054(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1054};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1381]] /* disk.twoFaceDiskSection8.diskSection2.fracRad_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1401]] /* disk.twoFaceDiskSection8.diskSection2.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 1054;
}
extern void RIMAEL_Reactor_eqFunction_2099(DATA *data, threadData_t *threadData);


/*
equation index: 1056
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.ovl_TPV.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection8.diskSection2.ovl_TPV.ms1b_deg - disk.twoFaceDiskSection8.diskSection2.ovl_TPV.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_1056(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1056};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1386]] /* disk.twoFaceDiskSection8.diskSection2.ovl_TPV.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1189]] /* disk.twoFaceDiskSection8.diskSection2.ovl_TPV.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1188]] /* disk.twoFaceDiskSection8.diskSection2.ovl_TPV.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 1056;
}
extern void RIMAEL_Reactor_eqFunction_2085(DATA *data, threadData_t *threadData);


/*
equation index: 1058
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.conduction_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection8.diskSection2.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_1058(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1058};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1355]] /* disk.twoFaceDiskSection8.diskSection2.conduction_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1383]] /* disk.twoFaceDiskSection8.diskSection2.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 1058;
}

/*
equation index: 1059
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.conduction_TPV.Q_flow = disk.twoFaceDiskSection8.diskSection2.conduction_TPV.fclamped * disk.twoFaceDiskSection8.diskSection2.conduction_TPV.G * disk.twoFaceDiskSection8.diskSection2.conduction_TPV.dT
*/
void RIMAEL_Reactor_eqFunction_1059(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1059};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1353]] /* disk.twoFaceDiskSection8.diskSection2.conduction_TPV.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1355]] /* disk.twoFaceDiskSection8.diskSection2.conduction_TPV.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1352]] /* disk.twoFaceDiskSection8.diskSection2.conduction_TPV.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1354]] /* disk.twoFaceDiskSection8.diskSection2.conduction_TPV.dT variable */)));
  threadData->lastEquationSolved = 1059;
}

/*
equation index: 1060
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.fracRad_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection8.diskSection2.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_1060(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1060};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1372]] /* disk.twoFaceDiskSection8.diskSection2.fracRad_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1383]] /* disk.twoFaceDiskSection8.diskSection2.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 1060;
}
extern void RIMAEL_Reactor_eqFunction_2089(DATA *data, threadData_t *threadData);


/*
equation index: 1062
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.ovl_fuel.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection8.diskSection2.ovl_fuel.ms1b_deg - disk.twoFaceDiskSection8.diskSection2.ovl_fuel.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_1062(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1062};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1392]] /* disk.twoFaceDiskSection8.diskSection2.ovl_fuel.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1193]] /* disk.twoFaceDiskSection8.diskSection2.ovl_fuel.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1192]] /* disk.twoFaceDiskSection8.diskSection2.ovl_fuel.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 1062;
}
extern void RIMAEL_Reactor_eqFunction_2076(DATA *data, threadData_t *threadData);


/*
equation index: 1064
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.conduction_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection8.diskSection2.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_1064(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1064};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1359]] /* disk.twoFaceDiskSection8.diskSection2.conduction_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1389]] /* disk.twoFaceDiskSection8.diskSection2.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 1064;
}

/*
equation index: 1065
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.fracRad_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection8.diskSection2.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_1065(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1065};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1375]] /* disk.twoFaceDiskSection8.diskSection2.fracRad_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1389]] /* disk.twoFaceDiskSection8.diskSection2.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 1065;
}
extern void RIMAEL_Reactor_eqFunction_2079(DATA *data, threadData_t *threadData);


/*
equation index: 1067
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.ovl_shield1.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection8.diskSection2.ovl_shield1.ms1b_deg - disk.twoFaceDiskSection8.diskSection2.ovl_shield1.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_1067(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1067};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1398]] /* disk.twoFaceDiskSection8.diskSection2.ovl_shield1.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1197]] /* disk.twoFaceDiskSection8.diskSection2.ovl_shield1.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1196]] /* disk.twoFaceDiskSection8.diskSection2.ovl_shield1.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 1067;
}
extern void RIMAEL_Reactor_eqFunction_2066(DATA *data, threadData_t *threadData);


/*
equation index: 1069
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.conduction_shield.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection8.diskSection2.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_1069(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1069};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1363]] /* disk.twoFaceDiskSection8.diskSection2.conduction_shield.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1395]] /* disk.twoFaceDiskSection8.diskSection2.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 1069;
}

/*
equation index: 1070
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.conduction_shield.Q_flow = disk.twoFaceDiskSection8.diskSection2.conduction_shield.fclamped * disk.twoFaceDiskSection8.diskSection2.conduction_shield.G * disk.twoFaceDiskSection8.diskSection2.conduction_shield.dT
*/
void RIMAEL_Reactor_eqFunction_1070(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1070};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1361]] /* disk.twoFaceDiskSection8.diskSection2.conduction_shield.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1363]] /* disk.twoFaceDiskSection8.diskSection2.conduction_shield.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1360]] /* disk.twoFaceDiskSection8.diskSection2.conduction_shield.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1362]] /* disk.twoFaceDiskSection8.diskSection2.conduction_shield.dT variable */)));
  threadData->lastEquationSolved = 1070;
}

/*
equation index: 1071
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.fracRad_shield1.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection8.diskSection2.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_1071(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1071};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1378]] /* disk.twoFaceDiskSection8.diskSection2.fracRad_shield1.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1395]] /* disk.twoFaceDiskSection8.diskSection2.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 1071;
}
extern void RIMAEL_Reactor_eqFunction_2070(DATA *data, threadData_t *threadData);


/*
equation index: 1073
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.ovl_shield2.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection9.diskSection1.ovl_shield2.ms1b_deg - disk.twoFaceDiskSection9.diskSection1.ovl_shield2.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_1073(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1073};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1461]] /* disk.twoFaceDiskSection9.diskSection1.ovl_shield2.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1258]] /* disk.twoFaceDiskSection9.diskSection1.ovl_shield2.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1257]] /* disk.twoFaceDiskSection9.diskSection1.ovl_shield2.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 1073;
}
extern void RIMAEL_Reactor_eqFunction_2056(DATA *data, threadData_t *threadData);


/*
equation index: 1075
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.conduction_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection9.diskSection1.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_1075(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1075};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1424]] /* disk.twoFaceDiskSection9.diskSection1.conduction_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1458]] /* disk.twoFaceDiskSection9.diskSection1.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 1075;
}

/*
equation index: 1076
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.conduction_shield2.Q_flow = disk.twoFaceDiskSection9.diskSection1.conduction_shield2.fclamped * disk.twoFaceDiskSection9.diskSection1.conduction_shield2.G * disk.twoFaceDiskSection9.diskSection1.conduction_shield2.dT
*/
void RIMAEL_Reactor_eqFunction_1076(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1076};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1422]] /* disk.twoFaceDiskSection9.diskSection1.conduction_shield2.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1424]] /* disk.twoFaceDiskSection9.diskSection1.conduction_shield2.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1421]] /* disk.twoFaceDiskSection9.diskSection1.conduction_shield2.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1423]] /* disk.twoFaceDiskSection9.diskSection1.conduction_shield2.dT variable */)));
  threadData->lastEquationSolved = 1076;
}

/*
equation index: 1077
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.fracRad_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection9.diskSection1.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_1077(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1077};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1438]] /* disk.twoFaceDiskSection9.diskSection1.fracRad_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1458]] /* disk.twoFaceDiskSection9.diskSection1.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 1077;
}
extern void RIMAEL_Reactor_eqFunction_2060(DATA *data, threadData_t *threadData);


/*
equation index: 1079
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.ovl_TPV.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection9.diskSection1.ovl_TPV.ms1b_deg - disk.twoFaceDiskSection9.diskSection1.ovl_TPV.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_1079(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1079};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1443]] /* disk.twoFaceDiskSection9.diskSection1.ovl_TPV.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1246]] /* disk.twoFaceDiskSection9.diskSection1.ovl_TPV.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1245]] /* disk.twoFaceDiskSection9.diskSection1.ovl_TPV.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 1079;
}
extern void RIMAEL_Reactor_eqFunction_2046(DATA *data, threadData_t *threadData);


/*
equation index: 1081
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.conduction_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection9.diskSection1.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_1081(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1081};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1412]] /* disk.twoFaceDiskSection9.diskSection1.conduction_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1440]] /* disk.twoFaceDiskSection9.diskSection1.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 1081;
}

/*
equation index: 1082
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.conduction_TPV.Q_flow = disk.twoFaceDiskSection9.diskSection1.conduction_TPV.fclamped * disk.twoFaceDiskSection9.diskSection1.conduction_TPV.G * disk.twoFaceDiskSection9.diskSection1.conduction_TPV.dT
*/
void RIMAEL_Reactor_eqFunction_1082(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1082};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1410]] /* disk.twoFaceDiskSection9.diskSection1.conduction_TPV.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1412]] /* disk.twoFaceDiskSection9.diskSection1.conduction_TPV.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1409]] /* disk.twoFaceDiskSection9.diskSection1.conduction_TPV.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1411]] /* disk.twoFaceDiskSection9.diskSection1.conduction_TPV.dT variable */)));
  threadData->lastEquationSolved = 1082;
}

/*
equation index: 1083
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.fracRad_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection9.diskSection1.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_1083(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1083};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1429]] /* disk.twoFaceDiskSection9.diskSection1.fracRad_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1440]] /* disk.twoFaceDiskSection9.diskSection1.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 1083;
}
extern void RIMAEL_Reactor_eqFunction_2050(DATA *data, threadData_t *threadData);


/*
equation index: 1085
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.ovl_fuel.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection9.diskSection1.ovl_fuel.ms1b_deg - disk.twoFaceDiskSection9.diskSection1.ovl_fuel.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_1085(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1085};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1449]] /* disk.twoFaceDiskSection9.diskSection1.ovl_fuel.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1250]] /* disk.twoFaceDiskSection9.diskSection1.ovl_fuel.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1249]] /* disk.twoFaceDiskSection9.diskSection1.ovl_fuel.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 1085;
}
extern void RIMAEL_Reactor_eqFunction_2037(DATA *data, threadData_t *threadData);


/*
equation index: 1087
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.conduction_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection9.diskSection1.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_1087(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1087};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1416]] /* disk.twoFaceDiskSection9.diskSection1.conduction_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1446]] /* disk.twoFaceDiskSection9.diskSection1.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 1087;
}

/*
equation index: 1088
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.fracRad_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection9.diskSection1.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_1088(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1088};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1432]] /* disk.twoFaceDiskSection9.diskSection1.fracRad_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1446]] /* disk.twoFaceDiskSection9.diskSection1.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 1088;
}
extern void RIMAEL_Reactor_eqFunction_2040(DATA *data, threadData_t *threadData);


/*
equation index: 1090
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.ovl_shield1.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection9.diskSection1.ovl_shield1.ms1b_deg - disk.twoFaceDiskSection9.diskSection1.ovl_shield1.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_1090(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1090};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1455]] /* disk.twoFaceDiskSection9.diskSection1.ovl_shield1.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1254]] /* disk.twoFaceDiskSection9.diskSection1.ovl_shield1.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1253]] /* disk.twoFaceDiskSection9.diskSection1.ovl_shield1.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 1090;
}
extern void RIMAEL_Reactor_eqFunction_2027(DATA *data, threadData_t *threadData);


/*
equation index: 1092
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.conduction_shield.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection9.diskSection1.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_1092(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1092};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1420]] /* disk.twoFaceDiskSection9.diskSection1.conduction_shield.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1452]] /* disk.twoFaceDiskSection9.diskSection1.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 1092;
}

/*
equation index: 1093
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.conduction_shield.Q_flow = disk.twoFaceDiskSection9.diskSection1.conduction_shield.fclamped * disk.twoFaceDiskSection9.diskSection1.conduction_shield.G * disk.twoFaceDiskSection9.diskSection1.conduction_shield.dT
*/
void RIMAEL_Reactor_eqFunction_1093(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1093};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1418]] /* disk.twoFaceDiskSection9.diskSection1.conduction_shield.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1420]] /* disk.twoFaceDiskSection9.diskSection1.conduction_shield.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1417]] /* disk.twoFaceDiskSection9.diskSection1.conduction_shield.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1419]] /* disk.twoFaceDiskSection9.diskSection1.conduction_shield.dT variable */)));
  threadData->lastEquationSolved = 1093;
}

/*
equation index: 1094
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.fracRad_shield1.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection9.diskSection1.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_1094(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1094};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1435]] /* disk.twoFaceDiskSection9.diskSection1.fracRad_shield1.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1452]] /* disk.twoFaceDiskSection9.diskSection1.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 1094;
}
extern void RIMAEL_Reactor_eqFunction_2031(DATA *data, threadData_t *threadData);


/*
equation index: 1096
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.ovl_shield2.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection9.diskSection2.ovl_shield2.ms1b_deg - disk.twoFaceDiskSection9.diskSection2.ovl_shield2.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_1096(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1096};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1515]] /* disk.twoFaceDiskSection9.diskSection2.ovl_shield2.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1310]] /* disk.twoFaceDiskSection9.diskSection2.ovl_shield2.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1309]] /* disk.twoFaceDiskSection9.diskSection2.ovl_shield2.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 1096;
}
extern void RIMAEL_Reactor_eqFunction_2017(DATA *data, threadData_t *threadData);


/*
equation index: 1098
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.conduction_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection9.diskSection2.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_1098(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1098};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1478]] /* disk.twoFaceDiskSection9.diskSection2.conduction_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1512]] /* disk.twoFaceDiskSection9.diskSection2.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 1098;
}

/*
equation index: 1099
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.conduction_shield2.Q_flow = disk.twoFaceDiskSection9.diskSection2.conduction_shield2.fclamped * disk.twoFaceDiskSection9.diskSection2.conduction_shield2.G * disk.twoFaceDiskSection9.diskSection2.conduction_shield2.dT
*/
void RIMAEL_Reactor_eqFunction_1099(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1099};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1476]] /* disk.twoFaceDiskSection9.diskSection2.conduction_shield2.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1478]] /* disk.twoFaceDiskSection9.diskSection2.conduction_shield2.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1475]] /* disk.twoFaceDiskSection9.diskSection2.conduction_shield2.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1477]] /* disk.twoFaceDiskSection9.diskSection2.conduction_shield2.dT variable */)));
  threadData->lastEquationSolved = 1099;
}

/*
equation index: 1100
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.fracRad_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection9.diskSection2.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_1100(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1100};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1492]] /* disk.twoFaceDiskSection9.diskSection2.fracRad_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1512]] /* disk.twoFaceDiskSection9.diskSection2.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 1100;
}
extern void RIMAEL_Reactor_eqFunction_2021(DATA *data, threadData_t *threadData);


/*
equation index: 1102
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.ovl_TPV.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection9.diskSection2.ovl_TPV.ms1b_deg - disk.twoFaceDiskSection9.diskSection2.ovl_TPV.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_1102(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1102};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1497]] /* disk.twoFaceDiskSection9.diskSection2.ovl_TPV.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1298]] /* disk.twoFaceDiskSection9.diskSection2.ovl_TPV.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1297]] /* disk.twoFaceDiskSection9.diskSection2.ovl_TPV.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 1102;
}
extern void RIMAEL_Reactor_eqFunction_2007(DATA *data, threadData_t *threadData);


/*
equation index: 1104
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.conduction_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection9.diskSection2.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_1104(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1104};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1466]] /* disk.twoFaceDiskSection9.diskSection2.conduction_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1494]] /* disk.twoFaceDiskSection9.diskSection2.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 1104;
}

/*
equation index: 1105
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.conduction_TPV.Q_flow = disk.twoFaceDiskSection9.diskSection2.conduction_TPV.fclamped * disk.twoFaceDiskSection9.diskSection2.conduction_TPV.G * disk.twoFaceDiskSection9.diskSection2.conduction_TPV.dT
*/
void RIMAEL_Reactor_eqFunction_1105(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1105};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1464]] /* disk.twoFaceDiskSection9.diskSection2.conduction_TPV.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1466]] /* disk.twoFaceDiskSection9.diskSection2.conduction_TPV.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1463]] /* disk.twoFaceDiskSection9.diskSection2.conduction_TPV.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1465]] /* disk.twoFaceDiskSection9.diskSection2.conduction_TPV.dT variable */)));
  threadData->lastEquationSolved = 1105;
}

/*
equation index: 1106
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.fracRad_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection9.diskSection2.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_1106(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1106};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1483]] /* disk.twoFaceDiskSection9.diskSection2.fracRad_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1494]] /* disk.twoFaceDiskSection9.diskSection2.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 1106;
}
extern void RIMAEL_Reactor_eqFunction_2011(DATA *data, threadData_t *threadData);


/*
equation index: 1108
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.ovl_fuel.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection9.diskSection2.ovl_fuel.ms1b_deg - disk.twoFaceDiskSection9.diskSection2.ovl_fuel.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_1108(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1108};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1503]] /* disk.twoFaceDiskSection9.diskSection2.ovl_fuel.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1302]] /* disk.twoFaceDiskSection9.diskSection2.ovl_fuel.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1301]] /* disk.twoFaceDiskSection9.diskSection2.ovl_fuel.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 1108;
}
extern void RIMAEL_Reactor_eqFunction_1998(DATA *data, threadData_t *threadData);


/*
equation index: 1110
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.conduction_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection9.diskSection2.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_1110(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1110};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1470]] /* disk.twoFaceDiskSection9.diskSection2.conduction_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1500]] /* disk.twoFaceDiskSection9.diskSection2.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 1110;
}

/*
equation index: 1111
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.fracRad_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection9.diskSection2.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_1111(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1111};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1486]] /* disk.twoFaceDiskSection9.diskSection2.fracRad_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1500]] /* disk.twoFaceDiskSection9.diskSection2.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 1111;
}
extern void RIMAEL_Reactor_eqFunction_2001(DATA *data, threadData_t *threadData);


/*
equation index: 1113
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.ovl_shield1.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection9.diskSection2.ovl_shield1.ms1b_deg - disk.twoFaceDiskSection9.diskSection2.ovl_shield1.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_1113(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1113};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1509]] /* disk.twoFaceDiskSection9.diskSection2.ovl_shield1.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1306]] /* disk.twoFaceDiskSection9.diskSection2.ovl_shield1.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1305]] /* disk.twoFaceDiskSection9.diskSection2.ovl_shield1.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 1113;
}
extern void RIMAEL_Reactor_eqFunction_1988(DATA *data, threadData_t *threadData);


/*
equation index: 1115
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.conduction_shield.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection9.diskSection2.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_1115(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1115};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1474]] /* disk.twoFaceDiskSection9.diskSection2.conduction_shield.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1506]] /* disk.twoFaceDiskSection9.diskSection2.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 1115;
}

/*
equation index: 1116
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.conduction_shield.Q_flow = disk.twoFaceDiskSection9.diskSection2.conduction_shield.fclamped * disk.twoFaceDiskSection9.diskSection2.conduction_shield.G * disk.twoFaceDiskSection9.diskSection2.conduction_shield.dT
*/
void RIMAEL_Reactor_eqFunction_1116(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1116};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1472]] /* disk.twoFaceDiskSection9.diskSection2.conduction_shield.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1474]] /* disk.twoFaceDiskSection9.diskSection2.conduction_shield.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1471]] /* disk.twoFaceDiskSection9.diskSection2.conduction_shield.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1473]] /* disk.twoFaceDiskSection9.diskSection2.conduction_shield.dT variable */)));
  threadData->lastEquationSolved = 1116;
}

/*
equation index: 1117
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.fracRad_shield1.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection9.diskSection2.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_1117(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1117};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1489]] /* disk.twoFaceDiskSection9.diskSection2.fracRad_shield1.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1506]] /* disk.twoFaceDiskSection9.diskSection2.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 1117;
}
extern void RIMAEL_Reactor_eqFunction_1992(DATA *data, threadData_t *threadData);


/*
equation index: 1119
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.ovl_shield2.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection10.diskSection1.ovl_shield2.ms1b_deg - disk.twoFaceDiskSection10.diskSection1.ovl_shield2.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_1119(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1119};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[351]] /* disk.twoFaceDiskSection10.diskSection1.ovl_shield2.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[168]] /* disk.twoFaceDiskSection10.diskSection1.ovl_shield2.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[167]] /* disk.twoFaceDiskSection10.diskSection1.ovl_shield2.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 1119;
}
extern void RIMAEL_Reactor_eqFunction_1978(DATA *data, threadData_t *threadData);


/*
equation index: 1121
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.conduction_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection10.diskSection1.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_1121(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1121};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[314]] /* disk.twoFaceDiskSection10.diskSection1.conduction_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[348]] /* disk.twoFaceDiskSection10.diskSection1.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 1121;
}

/*
equation index: 1122
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.conduction_shield2.Q_flow = disk.twoFaceDiskSection10.diskSection1.conduction_shield2.fclamped * disk.twoFaceDiskSection10.diskSection1.conduction_shield2.G * disk.twoFaceDiskSection10.diskSection1.conduction_shield2.dT
*/
void RIMAEL_Reactor_eqFunction_1122(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1122};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[312]] /* disk.twoFaceDiskSection10.diskSection1.conduction_shield2.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[314]] /* disk.twoFaceDiskSection10.diskSection1.conduction_shield2.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[311]] /* disk.twoFaceDiskSection10.diskSection1.conduction_shield2.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[313]] /* disk.twoFaceDiskSection10.diskSection1.conduction_shield2.dT variable */)));
  threadData->lastEquationSolved = 1122;
}

/*
equation index: 1123
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.fracRad_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection10.diskSection1.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_1123(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1123};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[328]] /* disk.twoFaceDiskSection10.diskSection1.fracRad_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[348]] /* disk.twoFaceDiskSection10.diskSection1.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 1123;
}
extern void RIMAEL_Reactor_eqFunction_1982(DATA *data, threadData_t *threadData);


/*
equation index: 1125
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.ovl_TPV.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection10.diskSection1.ovl_TPV.ms1b_deg - disk.twoFaceDiskSection10.diskSection1.ovl_TPV.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_1125(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1125};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[333]] /* disk.twoFaceDiskSection10.diskSection1.ovl_TPV.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[156]] /* disk.twoFaceDiskSection10.diskSection1.ovl_TPV.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[155]] /* disk.twoFaceDiskSection10.diskSection1.ovl_TPV.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 1125;
}
extern void RIMAEL_Reactor_eqFunction_1968(DATA *data, threadData_t *threadData);


/*
equation index: 1127
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.conduction_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection10.diskSection1.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_1127(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1127};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[302]] /* disk.twoFaceDiskSection10.diskSection1.conduction_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[330]] /* disk.twoFaceDiskSection10.diskSection1.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 1127;
}

/*
equation index: 1128
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.conduction_TPV.Q_flow = disk.twoFaceDiskSection10.diskSection1.conduction_TPV.fclamped * disk.twoFaceDiskSection10.diskSection1.conduction_TPV.G * disk.twoFaceDiskSection10.diskSection1.conduction_TPV.dT
*/
void RIMAEL_Reactor_eqFunction_1128(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1128};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[300]] /* disk.twoFaceDiskSection10.diskSection1.conduction_TPV.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[302]] /* disk.twoFaceDiskSection10.diskSection1.conduction_TPV.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[299]] /* disk.twoFaceDiskSection10.diskSection1.conduction_TPV.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[301]] /* disk.twoFaceDiskSection10.diskSection1.conduction_TPV.dT variable */)));
  threadData->lastEquationSolved = 1128;
}

/*
equation index: 1129
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.fracRad_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection10.diskSection1.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_1129(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1129};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[319]] /* disk.twoFaceDiskSection10.diskSection1.fracRad_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[330]] /* disk.twoFaceDiskSection10.diskSection1.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 1129;
}
extern void RIMAEL_Reactor_eqFunction_1972(DATA *data, threadData_t *threadData);


/*
equation index: 1131
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.ovl_fuel.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection10.diskSection1.ovl_fuel.ms1b_deg - disk.twoFaceDiskSection10.diskSection1.ovl_fuel.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_1131(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1131};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[339]] /* disk.twoFaceDiskSection10.diskSection1.ovl_fuel.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[160]] /* disk.twoFaceDiskSection10.diskSection1.ovl_fuel.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[159]] /* disk.twoFaceDiskSection10.diskSection1.ovl_fuel.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 1131;
}
extern void RIMAEL_Reactor_eqFunction_1959(DATA *data, threadData_t *threadData);


/*
equation index: 1133
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.conduction_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection10.diskSection1.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_1133(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1133};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[306]] /* disk.twoFaceDiskSection10.diskSection1.conduction_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[336]] /* disk.twoFaceDiskSection10.diskSection1.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 1133;
}

/*
equation index: 1134
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.fracRad_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection10.diskSection1.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_1134(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1134};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[322]] /* disk.twoFaceDiskSection10.diskSection1.fracRad_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[336]] /* disk.twoFaceDiskSection10.diskSection1.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 1134;
}
extern void RIMAEL_Reactor_eqFunction_1962(DATA *data, threadData_t *threadData);


/*
equation index: 1136
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.ovl_shield1.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection10.diskSection1.ovl_shield1.ms1b_deg - disk.twoFaceDiskSection10.diskSection1.ovl_shield1.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_1136(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1136};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[345]] /* disk.twoFaceDiskSection10.diskSection1.ovl_shield1.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[164]] /* disk.twoFaceDiskSection10.diskSection1.ovl_shield1.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[163]] /* disk.twoFaceDiskSection10.diskSection1.ovl_shield1.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 1136;
}
extern void RIMAEL_Reactor_eqFunction_1949(DATA *data, threadData_t *threadData);


/*
equation index: 1138
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.conduction_shield.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection10.diskSection1.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_1138(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1138};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[310]] /* disk.twoFaceDiskSection10.diskSection1.conduction_shield.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[342]] /* disk.twoFaceDiskSection10.diskSection1.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 1138;
}

/*
equation index: 1139
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.conduction_shield.Q_flow = disk.twoFaceDiskSection10.diskSection1.conduction_shield.fclamped * disk.twoFaceDiskSection10.diskSection1.conduction_shield.G * disk.twoFaceDiskSection10.diskSection1.conduction_shield.dT
*/
void RIMAEL_Reactor_eqFunction_1139(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1139};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[308]] /* disk.twoFaceDiskSection10.diskSection1.conduction_shield.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[310]] /* disk.twoFaceDiskSection10.diskSection1.conduction_shield.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[307]] /* disk.twoFaceDiskSection10.diskSection1.conduction_shield.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[309]] /* disk.twoFaceDiskSection10.diskSection1.conduction_shield.dT variable */)));
  threadData->lastEquationSolved = 1139;
}

/*
equation index: 1140
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.fracRad_shield1.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection10.diskSection1.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_1140(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1140};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[325]] /* disk.twoFaceDiskSection10.diskSection1.fracRad_shield1.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[342]] /* disk.twoFaceDiskSection10.diskSection1.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 1140;
}
extern void RIMAEL_Reactor_eqFunction_1953(DATA *data, threadData_t *threadData);


/*
equation index: 1142
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.ovl_shield2.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection10.diskSection2.ovl_shield2.ms1b_deg - disk.twoFaceDiskSection10.diskSection2.ovl_shield2.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_1142(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1142};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[405]] /* disk.twoFaceDiskSection10.diskSection2.ovl_shield2.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[220]] /* disk.twoFaceDiskSection10.diskSection2.ovl_shield2.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[219]] /* disk.twoFaceDiskSection10.diskSection2.ovl_shield2.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 1142;
}
extern void RIMAEL_Reactor_eqFunction_1939(DATA *data, threadData_t *threadData);


/*
equation index: 1144
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.conduction_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection10.diskSection2.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_1144(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1144};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[368]] /* disk.twoFaceDiskSection10.diskSection2.conduction_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[402]] /* disk.twoFaceDiskSection10.diskSection2.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 1144;
}

/*
equation index: 1145
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.conduction_shield2.Q_flow = disk.twoFaceDiskSection10.diskSection2.conduction_shield2.fclamped * disk.twoFaceDiskSection10.diskSection2.conduction_shield2.G * disk.twoFaceDiskSection10.diskSection2.conduction_shield2.dT
*/
void RIMAEL_Reactor_eqFunction_1145(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1145};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[366]] /* disk.twoFaceDiskSection10.diskSection2.conduction_shield2.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[368]] /* disk.twoFaceDiskSection10.diskSection2.conduction_shield2.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[365]] /* disk.twoFaceDiskSection10.diskSection2.conduction_shield2.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[367]] /* disk.twoFaceDiskSection10.diskSection2.conduction_shield2.dT variable */)));
  threadData->lastEquationSolved = 1145;
}

/*
equation index: 1146
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.fracRad_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection10.diskSection2.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_1146(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1146};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[382]] /* disk.twoFaceDiskSection10.diskSection2.fracRad_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[402]] /* disk.twoFaceDiskSection10.diskSection2.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 1146;
}
extern void RIMAEL_Reactor_eqFunction_1943(DATA *data, threadData_t *threadData);


/*
equation index: 1148
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.ovl_TPV.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection10.diskSection2.ovl_TPV.ms1b_deg - disk.twoFaceDiskSection10.diskSection2.ovl_TPV.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_1148(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1148};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[387]] /* disk.twoFaceDiskSection10.diskSection2.ovl_TPV.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[208]] /* disk.twoFaceDiskSection10.diskSection2.ovl_TPV.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[207]] /* disk.twoFaceDiskSection10.diskSection2.ovl_TPV.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 1148;
}
extern void RIMAEL_Reactor_eqFunction_1929(DATA *data, threadData_t *threadData);


/*
equation index: 1150
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.conduction_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection10.diskSection2.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_1150(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1150};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[356]] /* disk.twoFaceDiskSection10.diskSection2.conduction_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[384]] /* disk.twoFaceDiskSection10.diskSection2.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 1150;
}

/*
equation index: 1151
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.conduction_TPV.Q_flow = disk.twoFaceDiskSection10.diskSection2.conduction_TPV.fclamped * disk.twoFaceDiskSection10.diskSection2.conduction_TPV.G * disk.twoFaceDiskSection10.diskSection2.conduction_TPV.dT
*/
void RIMAEL_Reactor_eqFunction_1151(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1151};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[354]] /* disk.twoFaceDiskSection10.diskSection2.conduction_TPV.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[356]] /* disk.twoFaceDiskSection10.diskSection2.conduction_TPV.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[353]] /* disk.twoFaceDiskSection10.diskSection2.conduction_TPV.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[355]] /* disk.twoFaceDiskSection10.diskSection2.conduction_TPV.dT variable */)));
  threadData->lastEquationSolved = 1151;
}

/*
equation index: 1152
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.fracRad_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection10.diskSection2.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_1152(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1152};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[373]] /* disk.twoFaceDiskSection10.diskSection2.fracRad_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[384]] /* disk.twoFaceDiskSection10.diskSection2.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 1152;
}
extern void RIMAEL_Reactor_eqFunction_1933(DATA *data, threadData_t *threadData);


/*
equation index: 1154
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.ovl_fuel.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection10.diskSection2.ovl_fuel.ms1b_deg - disk.twoFaceDiskSection10.diskSection2.ovl_fuel.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_1154(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1154};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[393]] /* disk.twoFaceDiskSection10.diskSection2.ovl_fuel.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[212]] /* disk.twoFaceDiskSection10.diskSection2.ovl_fuel.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[211]] /* disk.twoFaceDiskSection10.diskSection2.ovl_fuel.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 1154;
}
extern void RIMAEL_Reactor_eqFunction_1920(DATA *data, threadData_t *threadData);


/*
equation index: 1156
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.conduction_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection10.diskSection2.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_1156(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1156};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[360]] /* disk.twoFaceDiskSection10.diskSection2.conduction_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[390]] /* disk.twoFaceDiskSection10.diskSection2.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 1156;
}

/*
equation index: 1157
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.fracRad_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection10.diskSection2.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_1157(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1157};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[376]] /* disk.twoFaceDiskSection10.diskSection2.fracRad_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[390]] /* disk.twoFaceDiskSection10.diskSection2.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 1157;
}
extern void RIMAEL_Reactor_eqFunction_1923(DATA *data, threadData_t *threadData);


/*
equation index: 1159
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.ovl_shield1.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection10.diskSection2.ovl_shield1.ms1b_deg - disk.twoFaceDiskSection10.diskSection2.ovl_shield1.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_1159(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1159};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[399]] /* disk.twoFaceDiskSection10.diskSection2.ovl_shield1.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[216]] /* disk.twoFaceDiskSection10.diskSection2.ovl_shield1.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[215]] /* disk.twoFaceDiskSection10.diskSection2.ovl_shield1.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 1159;
}
extern void RIMAEL_Reactor_eqFunction_1910(DATA *data, threadData_t *threadData);


/*
equation index: 1161
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.conduction_shield.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection10.diskSection2.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_1161(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1161};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[364]] /* disk.twoFaceDiskSection10.diskSection2.conduction_shield.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[396]] /* disk.twoFaceDiskSection10.diskSection2.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 1161;
}

/*
equation index: 1162
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.conduction_shield.Q_flow = disk.twoFaceDiskSection10.diskSection2.conduction_shield.fclamped * disk.twoFaceDiskSection10.diskSection2.conduction_shield.G * disk.twoFaceDiskSection10.diskSection2.conduction_shield.dT
*/
void RIMAEL_Reactor_eqFunction_1162(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1162};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[362]] /* disk.twoFaceDiskSection10.diskSection2.conduction_shield.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[364]] /* disk.twoFaceDiskSection10.diskSection2.conduction_shield.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[361]] /* disk.twoFaceDiskSection10.diskSection2.conduction_shield.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[363]] /* disk.twoFaceDiskSection10.diskSection2.conduction_shield.dT variable */)));
  threadData->lastEquationSolved = 1162;
}

/*
equation index: 1163
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.fracRad_shield1.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection10.diskSection2.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_1163(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1163};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[379]] /* disk.twoFaceDiskSection10.diskSection2.fracRad_shield1.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[396]] /* disk.twoFaceDiskSection10.diskSection2.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 1163;
}
extern void RIMAEL_Reactor_eqFunction_1914(DATA *data, threadData_t *threadData);


/*
equation index: 1165
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.ovl_shield2.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection11.diskSection1.ovl_shield2.ms1b_deg - disk.twoFaceDiskSection11.diskSection1.ovl_shield2.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_1165(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1165};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[462]] /* disk.twoFaceDiskSection11.diskSection1.ovl_shield2.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[277]] /* disk.twoFaceDiskSection11.diskSection1.ovl_shield2.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[276]] /* disk.twoFaceDiskSection11.diskSection1.ovl_shield2.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 1165;
}
extern void RIMAEL_Reactor_eqFunction_1900(DATA *data, threadData_t *threadData);


/*
equation index: 1167
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.conduction_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection11.diskSection1.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_1167(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1167};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[425]] /* disk.twoFaceDiskSection11.diskSection1.conduction_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[459]] /* disk.twoFaceDiskSection11.diskSection1.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 1167;
}

/*
equation index: 1168
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.conduction_shield2.Q_flow = disk.twoFaceDiskSection11.diskSection1.conduction_shield2.fclamped * disk.twoFaceDiskSection11.diskSection1.conduction_shield2.G * disk.twoFaceDiskSection11.diskSection1.conduction_shield2.dT
*/
void RIMAEL_Reactor_eqFunction_1168(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1168};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[423]] /* disk.twoFaceDiskSection11.diskSection1.conduction_shield2.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[425]] /* disk.twoFaceDiskSection11.diskSection1.conduction_shield2.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[422]] /* disk.twoFaceDiskSection11.diskSection1.conduction_shield2.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[424]] /* disk.twoFaceDiskSection11.diskSection1.conduction_shield2.dT variable */)));
  threadData->lastEquationSolved = 1168;
}

/*
equation index: 1169
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.fracRad_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection11.diskSection1.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_1169(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1169};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[439]] /* disk.twoFaceDiskSection11.diskSection1.fracRad_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[459]] /* disk.twoFaceDiskSection11.diskSection1.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 1169;
}
extern void RIMAEL_Reactor_eqFunction_1904(DATA *data, threadData_t *threadData);


/*
equation index: 1171
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.ovl_TPV.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection11.diskSection1.ovl_TPV.ms1b_deg - disk.twoFaceDiskSection11.diskSection1.ovl_TPV.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_1171(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1171};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[444]] /* disk.twoFaceDiskSection11.diskSection1.ovl_TPV.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[265]] /* disk.twoFaceDiskSection11.diskSection1.ovl_TPV.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[264]] /* disk.twoFaceDiskSection11.diskSection1.ovl_TPV.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 1171;
}
extern void RIMAEL_Reactor_eqFunction_1890(DATA *data, threadData_t *threadData);


/*
equation index: 1173
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.conduction_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection11.diskSection1.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_1173(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1173};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[413]] /* disk.twoFaceDiskSection11.diskSection1.conduction_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[441]] /* disk.twoFaceDiskSection11.diskSection1.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 1173;
}

/*
equation index: 1174
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.conduction_TPV.Q_flow = disk.twoFaceDiskSection11.diskSection1.conduction_TPV.fclamped * disk.twoFaceDiskSection11.diskSection1.conduction_TPV.G * disk.twoFaceDiskSection11.diskSection1.conduction_TPV.dT
*/
void RIMAEL_Reactor_eqFunction_1174(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1174};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[411]] /* disk.twoFaceDiskSection11.diskSection1.conduction_TPV.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[413]] /* disk.twoFaceDiskSection11.diskSection1.conduction_TPV.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[410]] /* disk.twoFaceDiskSection11.diskSection1.conduction_TPV.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[412]] /* disk.twoFaceDiskSection11.diskSection1.conduction_TPV.dT variable */)));
  threadData->lastEquationSolved = 1174;
}

/*
equation index: 1175
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.fracRad_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection11.diskSection1.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_1175(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1175};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[430]] /* disk.twoFaceDiskSection11.diskSection1.fracRad_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[441]] /* disk.twoFaceDiskSection11.diskSection1.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 1175;
}
extern void RIMAEL_Reactor_eqFunction_1894(DATA *data, threadData_t *threadData);


/*
equation index: 1177
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.ovl_fuel.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection11.diskSection1.ovl_fuel.ms1b_deg - disk.twoFaceDiskSection11.diskSection1.ovl_fuel.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_1177(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1177};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[450]] /* disk.twoFaceDiskSection11.diskSection1.ovl_fuel.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[269]] /* disk.twoFaceDiskSection11.diskSection1.ovl_fuel.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[268]] /* disk.twoFaceDiskSection11.diskSection1.ovl_fuel.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 1177;
}
extern void RIMAEL_Reactor_eqFunction_1881(DATA *data, threadData_t *threadData);


/*
equation index: 1179
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.conduction_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection11.diskSection1.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_1179(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1179};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[417]] /* disk.twoFaceDiskSection11.diskSection1.conduction_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[447]] /* disk.twoFaceDiskSection11.diskSection1.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 1179;
}

/*
equation index: 1180
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.fracRad_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection11.diskSection1.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_1180(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1180};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[433]] /* disk.twoFaceDiskSection11.diskSection1.fracRad_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[447]] /* disk.twoFaceDiskSection11.diskSection1.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 1180;
}
extern void RIMAEL_Reactor_eqFunction_1884(DATA *data, threadData_t *threadData);


/*
equation index: 1182
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.ovl_shield1.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection11.diskSection1.ovl_shield1.ms1b_deg - disk.twoFaceDiskSection11.diskSection1.ovl_shield1.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_1182(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1182};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[456]] /* disk.twoFaceDiskSection11.diskSection1.ovl_shield1.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[273]] /* disk.twoFaceDiskSection11.diskSection1.ovl_shield1.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[272]] /* disk.twoFaceDiskSection11.diskSection1.ovl_shield1.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 1182;
}
extern void RIMAEL_Reactor_eqFunction_1871(DATA *data, threadData_t *threadData);


/*
equation index: 1184
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.conduction_shield.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection11.diskSection1.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_1184(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1184};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[421]] /* disk.twoFaceDiskSection11.diskSection1.conduction_shield.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[453]] /* disk.twoFaceDiskSection11.diskSection1.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 1184;
}

/*
equation index: 1185
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.conduction_shield.Q_flow = disk.twoFaceDiskSection11.diskSection1.conduction_shield.fclamped * disk.twoFaceDiskSection11.diskSection1.conduction_shield.G * disk.twoFaceDiskSection11.diskSection1.conduction_shield.dT
*/
void RIMAEL_Reactor_eqFunction_1185(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1185};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[419]] /* disk.twoFaceDiskSection11.diskSection1.conduction_shield.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[421]] /* disk.twoFaceDiskSection11.diskSection1.conduction_shield.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[418]] /* disk.twoFaceDiskSection11.diskSection1.conduction_shield.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[420]] /* disk.twoFaceDiskSection11.diskSection1.conduction_shield.dT variable */)));
  threadData->lastEquationSolved = 1185;
}

/*
equation index: 1186
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.fracRad_shield1.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection11.diskSection1.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_1186(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1186};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[436]] /* disk.twoFaceDiskSection11.diskSection1.fracRad_shield1.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[453]] /* disk.twoFaceDiskSection11.diskSection1.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 1186;
}
extern void RIMAEL_Reactor_eqFunction_1875(DATA *data, threadData_t *threadData);


/*
equation index: 1188
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.ovl_shield2.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection11.diskSection2.ovl_shield2.ms1b_deg - disk.twoFaceDiskSection11.diskSection2.ovl_shield2.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_1188(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1188};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[516]] /* disk.twoFaceDiskSection11.diskSection2.ovl_shield2.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[329]] /* disk.twoFaceDiskSection11.diskSection2.ovl_shield2.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[328]] /* disk.twoFaceDiskSection11.diskSection2.ovl_shield2.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 1188;
}
extern void RIMAEL_Reactor_eqFunction_1861(DATA *data, threadData_t *threadData);


/*
equation index: 1190
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.conduction_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection11.diskSection2.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_1190(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1190};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[479]] /* disk.twoFaceDiskSection11.diskSection2.conduction_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[513]] /* disk.twoFaceDiskSection11.diskSection2.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 1190;
}

/*
equation index: 1191
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.conduction_shield2.Q_flow = disk.twoFaceDiskSection11.diskSection2.conduction_shield2.fclamped * disk.twoFaceDiskSection11.diskSection2.conduction_shield2.G * disk.twoFaceDiskSection11.diskSection2.conduction_shield2.dT
*/
void RIMAEL_Reactor_eqFunction_1191(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1191};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[477]] /* disk.twoFaceDiskSection11.diskSection2.conduction_shield2.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[479]] /* disk.twoFaceDiskSection11.diskSection2.conduction_shield2.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[476]] /* disk.twoFaceDiskSection11.diskSection2.conduction_shield2.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[478]] /* disk.twoFaceDiskSection11.diskSection2.conduction_shield2.dT variable */)));
  threadData->lastEquationSolved = 1191;
}

/*
equation index: 1192
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.fracRad_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection11.diskSection2.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_1192(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1192};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[493]] /* disk.twoFaceDiskSection11.diskSection2.fracRad_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[513]] /* disk.twoFaceDiskSection11.diskSection2.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 1192;
}
extern void RIMAEL_Reactor_eqFunction_1865(DATA *data, threadData_t *threadData);


/*
equation index: 1194
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.ovl_TPV.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection11.diskSection2.ovl_TPV.ms1b_deg - disk.twoFaceDiskSection11.diskSection2.ovl_TPV.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_1194(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1194};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[498]] /* disk.twoFaceDiskSection11.diskSection2.ovl_TPV.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[317]] /* disk.twoFaceDiskSection11.diskSection2.ovl_TPV.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[316]] /* disk.twoFaceDiskSection11.diskSection2.ovl_TPV.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 1194;
}
extern void RIMAEL_Reactor_eqFunction_1851(DATA *data, threadData_t *threadData);


/*
equation index: 1196
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.conduction_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection11.diskSection2.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_1196(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1196};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[467]] /* disk.twoFaceDiskSection11.diskSection2.conduction_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[495]] /* disk.twoFaceDiskSection11.diskSection2.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 1196;
}

/*
equation index: 1197
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.conduction_TPV.Q_flow = disk.twoFaceDiskSection11.diskSection2.conduction_TPV.fclamped * disk.twoFaceDiskSection11.diskSection2.conduction_TPV.G * disk.twoFaceDiskSection11.diskSection2.conduction_TPV.dT
*/
void RIMAEL_Reactor_eqFunction_1197(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1197};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[465]] /* disk.twoFaceDiskSection11.diskSection2.conduction_TPV.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[467]] /* disk.twoFaceDiskSection11.diskSection2.conduction_TPV.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[464]] /* disk.twoFaceDiskSection11.diskSection2.conduction_TPV.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[466]] /* disk.twoFaceDiskSection11.diskSection2.conduction_TPV.dT variable */)));
  threadData->lastEquationSolved = 1197;
}

/*
equation index: 1198
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.fracRad_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection11.diskSection2.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_1198(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1198};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[484]] /* disk.twoFaceDiskSection11.diskSection2.fracRad_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[495]] /* disk.twoFaceDiskSection11.diskSection2.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 1198;
}
extern void RIMAEL_Reactor_eqFunction_1855(DATA *data, threadData_t *threadData);


/*
equation index: 1200
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.ovl_fuel.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection11.diskSection2.ovl_fuel.ms1b_deg - disk.twoFaceDiskSection11.diskSection2.ovl_fuel.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_1200(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1200};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[504]] /* disk.twoFaceDiskSection11.diskSection2.ovl_fuel.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[321]] /* disk.twoFaceDiskSection11.diskSection2.ovl_fuel.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[320]] /* disk.twoFaceDiskSection11.diskSection2.ovl_fuel.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 1200;
}
extern void RIMAEL_Reactor_eqFunction_1842(DATA *data, threadData_t *threadData);


/*
equation index: 1202
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.conduction_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection11.diskSection2.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_1202(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1202};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[471]] /* disk.twoFaceDiskSection11.diskSection2.conduction_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[501]] /* disk.twoFaceDiskSection11.diskSection2.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 1202;
}

/*
equation index: 1203
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.fracRad_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection11.diskSection2.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_1203(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1203};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[487]] /* disk.twoFaceDiskSection11.diskSection2.fracRad_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[501]] /* disk.twoFaceDiskSection11.diskSection2.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 1203;
}
extern void RIMAEL_Reactor_eqFunction_1845(DATA *data, threadData_t *threadData);


/*
equation index: 1205
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.ovl_shield1.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection11.diskSection2.ovl_shield1.ms1b_deg - disk.twoFaceDiskSection11.diskSection2.ovl_shield1.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_1205(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1205};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[510]] /* disk.twoFaceDiskSection11.diskSection2.ovl_shield1.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[325]] /* disk.twoFaceDiskSection11.diskSection2.ovl_shield1.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[324]] /* disk.twoFaceDiskSection11.diskSection2.ovl_shield1.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 1205;
}
extern void RIMAEL_Reactor_eqFunction_1832(DATA *data, threadData_t *threadData);


/*
equation index: 1207
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.conduction_shield.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection11.diskSection2.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_1207(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1207};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[475]] /* disk.twoFaceDiskSection11.diskSection2.conduction_shield.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[507]] /* disk.twoFaceDiskSection11.diskSection2.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 1207;
}

/*
equation index: 1208
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.conduction_shield.Q_flow = disk.twoFaceDiskSection11.diskSection2.conduction_shield.fclamped * disk.twoFaceDiskSection11.diskSection2.conduction_shield.G * disk.twoFaceDiskSection11.diskSection2.conduction_shield.dT
*/
void RIMAEL_Reactor_eqFunction_1208(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1208};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[473]] /* disk.twoFaceDiskSection11.diskSection2.conduction_shield.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[475]] /* disk.twoFaceDiskSection11.diskSection2.conduction_shield.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[472]] /* disk.twoFaceDiskSection11.diskSection2.conduction_shield.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[474]] /* disk.twoFaceDiskSection11.diskSection2.conduction_shield.dT variable */)));
  threadData->lastEquationSolved = 1208;
}

/*
equation index: 1209
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.fracRad_shield1.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection11.diskSection2.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_1209(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1209};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[490]] /* disk.twoFaceDiskSection11.diskSection2.fracRad_shield1.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[507]] /* disk.twoFaceDiskSection11.diskSection2.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 1209;
}
extern void RIMAEL_Reactor_eqFunction_1836(DATA *data, threadData_t *threadData);


/*
equation index: 1211
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.ovl_shield2.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection12.diskSection1.ovl_shield2.ms1b_deg - disk.twoFaceDiskSection12.diskSection1.ovl_shield2.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_1211(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1211};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[573]] /* disk.twoFaceDiskSection12.diskSection1.ovl_shield2.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[386]] /* disk.twoFaceDiskSection12.diskSection1.ovl_shield2.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[385]] /* disk.twoFaceDiskSection12.diskSection1.ovl_shield2.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 1211;
}
extern void RIMAEL_Reactor_eqFunction_1822(DATA *data, threadData_t *threadData);


/*
equation index: 1213
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.conduction_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection12.diskSection1.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_1213(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1213};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[536]] /* disk.twoFaceDiskSection12.diskSection1.conduction_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[570]] /* disk.twoFaceDiskSection12.diskSection1.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 1213;
}

/*
equation index: 1214
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.conduction_shield2.Q_flow = disk.twoFaceDiskSection12.diskSection1.conduction_shield2.fclamped * disk.twoFaceDiskSection12.diskSection1.conduction_shield2.G * disk.twoFaceDiskSection12.diskSection1.conduction_shield2.dT
*/
void RIMAEL_Reactor_eqFunction_1214(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1214};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[534]] /* disk.twoFaceDiskSection12.diskSection1.conduction_shield2.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[536]] /* disk.twoFaceDiskSection12.diskSection1.conduction_shield2.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[533]] /* disk.twoFaceDiskSection12.diskSection1.conduction_shield2.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[535]] /* disk.twoFaceDiskSection12.diskSection1.conduction_shield2.dT variable */)));
  threadData->lastEquationSolved = 1214;
}
extern void RIMAEL_Reactor_eqFunction_2852(DATA *data, threadData_t *threadData);


/*
equation index: 1216
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.fracRad_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection12.diskSection1.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_1216(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1216};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[550]] /* disk.twoFaceDiskSection12.diskSection1.fracRad_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[570]] /* disk.twoFaceDiskSection12.diskSection1.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 1216;
}
extern void RIMAEL_Reactor_eqFunction_1826(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2857(DATA *data, threadData_t *threadData);


/*
equation index: 1219
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.ovl_TPV.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection12.diskSection1.ovl_TPV.ms1b_deg - disk.twoFaceDiskSection12.diskSection1.ovl_TPV.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_1219(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1219};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[555]] /* disk.twoFaceDiskSection12.diskSection1.ovl_TPV.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[374]] /* disk.twoFaceDiskSection12.diskSection1.ovl_TPV.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[373]] /* disk.twoFaceDiskSection12.diskSection1.ovl_TPV.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 1219;
}
extern void RIMAEL_Reactor_eqFunction_1812(DATA *data, threadData_t *threadData);


/*
equation index: 1221
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.conduction_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection12.diskSection1.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_1221(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1221};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[524]] /* disk.twoFaceDiskSection12.diskSection1.conduction_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[552]] /* disk.twoFaceDiskSection12.diskSection1.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 1221;
}

/*
equation index: 1222
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.conduction_TPV.Q_flow = disk.twoFaceDiskSection12.diskSection1.conduction_TPV.fclamped * disk.twoFaceDiskSection12.diskSection1.conduction_TPV.G * disk.twoFaceDiskSection12.diskSection1.conduction_TPV.dT
*/
void RIMAEL_Reactor_eqFunction_1222(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1222};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[522]] /* disk.twoFaceDiskSection12.diskSection1.conduction_TPV.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[524]] /* disk.twoFaceDiskSection12.diskSection1.conduction_TPV.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[521]] /* disk.twoFaceDiskSection12.diskSection1.conduction_TPV.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[523]] /* disk.twoFaceDiskSection12.diskSection1.conduction_TPV.dT variable */)));
  threadData->lastEquationSolved = 1222;
}
extern void RIMAEL_Reactor_eqFunction_2840(DATA *data, threadData_t *threadData);


/*
equation index: 1224
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.fracRad_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection12.diskSection1.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_1224(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1224};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[541]] /* disk.twoFaceDiskSection12.diskSection1.fracRad_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[552]] /* disk.twoFaceDiskSection12.diskSection1.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 1224;
}
extern void RIMAEL_Reactor_eqFunction_1816(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2842(DATA *data, threadData_t *threadData);


/*
equation index: 1227
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.ovl_fuel.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection12.diskSection1.ovl_fuel.ms1b_deg - disk.twoFaceDiskSection12.diskSection1.ovl_fuel.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_1227(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1227};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[561]] /* disk.twoFaceDiskSection12.diskSection1.ovl_fuel.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[378]] /* disk.twoFaceDiskSection12.diskSection1.ovl_fuel.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[377]] /* disk.twoFaceDiskSection12.diskSection1.ovl_fuel.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 1227;
}
extern void RIMAEL_Reactor_eqFunction_1803(DATA *data, threadData_t *threadData);


/*
equation index: 1229
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.conduction_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection12.diskSection1.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_1229(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1229};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[528]] /* disk.twoFaceDiskSection12.diskSection1.conduction_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[558]] /* disk.twoFaceDiskSection12.diskSection1.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 1229;
}

/*
equation index: 1271
type: LINEAR

<var>disk.fuel_port_cond.T</var>
<row>

</row>
<matrix>
</matrix>
*/
OMC_DISABLE_OPT
void RIMAEL_Reactor_eqFunction_1271(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1271};
  /* Linear equation system */
  int retValue;
  double aux_x[1] = { (data->localData[1]->realVars[data->simulationInfo->realVarsIndex[167]] /* disk.fuel_port_cond.T variable */) };
  infoStreamPrint(OMC_LOG_DT, 0, "Solving linear system 1271 (STRICT TEARING SET if tearing enabled) at time = %18.10e", data->localData[0]->timeValue);

  retValue = solve_linear_system(data, threadData, 0, &aux_x[0]);

  /* check if solution process was successful */
  if (retValue > 0){
    const int indexes[2] = {1,1271};
    throwStreamPrintWithEquationIndexes(threadData, omc_dummyFileInfo, indexes, "Solving linear system 1271 failed at time=%.15g.\nFor more information please use -lv LOG_LS.", data->localData[0]->timeValue);
  }
  /* write solution */
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* disk.fuel_port_cond.T variable */) = aux_x[0];

  threadData->lastEquationSolved = 1271;
}
extern void RIMAEL_Reactor_eqFunction_2795(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2796(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2797(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2804(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2805(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2806(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2807(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2808(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2809(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2810(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2811(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2812(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2813(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2814(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2815(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2816(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2817(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2818(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2819(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2820(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2821(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2822(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2823(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2824(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2825(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2826(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2827(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2854(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2855(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2856(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2801(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2802(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2803(DATA *data, threadData_t *threadData);


/*
equation index: 1305
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.fracRad_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection12.diskSection1.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_1305(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1305};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[544]] /* disk.twoFaceDiskSection12.diskSection1.fracRad_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[558]] /* disk.twoFaceDiskSection12.diskSection1.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 1305;
}
extern void RIMAEL_Reactor_eqFunction_1806(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2752(DATA *data, threadData_t *threadData);


/*
equation index: 1308
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.ovl_shield1.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection12.diskSection1.ovl_shield1.ms1b_deg - disk.twoFaceDiskSection12.diskSection1.ovl_shield1.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_1308(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1308};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[567]] /* disk.twoFaceDiskSection12.diskSection1.ovl_shield1.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[382]] /* disk.twoFaceDiskSection12.diskSection1.ovl_shield1.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[381]] /* disk.twoFaceDiskSection12.diskSection1.ovl_shield1.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 1308;
}
extern void RIMAEL_Reactor_eqFunction_1793(DATA *data, threadData_t *threadData);


/*
equation index: 1310
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.conduction_shield.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection12.diskSection1.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_1310(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1310};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[532]] /* disk.twoFaceDiskSection12.diskSection1.conduction_shield.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[564]] /* disk.twoFaceDiskSection12.diskSection1.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 1310;
}

/*
equation index: 1311
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.conduction_shield.Q_flow = disk.twoFaceDiskSection12.diskSection1.conduction_shield.fclamped * disk.twoFaceDiskSection12.diskSection1.conduction_shield.G * disk.twoFaceDiskSection12.diskSection1.conduction_shield.dT
*/
void RIMAEL_Reactor_eqFunction_1311(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1311};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[530]] /* disk.twoFaceDiskSection12.diskSection1.conduction_shield.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[532]] /* disk.twoFaceDiskSection12.diskSection1.conduction_shield.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[529]] /* disk.twoFaceDiskSection12.diskSection1.conduction_shield.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[531]] /* disk.twoFaceDiskSection12.diskSection1.conduction_shield.dT variable */)));
  threadData->lastEquationSolved = 1311;
}
extern void RIMAEL_Reactor_eqFunction_2740(DATA *data, threadData_t *threadData);


/*
equation index: 1313
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.fracRad_shield1.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection12.diskSection1.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_1313(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1313};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[547]] /* disk.twoFaceDiskSection12.diskSection1.fracRad_shield1.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[564]] /* disk.twoFaceDiskSection12.diskSection1.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 1313;
}
extern void RIMAEL_Reactor_eqFunction_1797(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2798(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2799(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2800(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2742(DATA *data, threadData_t *threadData);


/*
equation index: 1319
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.ovl_shield2.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection12.diskSection2.ovl_shield2.ms1b_deg - disk.twoFaceDiskSection12.diskSection2.ovl_shield2.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_1319(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1319};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[627]] /* disk.twoFaceDiskSection12.diskSection2.ovl_shield2.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[438]] /* disk.twoFaceDiskSection12.diskSection2.ovl_shield2.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[437]] /* disk.twoFaceDiskSection12.diskSection2.ovl_shield2.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 1319;
}
extern void RIMAEL_Reactor_eqFunction_1783(DATA *data, threadData_t *threadData);


/*
equation index: 1321
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.conduction_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection12.diskSection2.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_1321(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1321};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[590]] /* disk.twoFaceDiskSection12.diskSection2.conduction_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[624]] /* disk.twoFaceDiskSection12.diskSection2.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 1321;
}

/*
equation index: 1322
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.conduction_shield2.Q_flow = disk.twoFaceDiskSection12.diskSection2.conduction_shield2.fclamped * disk.twoFaceDiskSection12.diskSection2.conduction_shield2.G * disk.twoFaceDiskSection12.diskSection2.conduction_shield2.dT
*/
void RIMAEL_Reactor_eqFunction_1322(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1322};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[588]] /* disk.twoFaceDiskSection12.diskSection2.conduction_shield2.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[590]] /* disk.twoFaceDiskSection12.diskSection2.conduction_shield2.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[587]] /* disk.twoFaceDiskSection12.diskSection2.conduction_shield2.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[589]] /* disk.twoFaceDiskSection12.diskSection2.conduction_shield2.dT variable */)));
  threadData->lastEquationSolved = 1322;
}
extern void RIMAEL_Reactor_eqFunction_2725(DATA *data, threadData_t *threadData);


/*
equation index: 1324
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.fracRad_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection12.diskSection2.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_1324(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1324};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[604]] /* disk.twoFaceDiskSection12.diskSection2.fracRad_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[624]] /* disk.twoFaceDiskSection12.diskSection2.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 1324;
}
extern void RIMAEL_Reactor_eqFunction_1787(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2727(DATA *data, threadData_t *threadData);


/*
equation index: 1327
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.ovl_TPV.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection12.diskSection2.ovl_TPV.ms1b_deg - disk.twoFaceDiskSection12.diskSection2.ovl_TPV.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_1327(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1327};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[609]] /* disk.twoFaceDiskSection12.diskSection2.ovl_TPV.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[426]] /* disk.twoFaceDiskSection12.diskSection2.ovl_TPV.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[425]] /* disk.twoFaceDiskSection12.diskSection2.ovl_TPV.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 1327;
}
extern void RIMAEL_Reactor_eqFunction_1773(DATA *data, threadData_t *threadData);


/*
equation index: 1329
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.conduction_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection12.diskSection2.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_1329(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1329};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[578]] /* disk.twoFaceDiskSection12.diskSection2.conduction_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[606]] /* disk.twoFaceDiskSection12.diskSection2.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 1329;
}

/*
equation index: 1330
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.conduction_TPV.Q_flow = disk.twoFaceDiskSection12.diskSection2.conduction_TPV.fclamped * disk.twoFaceDiskSection12.diskSection2.conduction_TPV.G * disk.twoFaceDiskSection12.diskSection2.conduction_TPV.dT
*/
void RIMAEL_Reactor_eqFunction_1330(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1330};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[576]] /* disk.twoFaceDiskSection12.diskSection2.conduction_TPV.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[578]] /* disk.twoFaceDiskSection12.diskSection2.conduction_TPV.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[575]] /* disk.twoFaceDiskSection12.diskSection2.conduction_TPV.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[577]] /* disk.twoFaceDiskSection12.diskSection2.conduction_TPV.dT variable */)));
  threadData->lastEquationSolved = 1330;
}
extern void RIMAEL_Reactor_eqFunction_2713(DATA *data, threadData_t *threadData);


/*
equation index: 1332
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.fracRad_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection12.diskSection2.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_1332(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1332};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[595]] /* disk.twoFaceDiskSection12.diskSection2.fracRad_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[606]] /* disk.twoFaceDiskSection12.diskSection2.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 1332;
}
extern void RIMAEL_Reactor_eqFunction_1777(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2715(DATA *data, threadData_t *threadData);


/*
equation index: 1335
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.ovl_fuel.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection12.diskSection2.ovl_fuel.ms1b_deg - disk.twoFaceDiskSection12.diskSection2.ovl_fuel.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_1335(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1335};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[615]] /* disk.twoFaceDiskSection12.diskSection2.ovl_fuel.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[430]] /* disk.twoFaceDiskSection12.diskSection2.ovl_fuel.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[429]] /* disk.twoFaceDiskSection12.diskSection2.ovl_fuel.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 1335;
}
extern void RIMAEL_Reactor_eqFunction_1764(DATA *data, threadData_t *threadData);


/*
equation index: 1337
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.conduction_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection12.diskSection2.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_1337(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1337};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[582]] /* disk.twoFaceDiskSection12.diskSection2.conduction_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[612]] /* disk.twoFaceDiskSection12.diskSection2.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 1337;
}

/*
equation index: 1379
type: LINEAR

<var>disk.fuel_port2_cond.T</var>
<row>

</row>
<matrix>
</matrix>
*/
OMC_DISABLE_OPT
void RIMAEL_Reactor_eqFunction_1379(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1379};
  /* Linear equation system */
  int retValue;
  double aux_x[1] = { (data->localData[1]->realVars[data->simulationInfo->realVarsIndex[166]] /* disk.fuel_port2_cond.T variable */) };
  infoStreamPrint(OMC_LOG_DT, 0, "Solving linear system 1379 (STRICT TEARING SET if tearing enabled) at time = %18.10e", data->localData[0]->timeValue);

  retValue = solve_linear_system(data, threadData, 1, &aux_x[0]);

  /* check if solution process was successful */
  if (retValue > 0){
    const int indexes[2] = {1,1379};
    throwStreamPrintWithEquationIndexes(threadData, omc_dummyFileInfo, indexes, "Solving linear system 1379 failed at time=%.15g.\nFor more information please use -lv LOG_LS.", data->localData[0]->timeValue);
  }
  /* write solution */
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[166]] /* disk.fuel_port2_cond.T variable */) = aux_x[0];

  threadData->lastEquationSolved = 1379;
}
extern void RIMAEL_Reactor_eqFunction_2677(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2678(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2679(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2683(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2684(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2685(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2686(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2687(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2688(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2689(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2690(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2691(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2692(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2693(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2694(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2695(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2696(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2697(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2698(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2699(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2700(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2671(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2672(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2673(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2701(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2702(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2703(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2728(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2729(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2730(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2680(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2681(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2682(DATA *data, threadData_t *threadData);


/*
equation index: 1413
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.fracRad_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection12.diskSection2.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_1413(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1413};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[598]] /* disk.twoFaceDiskSection12.diskSection2.fracRad_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[612]] /* disk.twoFaceDiskSection12.diskSection2.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 1413;
}
extern void RIMAEL_Reactor_eqFunction_1767(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2628(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2828(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2829(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2830(DATA *data, threadData_t *threadData);


/*
equation index: 1419
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.ovl_shield1.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection12.diskSection2.ovl_shield1.ms1b_deg - disk.twoFaceDiskSection12.diskSection2.ovl_shield1.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_1419(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1419};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[621]] /* disk.twoFaceDiskSection12.diskSection2.ovl_shield1.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[434]] /* disk.twoFaceDiskSection12.diskSection2.ovl_shield1.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[433]] /* disk.twoFaceDiskSection12.diskSection2.ovl_shield1.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 1419;
}
extern void RIMAEL_Reactor_eqFunction_1754(DATA *data, threadData_t *threadData);


/*
equation index: 1421
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.conduction_shield.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection12.diskSection2.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_1421(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1421};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[586]] /* disk.twoFaceDiskSection12.diskSection2.conduction_shield.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[618]] /* disk.twoFaceDiskSection12.diskSection2.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 1421;
}

/*
equation index: 1422
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.conduction_shield.Q_flow = disk.twoFaceDiskSection12.diskSection2.conduction_shield.fclamped * disk.twoFaceDiskSection12.diskSection2.conduction_shield.G * disk.twoFaceDiskSection12.diskSection2.conduction_shield.dT
*/
void RIMAEL_Reactor_eqFunction_1422(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1422};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[584]] /* disk.twoFaceDiskSection12.diskSection2.conduction_shield.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[586]] /* disk.twoFaceDiskSection12.diskSection2.conduction_shield.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[583]] /* disk.twoFaceDiskSection12.diskSection2.conduction_shield.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[585]] /* disk.twoFaceDiskSection12.diskSection2.conduction_shield.dT variable */)));
  threadData->lastEquationSolved = 1422;
}
extern void RIMAEL_Reactor_eqFunction_2616(DATA *data, threadData_t *threadData);


/*
equation index: 1424
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.fracRad_shield1.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection12.diskSection2.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_1424(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1424};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[601]] /* disk.twoFaceDiskSection12.diskSection2.fracRad_shield1.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[618]] /* disk.twoFaceDiskSection12.diskSection2.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 1424;
}
extern void RIMAEL_Reactor_eqFunction_1758(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2674(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2675(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2676(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2618(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2858(DATA *data, threadData_t *threadData);


/*
equation index: 1431
type: SIMPLE_ASSIGN
disk.tSens1.port.Q_flow = 0.0
*/
void RIMAEL_Reactor_eqFunction_1431(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1431};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[176]] /* disk.tSens1.port.Q_flow variable */) = 0.0;
  threadData->lastEquationSolved = 1431;
}

/*
equation index: 1432
type: SIMPLE_ASSIGN
disk.tSens2.port.Q_flow = 0.0
*/
void RIMAEL_Reactor_eqFunction_1432(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1432};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[180]] /* disk.tSens2.port.Q_flow variable */) = 0.0;
  threadData->lastEquationSolved = 1432;
}

/*
equation index: 1433
type: SIMPLE_ASSIGN
disk.tSens3.port.Q_flow = 0.0
*/
void RIMAEL_Reactor_eqFunction_1433(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1433};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[181]] /* disk.tSens3.port.Q_flow variable */) = 0.0;
  threadData->lastEquationSolved = 1433;
}

/*
equation index: 1434
type: SIMPLE_ASSIGN
disk.tSens4.port.Q_flow = 0.0
*/
void RIMAEL_Reactor_eqFunction_1434(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1434};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[182]] /* disk.tSens4.port.Q_flow variable */) = 0.0;
  threadData->lastEquationSolved = 1434;
}

/*
equation index: 1435
type: SIMPLE_ASSIGN
disk.tSens5.port.Q_flow = 0.0
*/
void RIMAEL_Reactor_eqFunction_1435(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1435};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[183]] /* disk.tSens5.port.Q_flow variable */) = 0.0;
  threadData->lastEquationSolved = 1435;
}

/*
equation index: 1436
type: SIMPLE_ASSIGN
disk.tSens6.port.Q_flow = 0.0
*/
void RIMAEL_Reactor_eqFunction_1436(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1436};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[184]] /* disk.tSens6.port.Q_flow variable */) = 0.0;
  threadData->lastEquationSolved = 1436;
}

/*
equation index: 1437
type: SIMPLE_ASSIGN
disk.tSens7.port.Q_flow = 0.0
*/
void RIMAEL_Reactor_eqFunction_1437(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1437};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[185]] /* disk.tSens7.port.Q_flow variable */) = 0.0;
  threadData->lastEquationSolved = 1437;
}

/*
equation index: 1438
type: SIMPLE_ASSIGN
disk.tSens8.port.Q_flow = 0.0
*/
void RIMAEL_Reactor_eqFunction_1438(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1438};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[186]] /* disk.tSens8.port.Q_flow variable */) = 0.0;
  threadData->lastEquationSolved = 1438;
}

/*
equation index: 1439
type: SIMPLE_ASSIGN
disk.tSens9.port.Q_flow = 0.0
*/
void RIMAEL_Reactor_eqFunction_1439(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1439};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[187]] /* disk.tSens9.port.Q_flow variable */) = 0.0;
  threadData->lastEquationSolved = 1439;
}

/*
equation index: 1440
type: SIMPLE_ASSIGN
disk.tSens10.port.Q_flow = 0.0
*/
void RIMAEL_Reactor_eqFunction_1440(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1440};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[177]] /* disk.tSens10.port.Q_flow variable */) = 0.0;
  threadData->lastEquationSolved = 1440;
}

/*
equation index: 1441
type: SIMPLE_ASSIGN
disk.tSens11.port.Q_flow = 0.0
*/
void RIMAEL_Reactor_eqFunction_1441(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1441};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[178]] /* disk.tSens11.port.Q_flow variable */) = 0.0;
  threadData->lastEquationSolved = 1441;
}

/*
equation index: 1442
type: SIMPLE_ASSIGN
disk.tSens12.port.Q_flow = 0.0
*/
void RIMAEL_Reactor_eqFunction_1442(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1442};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[179]] /* disk.tSens12.port.Q_flow variable */) = 0.0;
  threadData->lastEquationSolved = 1442;
}

/*
equation index: 1443
type: SIMPLE_ASSIGN
AtmosphereFuelDisk.fractionalConductance.y = 1.0
*/
void RIMAEL_Reactor_eqFunction_1443(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1443};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[150]] /* AtmosphereFuelDisk.fractionalConductance.y variable */) = 1.0;
  threadData->lastEquationSolved = 1443;
}

/*
equation index: 1444
type: SIMPLE_ASSIGN
AtmosphereFuelDisk1.fractionalConductance.y = 1.0
*/
void RIMAEL_Reactor_eqFunction_1444(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1444};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[155]] /* AtmosphereFuelDisk1.fractionalConductance.y variable */) = 1.0;
  threadData->lastEquationSolved = 1444;
}

/*
equation index: 1445
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.section_temperature_port.Q_flow = 0.0
*/
void RIMAEL_Reactor_eqFunction_1445(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1445};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[629]] /* disk.twoFaceDiskSection12.section_temperature_port.Q_flow variable */) = 0.0;
  threadData->lastEquationSolved = 1445;
}

/*
equation index: 1446
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.section_temperature_port.Q_flow = 0.0
*/
void RIMAEL_Reactor_eqFunction_1446(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1446};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[518]] /* disk.twoFaceDiskSection11.section_temperature_port.Q_flow variable */) = 0.0;
  threadData->lastEquationSolved = 1446;
}

/*
equation index: 1447
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.section_temperature_port.Q_flow = 0.0
*/
void RIMAEL_Reactor_eqFunction_1447(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1447};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[407]] /* disk.twoFaceDiskSection10.section_temperature_port.Q_flow variable */) = 0.0;
  threadData->lastEquationSolved = 1447;
}

/*
equation index: 1448
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.section_temperature_port.Q_flow = 0.0
*/
void RIMAEL_Reactor_eqFunction_1448(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1448};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1517]] /* disk.twoFaceDiskSection9.section_temperature_port.Q_flow variable */) = 0.0;
  threadData->lastEquationSolved = 1448;
}

/*
equation index: 1449
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.section_temperature_port.Q_flow = 0.0
*/
void RIMAEL_Reactor_eqFunction_1449(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1449};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1406]] /* disk.twoFaceDiskSection8.section_temperature_port.Q_flow variable */) = 0.0;
  threadData->lastEquationSolved = 1449;
}

/*
equation index: 1450
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.section_temperature_port.Q_flow = 0.0
*/
void RIMAEL_Reactor_eqFunction_1450(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1450};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1295]] /* disk.twoFaceDiskSection7.section_temperature_port.Q_flow variable */) = 0.0;
  threadData->lastEquationSolved = 1450;
}

/*
equation index: 1451
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.section_temperature_port.Q_flow = 0.0
*/
void RIMAEL_Reactor_eqFunction_1451(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1451};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1184]] /* disk.twoFaceDiskSection6.section_temperature_port.Q_flow variable */) = 0.0;
  threadData->lastEquationSolved = 1451;
}

/*
equation index: 1452
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.section_temperature_port.Q_flow = 0.0
*/
void RIMAEL_Reactor_eqFunction_1452(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1452};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1073]] /* disk.twoFaceDiskSection5.section_temperature_port.Q_flow variable */) = 0.0;
  threadData->lastEquationSolved = 1452;
}

/*
equation index: 1453
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.section_temperature_port.Q_flow = 0.0
*/
void RIMAEL_Reactor_eqFunction_1453(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1453};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[962]] /* disk.twoFaceDiskSection4.section_temperature_port.Q_flow variable */) = 0.0;
  threadData->lastEquationSolved = 1453;
}

/*
equation index: 1454
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.section_temperature_port.Q_flow = 0.0
*/
void RIMAEL_Reactor_eqFunction_1454(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1454};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[851]] /* disk.twoFaceDiskSection3.section_temperature_port.Q_flow variable */) = 0.0;
  threadData->lastEquationSolved = 1454;
}

/*
equation index: 1455
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.section_temperature_port.Q_flow = 0.0
*/
void RIMAEL_Reactor_eqFunction_1455(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1455};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[740]] /* disk.twoFaceDiskSection2.section_temperature_port.Q_flow variable */) = 0.0;
  threadData->lastEquationSolved = 1455;
}

/*
equation index: 1456
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.section_temperature_port.Q_flow = 0.0
*/
void RIMAEL_Reactor_eqFunction_1456(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,1456};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[296]] /* disk.twoFaceDiskSection1.section_temperature_port.Q_flow variable */) = 0.0;
  threadData->lastEquationSolved = 1456;
}
OMC_DISABLE_OPT
void RIMAEL_Reactor_functionInitialEquations_2(DATA *data, threadData_t *threadData)
{
  static void (*const eqFunctions[458])(DATA*, threadData_t*) = {
    RIMAEL_Reactor_eqFunction_2333,
    RIMAEL_Reactor_eqFunction_918,
    RIMAEL_Reactor_eqFunction_2319,
    RIMAEL_Reactor_eqFunction_920,
    RIMAEL_Reactor_eqFunction_921,
    RIMAEL_Reactor_eqFunction_922,
    RIMAEL_Reactor_eqFunction_2323,
    RIMAEL_Reactor_eqFunction_924,
    RIMAEL_Reactor_eqFunction_2310,
    RIMAEL_Reactor_eqFunction_926,
    RIMAEL_Reactor_eqFunction_927,
    RIMAEL_Reactor_eqFunction_2313,
    RIMAEL_Reactor_eqFunction_929,
    RIMAEL_Reactor_eqFunction_2300,
    RIMAEL_Reactor_eqFunction_931,
    RIMAEL_Reactor_eqFunction_932,
    RIMAEL_Reactor_eqFunction_933,
    RIMAEL_Reactor_eqFunction_2304,
    RIMAEL_Reactor_eqFunction_935,
    RIMAEL_Reactor_eqFunction_2290,
    RIMAEL_Reactor_eqFunction_937,
    RIMAEL_Reactor_eqFunction_938,
    RIMAEL_Reactor_eqFunction_939,
    RIMAEL_Reactor_eqFunction_2294,
    RIMAEL_Reactor_eqFunction_941,
    RIMAEL_Reactor_eqFunction_2280,
    RIMAEL_Reactor_eqFunction_943,
    RIMAEL_Reactor_eqFunction_944,
    RIMAEL_Reactor_eqFunction_945,
    RIMAEL_Reactor_eqFunction_2284,
    RIMAEL_Reactor_eqFunction_947,
    RIMAEL_Reactor_eqFunction_2271,
    RIMAEL_Reactor_eqFunction_949,
    RIMAEL_Reactor_eqFunction_950,
    RIMAEL_Reactor_eqFunction_2274,
    RIMAEL_Reactor_eqFunction_952,
    RIMAEL_Reactor_eqFunction_2261,
    RIMAEL_Reactor_eqFunction_954,
    RIMAEL_Reactor_eqFunction_955,
    RIMAEL_Reactor_eqFunction_956,
    RIMAEL_Reactor_eqFunction_2265,
    RIMAEL_Reactor_eqFunction_958,
    RIMAEL_Reactor_eqFunction_2251,
    RIMAEL_Reactor_eqFunction_960,
    RIMAEL_Reactor_eqFunction_961,
    RIMAEL_Reactor_eqFunction_962,
    RIMAEL_Reactor_eqFunction_2255,
    RIMAEL_Reactor_eqFunction_964,
    RIMAEL_Reactor_eqFunction_2241,
    RIMAEL_Reactor_eqFunction_966,
    RIMAEL_Reactor_eqFunction_967,
    RIMAEL_Reactor_eqFunction_968,
    RIMAEL_Reactor_eqFunction_2245,
    RIMAEL_Reactor_eqFunction_970,
    RIMAEL_Reactor_eqFunction_2232,
    RIMAEL_Reactor_eqFunction_972,
    RIMAEL_Reactor_eqFunction_973,
    RIMAEL_Reactor_eqFunction_2235,
    RIMAEL_Reactor_eqFunction_975,
    RIMAEL_Reactor_eqFunction_2222,
    RIMAEL_Reactor_eqFunction_977,
    RIMAEL_Reactor_eqFunction_978,
    RIMAEL_Reactor_eqFunction_979,
    RIMAEL_Reactor_eqFunction_2226,
    RIMAEL_Reactor_eqFunction_981,
    RIMAEL_Reactor_eqFunction_2212,
    RIMAEL_Reactor_eqFunction_983,
    RIMAEL_Reactor_eqFunction_984,
    RIMAEL_Reactor_eqFunction_985,
    RIMAEL_Reactor_eqFunction_2216,
    RIMAEL_Reactor_eqFunction_987,
    RIMAEL_Reactor_eqFunction_2202,
    RIMAEL_Reactor_eqFunction_989,
    RIMAEL_Reactor_eqFunction_990,
    RIMAEL_Reactor_eqFunction_991,
    RIMAEL_Reactor_eqFunction_2206,
    RIMAEL_Reactor_eqFunction_993,
    RIMAEL_Reactor_eqFunction_2193,
    RIMAEL_Reactor_eqFunction_995,
    RIMAEL_Reactor_eqFunction_996,
    RIMAEL_Reactor_eqFunction_2196,
    RIMAEL_Reactor_eqFunction_998,
    RIMAEL_Reactor_eqFunction_2183,
    RIMAEL_Reactor_eqFunction_1000,
    RIMAEL_Reactor_eqFunction_1001,
    RIMAEL_Reactor_eqFunction_1002,
    RIMAEL_Reactor_eqFunction_2187,
    RIMAEL_Reactor_eqFunction_1004,
    RIMAEL_Reactor_eqFunction_2173,
    RIMAEL_Reactor_eqFunction_1006,
    RIMAEL_Reactor_eqFunction_1007,
    RIMAEL_Reactor_eqFunction_1008,
    RIMAEL_Reactor_eqFunction_2177,
    RIMAEL_Reactor_eqFunction_1010,
    RIMAEL_Reactor_eqFunction_2163,
    RIMAEL_Reactor_eqFunction_1012,
    RIMAEL_Reactor_eqFunction_1013,
    RIMAEL_Reactor_eqFunction_1014,
    RIMAEL_Reactor_eqFunction_2167,
    RIMAEL_Reactor_eqFunction_1016,
    RIMAEL_Reactor_eqFunction_2154,
    RIMAEL_Reactor_eqFunction_1018,
    RIMAEL_Reactor_eqFunction_1019,
    RIMAEL_Reactor_eqFunction_2157,
    RIMAEL_Reactor_eqFunction_1021,
    RIMAEL_Reactor_eqFunction_2144,
    RIMAEL_Reactor_eqFunction_1023,
    RIMAEL_Reactor_eqFunction_1024,
    RIMAEL_Reactor_eqFunction_1025,
    RIMAEL_Reactor_eqFunction_2148,
    RIMAEL_Reactor_eqFunction_1027,
    RIMAEL_Reactor_eqFunction_2134,
    RIMAEL_Reactor_eqFunction_1029,
    RIMAEL_Reactor_eqFunction_1030,
    RIMAEL_Reactor_eqFunction_1031,
    RIMAEL_Reactor_eqFunction_2138,
    RIMAEL_Reactor_eqFunction_1033,
    RIMAEL_Reactor_eqFunction_2124,
    RIMAEL_Reactor_eqFunction_1035,
    RIMAEL_Reactor_eqFunction_1036,
    RIMAEL_Reactor_eqFunction_1037,
    RIMAEL_Reactor_eqFunction_2128,
    RIMAEL_Reactor_eqFunction_1039,
    RIMAEL_Reactor_eqFunction_2115,
    RIMAEL_Reactor_eqFunction_1041,
    RIMAEL_Reactor_eqFunction_1042,
    RIMAEL_Reactor_eqFunction_2118,
    RIMAEL_Reactor_eqFunction_1044,
    RIMAEL_Reactor_eqFunction_2105,
    RIMAEL_Reactor_eqFunction_1046,
    RIMAEL_Reactor_eqFunction_1047,
    RIMAEL_Reactor_eqFunction_1048,
    RIMAEL_Reactor_eqFunction_2109,
    RIMAEL_Reactor_eqFunction_1050,
    RIMAEL_Reactor_eqFunction_2095,
    RIMAEL_Reactor_eqFunction_1052,
    RIMAEL_Reactor_eqFunction_1053,
    RIMAEL_Reactor_eqFunction_1054,
    RIMAEL_Reactor_eqFunction_2099,
    RIMAEL_Reactor_eqFunction_1056,
    RIMAEL_Reactor_eqFunction_2085,
    RIMAEL_Reactor_eqFunction_1058,
    RIMAEL_Reactor_eqFunction_1059,
    RIMAEL_Reactor_eqFunction_1060,
    RIMAEL_Reactor_eqFunction_2089,
    RIMAEL_Reactor_eqFunction_1062,
    RIMAEL_Reactor_eqFunction_2076,
    RIMAEL_Reactor_eqFunction_1064,
    RIMAEL_Reactor_eqFunction_1065,
    RIMAEL_Reactor_eqFunction_2079,
    RIMAEL_Reactor_eqFunction_1067,
    RIMAEL_Reactor_eqFunction_2066,
    RIMAEL_Reactor_eqFunction_1069,
    RIMAEL_Reactor_eqFunction_1070,
    RIMAEL_Reactor_eqFunction_1071,
    RIMAEL_Reactor_eqFunction_2070,
    RIMAEL_Reactor_eqFunction_1073,
    RIMAEL_Reactor_eqFunction_2056,
    RIMAEL_Reactor_eqFunction_1075,
    RIMAEL_Reactor_eqFunction_1076,
    RIMAEL_Reactor_eqFunction_1077,
    RIMAEL_Reactor_eqFunction_2060,
    RIMAEL_Reactor_eqFunction_1079,
    RIMAEL_Reactor_eqFunction_2046,
    RIMAEL_Reactor_eqFunction_1081,
    RIMAEL_Reactor_eqFunction_1082,
    RIMAEL_Reactor_eqFunction_1083,
    RIMAEL_Reactor_eqFunction_2050,
    RIMAEL_Reactor_eqFunction_1085,
    RIMAEL_Reactor_eqFunction_2037,
    RIMAEL_Reactor_eqFunction_1087,
    RIMAEL_Reactor_eqFunction_1088,
    RIMAEL_Reactor_eqFunction_2040,
    RIMAEL_Reactor_eqFunction_1090,
    RIMAEL_Reactor_eqFunction_2027,
    RIMAEL_Reactor_eqFunction_1092,
    RIMAEL_Reactor_eqFunction_1093,
    RIMAEL_Reactor_eqFunction_1094,
    RIMAEL_Reactor_eqFunction_2031,
    RIMAEL_Reactor_eqFunction_1096,
    RIMAEL_Reactor_eqFunction_2017,
    RIMAEL_Reactor_eqFunction_1098,
    RIMAEL_Reactor_eqFunction_1099,
    RIMAEL_Reactor_eqFunction_1100,
    RIMAEL_Reactor_eqFunction_2021,
    RIMAEL_Reactor_eqFunction_1102,
    RIMAEL_Reactor_eqFunction_2007,
    RIMAEL_Reactor_eqFunction_1104,
    RIMAEL_Reactor_eqFunction_1105,
    RIMAEL_Reactor_eqFunction_1106,
    RIMAEL_Reactor_eqFunction_2011,
    RIMAEL_Reactor_eqFunction_1108,
    RIMAEL_Reactor_eqFunction_1998,
    RIMAEL_Reactor_eqFunction_1110,
    RIMAEL_Reactor_eqFunction_1111,
    RIMAEL_Reactor_eqFunction_2001,
    RIMAEL_Reactor_eqFunction_1113,
    RIMAEL_Reactor_eqFunction_1988,
    RIMAEL_Reactor_eqFunction_1115,
    RIMAEL_Reactor_eqFunction_1116,
    RIMAEL_Reactor_eqFunction_1117,
    RIMAEL_Reactor_eqFunction_1992,
    RIMAEL_Reactor_eqFunction_1119,
    RIMAEL_Reactor_eqFunction_1978,
    RIMAEL_Reactor_eqFunction_1121,
    RIMAEL_Reactor_eqFunction_1122,
    RIMAEL_Reactor_eqFunction_1123,
    RIMAEL_Reactor_eqFunction_1982,
    RIMAEL_Reactor_eqFunction_1125,
    RIMAEL_Reactor_eqFunction_1968,
    RIMAEL_Reactor_eqFunction_1127,
    RIMAEL_Reactor_eqFunction_1128,
    RIMAEL_Reactor_eqFunction_1129,
    RIMAEL_Reactor_eqFunction_1972,
    RIMAEL_Reactor_eqFunction_1131,
    RIMAEL_Reactor_eqFunction_1959,
    RIMAEL_Reactor_eqFunction_1133,
    RIMAEL_Reactor_eqFunction_1134,
    RIMAEL_Reactor_eqFunction_1962,
    RIMAEL_Reactor_eqFunction_1136,
    RIMAEL_Reactor_eqFunction_1949,
    RIMAEL_Reactor_eqFunction_1138,
    RIMAEL_Reactor_eqFunction_1139,
    RIMAEL_Reactor_eqFunction_1140,
    RIMAEL_Reactor_eqFunction_1953,
    RIMAEL_Reactor_eqFunction_1142,
    RIMAEL_Reactor_eqFunction_1939,
    RIMAEL_Reactor_eqFunction_1144,
    RIMAEL_Reactor_eqFunction_1145,
    RIMAEL_Reactor_eqFunction_1146,
    RIMAEL_Reactor_eqFunction_1943,
    RIMAEL_Reactor_eqFunction_1148,
    RIMAEL_Reactor_eqFunction_1929,
    RIMAEL_Reactor_eqFunction_1150,
    RIMAEL_Reactor_eqFunction_1151,
    RIMAEL_Reactor_eqFunction_1152,
    RIMAEL_Reactor_eqFunction_1933,
    RIMAEL_Reactor_eqFunction_1154,
    RIMAEL_Reactor_eqFunction_1920,
    RIMAEL_Reactor_eqFunction_1156,
    RIMAEL_Reactor_eqFunction_1157,
    RIMAEL_Reactor_eqFunction_1923,
    RIMAEL_Reactor_eqFunction_1159,
    RIMAEL_Reactor_eqFunction_1910,
    RIMAEL_Reactor_eqFunction_1161,
    RIMAEL_Reactor_eqFunction_1162,
    RIMAEL_Reactor_eqFunction_1163,
    RIMAEL_Reactor_eqFunction_1914,
    RIMAEL_Reactor_eqFunction_1165,
    RIMAEL_Reactor_eqFunction_1900,
    RIMAEL_Reactor_eqFunction_1167,
    RIMAEL_Reactor_eqFunction_1168,
    RIMAEL_Reactor_eqFunction_1169,
    RIMAEL_Reactor_eqFunction_1904,
    RIMAEL_Reactor_eqFunction_1171,
    RIMAEL_Reactor_eqFunction_1890,
    RIMAEL_Reactor_eqFunction_1173,
    RIMAEL_Reactor_eqFunction_1174,
    RIMAEL_Reactor_eqFunction_1175,
    RIMAEL_Reactor_eqFunction_1894,
    RIMAEL_Reactor_eqFunction_1177,
    RIMAEL_Reactor_eqFunction_1881,
    RIMAEL_Reactor_eqFunction_1179,
    RIMAEL_Reactor_eqFunction_1180,
    RIMAEL_Reactor_eqFunction_1884,
    RIMAEL_Reactor_eqFunction_1182,
    RIMAEL_Reactor_eqFunction_1871,
    RIMAEL_Reactor_eqFunction_1184,
    RIMAEL_Reactor_eqFunction_1185,
    RIMAEL_Reactor_eqFunction_1186,
    RIMAEL_Reactor_eqFunction_1875,
    RIMAEL_Reactor_eqFunction_1188,
    RIMAEL_Reactor_eqFunction_1861,
    RIMAEL_Reactor_eqFunction_1190,
    RIMAEL_Reactor_eqFunction_1191,
    RIMAEL_Reactor_eqFunction_1192,
    RIMAEL_Reactor_eqFunction_1865,
    RIMAEL_Reactor_eqFunction_1194,
    RIMAEL_Reactor_eqFunction_1851,
    RIMAEL_Reactor_eqFunction_1196,
    RIMAEL_Reactor_eqFunction_1197,
    RIMAEL_Reactor_eqFunction_1198,
    RIMAEL_Reactor_eqFunction_1855,
    RIMAEL_Reactor_eqFunction_1200,
    RIMAEL_Reactor_eqFunction_1842,
    RIMAEL_Reactor_eqFunction_1202,
    RIMAEL_Reactor_eqFunction_1203,
    RIMAEL_Reactor_eqFunction_1845,
    RIMAEL_Reactor_eqFunction_1205,
    RIMAEL_Reactor_eqFunction_1832,
    RIMAEL_Reactor_eqFunction_1207,
    RIMAEL_Reactor_eqFunction_1208,
    RIMAEL_Reactor_eqFunction_1209,
    RIMAEL_Reactor_eqFunction_1836,
    RIMAEL_Reactor_eqFunction_1211,
    RIMAEL_Reactor_eqFunction_1822,
    RIMAEL_Reactor_eqFunction_1213,
    RIMAEL_Reactor_eqFunction_1214,
    RIMAEL_Reactor_eqFunction_2852,
    RIMAEL_Reactor_eqFunction_1216,
    RIMAEL_Reactor_eqFunction_1826,
    RIMAEL_Reactor_eqFunction_2857,
    RIMAEL_Reactor_eqFunction_1219,
    RIMAEL_Reactor_eqFunction_1812,
    RIMAEL_Reactor_eqFunction_1221,
    RIMAEL_Reactor_eqFunction_1222,
    RIMAEL_Reactor_eqFunction_2840,
    RIMAEL_Reactor_eqFunction_1224,
    RIMAEL_Reactor_eqFunction_1816,
    RIMAEL_Reactor_eqFunction_2842,
    RIMAEL_Reactor_eqFunction_1227,
    RIMAEL_Reactor_eqFunction_1803,
    RIMAEL_Reactor_eqFunction_1229,
    RIMAEL_Reactor_eqFunction_1271,
    RIMAEL_Reactor_eqFunction_2795,
    RIMAEL_Reactor_eqFunction_2796,
    RIMAEL_Reactor_eqFunction_2797,
    RIMAEL_Reactor_eqFunction_2804,
    RIMAEL_Reactor_eqFunction_2805,
    RIMAEL_Reactor_eqFunction_2806,
    RIMAEL_Reactor_eqFunction_2807,
    RIMAEL_Reactor_eqFunction_2808,
    RIMAEL_Reactor_eqFunction_2809,
    RIMAEL_Reactor_eqFunction_2810,
    RIMAEL_Reactor_eqFunction_2811,
    RIMAEL_Reactor_eqFunction_2812,
    RIMAEL_Reactor_eqFunction_2813,
    RIMAEL_Reactor_eqFunction_2814,
    RIMAEL_Reactor_eqFunction_2815,
    RIMAEL_Reactor_eqFunction_2816,
    RIMAEL_Reactor_eqFunction_2817,
    RIMAEL_Reactor_eqFunction_2818,
    RIMAEL_Reactor_eqFunction_2819,
    RIMAEL_Reactor_eqFunction_2820,
    RIMAEL_Reactor_eqFunction_2821,
    RIMAEL_Reactor_eqFunction_2822,
    RIMAEL_Reactor_eqFunction_2823,
    RIMAEL_Reactor_eqFunction_2824,
    RIMAEL_Reactor_eqFunction_2825,
    RIMAEL_Reactor_eqFunction_2826,
    RIMAEL_Reactor_eqFunction_2827,
    RIMAEL_Reactor_eqFunction_2854,
    RIMAEL_Reactor_eqFunction_2855,
    RIMAEL_Reactor_eqFunction_2856,
    RIMAEL_Reactor_eqFunction_2801,
    RIMAEL_Reactor_eqFunction_2802,
    RIMAEL_Reactor_eqFunction_2803,
    RIMAEL_Reactor_eqFunction_1305,
    RIMAEL_Reactor_eqFunction_1806,
    RIMAEL_Reactor_eqFunction_2752,
    RIMAEL_Reactor_eqFunction_1308,
    RIMAEL_Reactor_eqFunction_1793,
    RIMAEL_Reactor_eqFunction_1310,
    RIMAEL_Reactor_eqFunction_1311,
    RIMAEL_Reactor_eqFunction_2740,
    RIMAEL_Reactor_eqFunction_1313,
    RIMAEL_Reactor_eqFunction_1797,
    RIMAEL_Reactor_eqFunction_2798,
    RIMAEL_Reactor_eqFunction_2799,
    RIMAEL_Reactor_eqFunction_2800,
    RIMAEL_Reactor_eqFunction_2742,
    RIMAEL_Reactor_eqFunction_1319,
    RIMAEL_Reactor_eqFunction_1783,
    RIMAEL_Reactor_eqFunction_1321,
    RIMAEL_Reactor_eqFunction_1322,
    RIMAEL_Reactor_eqFunction_2725,
    RIMAEL_Reactor_eqFunction_1324,
    RIMAEL_Reactor_eqFunction_1787,
    RIMAEL_Reactor_eqFunction_2727,
    RIMAEL_Reactor_eqFunction_1327,
    RIMAEL_Reactor_eqFunction_1773,
    RIMAEL_Reactor_eqFunction_1329,
    RIMAEL_Reactor_eqFunction_1330,
    RIMAEL_Reactor_eqFunction_2713,
    RIMAEL_Reactor_eqFunction_1332,
    RIMAEL_Reactor_eqFunction_1777,
    RIMAEL_Reactor_eqFunction_2715,
    RIMAEL_Reactor_eqFunction_1335,
    RIMAEL_Reactor_eqFunction_1764,
    RIMAEL_Reactor_eqFunction_1337,
    RIMAEL_Reactor_eqFunction_1379,
    RIMAEL_Reactor_eqFunction_2677,
    RIMAEL_Reactor_eqFunction_2678,
    RIMAEL_Reactor_eqFunction_2679,
    RIMAEL_Reactor_eqFunction_2683,
    RIMAEL_Reactor_eqFunction_2684,
    RIMAEL_Reactor_eqFunction_2685,
    RIMAEL_Reactor_eqFunction_2686,
    RIMAEL_Reactor_eqFunction_2687,
    RIMAEL_Reactor_eqFunction_2688,
    RIMAEL_Reactor_eqFunction_2689,
    RIMAEL_Reactor_eqFunction_2690,
    RIMAEL_Reactor_eqFunction_2691,
    RIMAEL_Reactor_eqFunction_2692,
    RIMAEL_Reactor_eqFunction_2693,
    RIMAEL_Reactor_eqFunction_2694,
    RIMAEL_Reactor_eqFunction_2695,
    RIMAEL_Reactor_eqFunction_2696,
    RIMAEL_Reactor_eqFunction_2697,
    RIMAEL_Reactor_eqFunction_2698,
    RIMAEL_Reactor_eqFunction_2699,
    RIMAEL_Reactor_eqFunction_2700,
    RIMAEL_Reactor_eqFunction_2671,
    RIMAEL_Reactor_eqFunction_2672,
    RIMAEL_Reactor_eqFunction_2673,
    RIMAEL_Reactor_eqFunction_2701,
    RIMAEL_Reactor_eqFunction_2702,
    RIMAEL_Reactor_eqFunction_2703,
    RIMAEL_Reactor_eqFunction_2728,
    RIMAEL_Reactor_eqFunction_2729,
    RIMAEL_Reactor_eqFunction_2730,
    RIMAEL_Reactor_eqFunction_2680,
    RIMAEL_Reactor_eqFunction_2681,
    RIMAEL_Reactor_eqFunction_2682,
    RIMAEL_Reactor_eqFunction_1413,
    RIMAEL_Reactor_eqFunction_1767,
    RIMAEL_Reactor_eqFunction_2628,
    RIMAEL_Reactor_eqFunction_2828,
    RIMAEL_Reactor_eqFunction_2829,
    RIMAEL_Reactor_eqFunction_2830,
    RIMAEL_Reactor_eqFunction_1419,
    RIMAEL_Reactor_eqFunction_1754,
    RIMAEL_Reactor_eqFunction_1421,
    RIMAEL_Reactor_eqFunction_1422,
    RIMAEL_Reactor_eqFunction_2616,
    RIMAEL_Reactor_eqFunction_1424,
    RIMAEL_Reactor_eqFunction_1758,
    RIMAEL_Reactor_eqFunction_2674,
    RIMAEL_Reactor_eqFunction_2675,
    RIMAEL_Reactor_eqFunction_2676,
    RIMAEL_Reactor_eqFunction_2618,
    RIMAEL_Reactor_eqFunction_2858,
    RIMAEL_Reactor_eqFunction_1431,
    RIMAEL_Reactor_eqFunction_1432,
    RIMAEL_Reactor_eqFunction_1433,
    RIMAEL_Reactor_eqFunction_1434,
    RIMAEL_Reactor_eqFunction_1435,
    RIMAEL_Reactor_eqFunction_1436,
    RIMAEL_Reactor_eqFunction_1437,
    RIMAEL_Reactor_eqFunction_1438,
    RIMAEL_Reactor_eqFunction_1439,
    RIMAEL_Reactor_eqFunction_1440,
    RIMAEL_Reactor_eqFunction_1441,
    RIMAEL_Reactor_eqFunction_1442,
    RIMAEL_Reactor_eqFunction_1443,
    RIMAEL_Reactor_eqFunction_1444,
    RIMAEL_Reactor_eqFunction_1445,
    RIMAEL_Reactor_eqFunction_1446,
    RIMAEL_Reactor_eqFunction_1447,
    RIMAEL_Reactor_eqFunction_1448,
    RIMAEL_Reactor_eqFunction_1449,
    RIMAEL_Reactor_eqFunction_1450,
    RIMAEL_Reactor_eqFunction_1451,
    RIMAEL_Reactor_eqFunction_1452,
    RIMAEL_Reactor_eqFunction_1453,
    RIMAEL_Reactor_eqFunction_1454,
    RIMAEL_Reactor_eqFunction_1455,
    RIMAEL_Reactor_eqFunction_1456
  };
  
  for (int id = 0; id < 458; id++) {
    eqFunctions[id](data, threadData);
  }
}
#if defined(__cplusplus)
}
#endif