#include "RIMAEL.Reactor_model.h"
#if defined(__cplusplus)
extern "C" {
#endif
extern void RIMAEL_Reactor_eqFunction_2620(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2622(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2621(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2623(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2705(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2707(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2706(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2708(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2717(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2719(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2718(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2720(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2732(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2734(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2733(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2735(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2744(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2746(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2745(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2747(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2832(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2834(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2833(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2835(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2844(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2846(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2845(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_2847(DATA *data, threadData_t *threadData);


/*
equation index: 487
type: SIMPLE_ASSIGN
FuelPlate.T = $START.FuelPlate.T
*/
void RIMAEL_Reactor_eqFunction_487(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,487};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[0]] /* FuelPlate.T STATE(1,FuelPlate.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[0] /* FuelPlate.T STATE(1,FuelPlate.der_T) */).attribute .start.data))[0];
  threadData->lastEquationSolved = 487;
}
extern void RIMAEL_Reactor_eqFunction_1748(DATA *data, threadData_t *threadData);


/*
equation index: 489
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.disk_section_heatCapacitor.T = $START.disk.twoFaceDiskSection1.diskSection1.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_489(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,489};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1]] /* disk.twoFaceDiskSection1.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection1.diskSection1.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[1] /* disk.twoFaceDiskSection1.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection1.diskSection1.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  threadData->lastEquationSolved = 489;
}
extern void RIMAEL_Reactor_eqFunction_1467(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1465(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1463(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1460(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1459(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1458(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1457(DATA *data, threadData_t *threadData);


/*
equation index: 497
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.disk_section_heatCapacitor.T = $START.disk.twoFaceDiskSection1.diskSection2.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_497(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,497};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[2]] /* disk.twoFaceDiskSection1.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection1.diskSection2.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[2] /* disk.twoFaceDiskSection1.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection1.diskSection2.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  threadData->lastEquationSolved = 497;
}
extern void RIMAEL_Reactor_eqFunction_1479(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1480(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1478(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1476(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1474(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1471(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1470(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1469(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1468(DATA *data, threadData_t *threadData);


/*
equation index: 507
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.disk_section_heatCapacitor.T = $START.disk.twoFaceDiskSection2.diskSection1.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_507(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,507};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[9]] /* disk.twoFaceDiskSection2.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection2.diskSection1.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[9] /* disk.twoFaceDiskSection2.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection2.diskSection1.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  threadData->lastEquationSolved = 507;
}
extern void RIMAEL_Reactor_eqFunction_1491(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1489(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1487(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1484(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1483(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1482(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1481(DATA *data, threadData_t *threadData);


/*
equation index: 515
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.disk_section_heatCapacitor.T = $START.disk.twoFaceDiskSection2.diskSection2.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_515(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,515};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[10]] /* disk.twoFaceDiskSection2.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection2.diskSection2.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[10] /* disk.twoFaceDiskSection2.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection2.diskSection2.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  threadData->lastEquationSolved = 515;
}
extern void RIMAEL_Reactor_eqFunction_1503(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1504(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1502(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1500(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1498(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1495(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1494(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1493(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1492(DATA *data, threadData_t *threadData);


/*
equation index: 525
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.disk_section_heatCapacitor.T = $START.disk.twoFaceDiskSection3.diskSection1.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_525(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,525};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[11]] /* disk.twoFaceDiskSection3.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection3.diskSection1.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[11] /* disk.twoFaceDiskSection3.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection3.diskSection1.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  threadData->lastEquationSolved = 525;
}
extern void RIMAEL_Reactor_eqFunction_1515(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1513(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1511(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1508(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1507(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1506(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1505(DATA *data, threadData_t *threadData);


/*
equation index: 533
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.disk_section_heatCapacitor.T = $START.disk.twoFaceDiskSection3.diskSection2.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_533(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,533};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[12]] /* disk.twoFaceDiskSection3.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection3.diskSection2.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[12] /* disk.twoFaceDiskSection3.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection3.diskSection2.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  threadData->lastEquationSolved = 533;
}
extern void RIMAEL_Reactor_eqFunction_1527(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1528(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1526(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1524(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1522(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1519(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1518(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1517(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1516(DATA *data, threadData_t *threadData);


/*
equation index: 543
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.disk_section_heatCapacitor.T = $START.disk.twoFaceDiskSection4.diskSection1.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_543(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,543};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[13]] /* disk.twoFaceDiskSection4.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection4.diskSection1.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[13] /* disk.twoFaceDiskSection4.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection4.diskSection1.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  threadData->lastEquationSolved = 543;
}
extern void RIMAEL_Reactor_eqFunction_1539(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1537(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1535(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1532(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1531(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1530(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1529(DATA *data, threadData_t *threadData);


/*
equation index: 551
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.disk_section_heatCapacitor.T = $START.disk.twoFaceDiskSection4.diskSection2.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_551(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,551};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[14]] /* disk.twoFaceDiskSection4.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection4.diskSection2.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[14] /* disk.twoFaceDiskSection4.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection4.diskSection2.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  threadData->lastEquationSolved = 551;
}
extern void RIMAEL_Reactor_eqFunction_1551(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1552(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1550(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1548(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1546(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1543(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1542(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1541(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1540(DATA *data, threadData_t *threadData);


/*
equation index: 561
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.disk_section_heatCapacitor.T = $START.disk.twoFaceDiskSection5.diskSection1.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_561(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,561};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[15]] /* disk.twoFaceDiskSection5.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection5.diskSection1.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[15] /* disk.twoFaceDiskSection5.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection5.diskSection1.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  threadData->lastEquationSolved = 561;
}
extern void RIMAEL_Reactor_eqFunction_1563(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1561(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1559(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1556(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1555(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1554(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1553(DATA *data, threadData_t *threadData);


/*
equation index: 569
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.disk_section_heatCapacitor.T = $START.disk.twoFaceDiskSection5.diskSection2.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_569(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,569};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[16]] /* disk.twoFaceDiskSection5.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection5.diskSection2.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[16] /* disk.twoFaceDiskSection5.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection5.diskSection2.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  threadData->lastEquationSolved = 569;
}
extern void RIMAEL_Reactor_eqFunction_1575(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1576(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1574(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1572(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1570(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1567(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1566(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1565(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1564(DATA *data, threadData_t *threadData);


/*
equation index: 579
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection1.disk_section_heatCapacitor.T = $START.disk.twoFaceDiskSection6.diskSection1.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_579(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,579};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[17]] /* disk.twoFaceDiskSection6.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection6.diskSection1.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[17] /* disk.twoFaceDiskSection6.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection6.diskSection1.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  threadData->lastEquationSolved = 579;
}
extern void RIMAEL_Reactor_eqFunction_1587(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1585(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1583(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1580(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1579(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1578(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1577(DATA *data, threadData_t *threadData);


/*
equation index: 587
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection6.diskSection2.disk_section_heatCapacitor.T = $START.disk.twoFaceDiskSection6.diskSection2.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_587(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,587};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[18]] /* disk.twoFaceDiskSection6.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection6.diskSection2.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[18] /* disk.twoFaceDiskSection6.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection6.diskSection2.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  threadData->lastEquationSolved = 587;
}
extern void RIMAEL_Reactor_eqFunction_1599(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1600(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1598(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1596(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1594(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1591(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1590(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1589(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1588(DATA *data, threadData_t *threadData);


/*
equation index: 597
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection1.disk_section_heatCapacitor.T = $START.disk.twoFaceDiskSection7.diskSection1.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_597(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,597};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[19]] /* disk.twoFaceDiskSection7.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection7.diskSection1.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[19] /* disk.twoFaceDiskSection7.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection7.diskSection1.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  threadData->lastEquationSolved = 597;
}
extern void RIMAEL_Reactor_eqFunction_1611(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1609(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1607(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1604(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1603(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1602(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1601(DATA *data, threadData_t *threadData);


/*
equation index: 605
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection7.diskSection2.disk_section_heatCapacitor.T = $START.disk.twoFaceDiskSection7.diskSection2.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_605(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,605};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[20]] /* disk.twoFaceDiskSection7.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection7.diskSection2.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[20] /* disk.twoFaceDiskSection7.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection7.diskSection2.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  threadData->lastEquationSolved = 605;
}
extern void RIMAEL_Reactor_eqFunction_1623(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1624(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1622(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1620(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1618(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1615(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1614(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1613(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1612(DATA *data, threadData_t *threadData);


/*
equation index: 615
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection1.disk_section_heatCapacitor.T = $START.disk.twoFaceDiskSection8.diskSection1.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_615(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,615};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[21]] /* disk.twoFaceDiskSection8.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection8.diskSection1.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[21] /* disk.twoFaceDiskSection8.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection8.diskSection1.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  threadData->lastEquationSolved = 615;
}
extern void RIMAEL_Reactor_eqFunction_1635(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1633(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1631(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1628(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1627(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1626(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1625(DATA *data, threadData_t *threadData);


/*
equation index: 623
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection8.diskSection2.disk_section_heatCapacitor.T = $START.disk.twoFaceDiskSection8.diskSection2.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_623(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,623};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[22]] /* disk.twoFaceDiskSection8.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection8.diskSection2.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[22] /* disk.twoFaceDiskSection8.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection8.diskSection2.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  threadData->lastEquationSolved = 623;
}
extern void RIMAEL_Reactor_eqFunction_1647(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1648(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1646(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1644(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1642(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1639(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1638(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1637(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1636(DATA *data, threadData_t *threadData);


/*
equation index: 633
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection1.disk_section_heatCapacitor.T = $START.disk.twoFaceDiskSection9.diskSection1.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_633(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,633};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[23]] /* disk.twoFaceDiskSection9.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection9.diskSection1.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[23] /* disk.twoFaceDiskSection9.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection9.diskSection1.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  threadData->lastEquationSolved = 633;
}
extern void RIMAEL_Reactor_eqFunction_1659(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1657(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1655(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1652(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1651(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1650(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1649(DATA *data, threadData_t *threadData);


/*
equation index: 641
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection9.diskSection2.disk_section_heatCapacitor.T = $START.disk.twoFaceDiskSection9.diskSection2.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_641(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,641};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[24]] /* disk.twoFaceDiskSection9.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection9.diskSection2.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[24] /* disk.twoFaceDiskSection9.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection9.diskSection2.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  threadData->lastEquationSolved = 641;
}
extern void RIMAEL_Reactor_eqFunction_1671(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1672(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1670(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1668(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1666(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1663(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1662(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1661(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1660(DATA *data, threadData_t *threadData);


/*
equation index: 651
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection1.disk_section_heatCapacitor.T = $START.disk.twoFaceDiskSection10.diskSection1.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_651(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,651};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[3]] /* disk.twoFaceDiskSection10.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection10.diskSection1.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[3] /* disk.twoFaceDiskSection10.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection10.diskSection1.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  threadData->lastEquationSolved = 651;
}
extern void RIMAEL_Reactor_eqFunction_1683(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1681(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1679(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1676(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1675(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1674(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1673(DATA *data, threadData_t *threadData);


/*
equation index: 659
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection10.diskSection2.disk_section_heatCapacitor.T = $START.disk.twoFaceDiskSection10.diskSection2.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_659(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,659};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[4]] /* disk.twoFaceDiskSection10.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection10.diskSection2.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[4] /* disk.twoFaceDiskSection10.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection10.diskSection2.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  threadData->lastEquationSolved = 659;
}
extern void RIMAEL_Reactor_eqFunction_1695(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1696(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1694(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1692(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1690(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1687(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1686(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1685(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1684(DATA *data, threadData_t *threadData);


/*
equation index: 669
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection1.disk_section_heatCapacitor.T = $START.disk.twoFaceDiskSection11.diskSection1.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_669(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,669};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[5]] /* disk.twoFaceDiskSection11.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection11.diskSection1.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[5] /* disk.twoFaceDiskSection11.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection11.diskSection1.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  threadData->lastEquationSolved = 669;
}
extern void RIMAEL_Reactor_eqFunction_1707(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1705(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1703(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1700(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1699(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1698(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1697(DATA *data, threadData_t *threadData);


/*
equation index: 677
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection11.diskSection2.disk_section_heatCapacitor.T = $START.disk.twoFaceDiskSection11.diskSection2.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_677(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,677};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[6]] /* disk.twoFaceDiskSection11.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection11.diskSection2.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[6] /* disk.twoFaceDiskSection11.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection11.diskSection2.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  threadData->lastEquationSolved = 677;
}
extern void RIMAEL_Reactor_eqFunction_1719(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1720(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1718(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1716(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1714(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1711(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1710(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1709(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1708(DATA *data, threadData_t *threadData);


/*
equation index: 687
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection1.disk_section_heatCapacitor.T = $START.disk.twoFaceDiskSection12.diskSection1.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_687(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,687};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[7]] /* disk.twoFaceDiskSection12.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection12.diskSection1.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[7] /* disk.twoFaceDiskSection12.diskSection1.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection12.diskSection1.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  threadData->lastEquationSolved = 687;
}
extern void RIMAEL_Reactor_eqFunction_1731(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1729(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1727(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1724(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1723(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1722(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1721(DATA *data, threadData_t *threadData);


/*
equation index: 695
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection12.diskSection2.disk_section_heatCapacitor.T = $START.disk.twoFaceDiskSection12.diskSection2.disk_section_heatCapacitor.T
*/
void RIMAEL_Reactor_eqFunction_695(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,695};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[8]] /* disk.twoFaceDiskSection12.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection12.diskSection2.disk_section_heatCapacitor.der_T) */) = ((modelica_real *)((data->modelData->realVarsData[8] /* disk.twoFaceDiskSection12.diskSection2.disk_section_heatCapacitor.T STATE(1,disk.twoFaceDiskSection12.diskSection2.disk_section_heatCapacitor.der_T) */).attribute .start.data))[0];
  threadData->lastEquationSolved = 695;
}
extern void RIMAEL_Reactor_eqFunction_1743(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1744(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1742(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1740(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1738(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1735(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1734(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1733(DATA *data, threadData_t *threadData);

extern void RIMAEL_Reactor_eqFunction_1732(DATA *data, threadData_t *threadData);


/*
equation index: 705
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.ovl_shield2.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection1.diskSection1.ovl_shield2.ms1b_deg - disk.twoFaceDiskSection1.diskSection1.ovl_shield2.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_705(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,705};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[240]] /* disk.twoFaceDiskSection1.diskSection1.ovl_shield2.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[59]] /* disk.twoFaceDiskSection1.diskSection1.ovl_shield2.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[58]] /* disk.twoFaceDiskSection1.diskSection1.ovl_shield2.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 705;
}
extern void RIMAEL_Reactor_eqFunction_2848(DATA *data, threadData_t *threadData);


/*
equation index: 707
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.conduction_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection1.diskSection1.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_707(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,707};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[203]] /* disk.twoFaceDiskSection1.diskSection1.conduction_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[237]] /* disk.twoFaceDiskSection1.diskSection1.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 707;
}

/*
equation index: 708
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.conduction_shield2.Q_flow = disk.twoFaceDiskSection1.diskSection1.conduction_shield2.fclamped * disk.twoFaceDiskSection1.diskSection1.conduction_shield2.G * disk.twoFaceDiskSection1.diskSection1.conduction_shield2.dT
*/
void RIMAEL_Reactor_eqFunction_708(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,708};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[201]] /* disk.twoFaceDiskSection1.diskSection1.conduction_shield2.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[203]] /* disk.twoFaceDiskSection1.diskSection1.conduction_shield2.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[200]] /* disk.twoFaceDiskSection1.diskSection1.conduction_shield2.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[202]] /* disk.twoFaceDiskSection1.diskSection1.conduction_shield2.dT variable */)));
  threadData->lastEquationSolved = 708;
}

/*
equation index: 709
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.fracRad_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection1.diskSection1.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_709(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,709};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[217]] /* disk.twoFaceDiskSection1.diskSection1.fracRad_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[237]] /* disk.twoFaceDiskSection1.diskSection1.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 709;
}
extern void RIMAEL_Reactor_eqFunction_2853(DATA *data, threadData_t *threadData);


/*
equation index: 711
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.ovl_TPV.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection1.diskSection1.ovl_TPV.ms1b_deg - disk.twoFaceDiskSection1.diskSection1.ovl_TPV.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_711(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,711};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[222]] /* disk.twoFaceDiskSection1.diskSection1.ovl_TPV.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[47]] /* disk.twoFaceDiskSection1.diskSection1.ovl_TPV.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[46]] /* disk.twoFaceDiskSection1.diskSection1.ovl_TPV.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 711;
}
extern void RIMAEL_Reactor_eqFunction_2836(DATA *data, threadData_t *threadData);


/*
equation index: 713
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.conduction_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection1.diskSection1.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_713(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,713};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[191]] /* disk.twoFaceDiskSection1.diskSection1.conduction_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[219]] /* disk.twoFaceDiskSection1.diskSection1.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 713;
}

/*
equation index: 714
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.conduction_TPV.Q_flow = disk.twoFaceDiskSection1.diskSection1.conduction_TPV.fclamped * disk.twoFaceDiskSection1.diskSection1.conduction_TPV.G * disk.twoFaceDiskSection1.diskSection1.conduction_TPV.dT
*/
void RIMAEL_Reactor_eqFunction_714(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,714};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[189]] /* disk.twoFaceDiskSection1.diskSection1.conduction_TPV.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[191]] /* disk.twoFaceDiskSection1.diskSection1.conduction_TPV.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[188]] /* disk.twoFaceDiskSection1.diskSection1.conduction_TPV.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[190]] /* disk.twoFaceDiskSection1.diskSection1.conduction_TPV.dT variable */)));
  threadData->lastEquationSolved = 714;
}

/*
equation index: 715
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.fracRad_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection1.diskSection1.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_715(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,715};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[208]] /* disk.twoFaceDiskSection1.diskSection1.fracRad_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[219]] /* disk.twoFaceDiskSection1.diskSection1.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 715;
}
extern void RIMAEL_Reactor_eqFunction_2841(DATA *data, threadData_t *threadData);


/*
equation index: 717
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.ovl_fuel.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection1.diskSection1.ovl_fuel.ms1b_deg - disk.twoFaceDiskSection1.diskSection1.ovl_fuel.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_717(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,717};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[228]] /* disk.twoFaceDiskSection1.diskSection1.ovl_fuel.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[51]] /* disk.twoFaceDiskSection1.diskSection1.ovl_fuel.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[50]] /* disk.twoFaceDiskSection1.diskSection1.ovl_fuel.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 717;
}
extern void RIMAEL_Reactor_eqFunction_2748(DATA *data, threadData_t *threadData);


/*
equation index: 719
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.conduction_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection1.diskSection1.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_719(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,719};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[195]] /* disk.twoFaceDiskSection1.diskSection1.conduction_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[225]] /* disk.twoFaceDiskSection1.diskSection1.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 719;
}

/*
equation index: 720
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.fracRad_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection1.diskSection1.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_720(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,720};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[211]] /* disk.twoFaceDiskSection1.diskSection1.fracRad_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[225]] /* disk.twoFaceDiskSection1.diskSection1.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 720;
}
extern void RIMAEL_Reactor_eqFunction_2751(DATA *data, threadData_t *threadData);


/*
equation index: 722
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.ovl_shield1.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection1.diskSection1.ovl_shield1.ms1b_deg - disk.twoFaceDiskSection1.diskSection1.ovl_shield1.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_722(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,722};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[234]] /* disk.twoFaceDiskSection1.diskSection1.ovl_shield1.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[55]] /* disk.twoFaceDiskSection1.diskSection1.ovl_shield1.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[54]] /* disk.twoFaceDiskSection1.diskSection1.ovl_shield1.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 722;
}
extern void RIMAEL_Reactor_eqFunction_2736(DATA *data, threadData_t *threadData);


/*
equation index: 724
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.conduction_shield.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection1.diskSection1.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_724(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,724};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[199]] /* disk.twoFaceDiskSection1.diskSection1.conduction_shield.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[231]] /* disk.twoFaceDiskSection1.diskSection1.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 724;
}

/*
equation index: 725
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.conduction_shield.Q_flow = disk.twoFaceDiskSection1.diskSection1.conduction_shield.fclamped * disk.twoFaceDiskSection1.diskSection1.conduction_shield.G * disk.twoFaceDiskSection1.diskSection1.conduction_shield.dT
*/
void RIMAEL_Reactor_eqFunction_725(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,725};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[197]] /* disk.twoFaceDiskSection1.diskSection1.conduction_shield.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[199]] /* disk.twoFaceDiskSection1.diskSection1.conduction_shield.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[196]] /* disk.twoFaceDiskSection1.diskSection1.conduction_shield.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[198]] /* disk.twoFaceDiskSection1.diskSection1.conduction_shield.dT variable */)));
  threadData->lastEquationSolved = 725;
}

/*
equation index: 726
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection1.fracRad_shield1.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection1.diskSection1.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_726(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,726};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[214]] /* disk.twoFaceDiskSection1.diskSection1.fracRad_shield1.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[231]] /* disk.twoFaceDiskSection1.diskSection1.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 726;
}
extern void RIMAEL_Reactor_eqFunction_2741(DATA *data, threadData_t *threadData);


/*
equation index: 728
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.ovl_shield2.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection1.diskSection2.ovl_shield2.ms1b_deg - disk.twoFaceDiskSection1.diskSection2.ovl_shield2.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_728(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,728};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[294]] /* disk.twoFaceDiskSection1.diskSection2.ovl_shield2.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[111]] /* disk.twoFaceDiskSection1.diskSection2.ovl_shield2.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[110]] /* disk.twoFaceDiskSection1.diskSection2.ovl_shield2.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 728;
}
extern void RIMAEL_Reactor_eqFunction_2721(DATA *data, threadData_t *threadData);


/*
equation index: 730
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.conduction_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection1.diskSection2.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_730(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,730};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[257]] /* disk.twoFaceDiskSection1.diskSection2.conduction_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[291]] /* disk.twoFaceDiskSection1.diskSection2.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 730;
}

/*
equation index: 731
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.conduction_shield2.Q_flow = disk.twoFaceDiskSection1.diskSection2.conduction_shield2.fclamped * disk.twoFaceDiskSection1.diskSection2.conduction_shield2.G * disk.twoFaceDiskSection1.diskSection2.conduction_shield2.dT
*/
void RIMAEL_Reactor_eqFunction_731(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,731};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[255]] /* disk.twoFaceDiskSection1.diskSection2.conduction_shield2.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[257]] /* disk.twoFaceDiskSection1.diskSection2.conduction_shield2.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[254]] /* disk.twoFaceDiskSection1.diskSection2.conduction_shield2.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[256]] /* disk.twoFaceDiskSection1.diskSection2.conduction_shield2.dT variable */)));
  threadData->lastEquationSolved = 731;
}

/*
equation index: 732
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.fracRad_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection1.diskSection2.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_732(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,732};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[271]] /* disk.twoFaceDiskSection1.diskSection2.fracRad_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[291]] /* disk.twoFaceDiskSection1.diskSection2.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 732;
}
extern void RIMAEL_Reactor_eqFunction_2726(DATA *data, threadData_t *threadData);


/*
equation index: 734
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.ovl_TPV.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection1.diskSection2.ovl_TPV.ms1b_deg - disk.twoFaceDiskSection1.diskSection2.ovl_TPV.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_734(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,734};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[276]] /* disk.twoFaceDiskSection1.diskSection2.ovl_TPV.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[99]] /* disk.twoFaceDiskSection1.diskSection2.ovl_TPV.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[98]] /* disk.twoFaceDiskSection1.diskSection2.ovl_TPV.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 734;
}
extern void RIMAEL_Reactor_eqFunction_2709(DATA *data, threadData_t *threadData);


/*
equation index: 736
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.conduction_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection1.diskSection2.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_736(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,736};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[245]] /* disk.twoFaceDiskSection1.diskSection2.conduction_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[273]] /* disk.twoFaceDiskSection1.diskSection2.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 736;
}

/*
equation index: 737
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.conduction_TPV.Q_flow = disk.twoFaceDiskSection1.diskSection2.conduction_TPV.fclamped * disk.twoFaceDiskSection1.diskSection2.conduction_TPV.G * disk.twoFaceDiskSection1.diskSection2.conduction_TPV.dT
*/
void RIMAEL_Reactor_eqFunction_737(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,737};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[243]] /* disk.twoFaceDiskSection1.diskSection2.conduction_TPV.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[245]] /* disk.twoFaceDiskSection1.diskSection2.conduction_TPV.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[242]] /* disk.twoFaceDiskSection1.diskSection2.conduction_TPV.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[244]] /* disk.twoFaceDiskSection1.diskSection2.conduction_TPV.dT variable */)));
  threadData->lastEquationSolved = 737;
}

/*
equation index: 738
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.fracRad_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection1.diskSection2.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_738(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,738};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[262]] /* disk.twoFaceDiskSection1.diskSection2.fracRad_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[273]] /* disk.twoFaceDiskSection1.diskSection2.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 738;
}
extern void RIMAEL_Reactor_eqFunction_2714(DATA *data, threadData_t *threadData);


/*
equation index: 740
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.ovl_fuel.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection1.diskSection2.ovl_fuel.ms1b_deg - disk.twoFaceDiskSection1.diskSection2.ovl_fuel.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_740(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,740};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[282]] /* disk.twoFaceDiskSection1.diskSection2.ovl_fuel.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[103]] /* disk.twoFaceDiskSection1.diskSection2.ovl_fuel.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[102]] /* disk.twoFaceDiskSection1.diskSection2.ovl_fuel.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 740;
}
extern void RIMAEL_Reactor_eqFunction_2624(DATA *data, threadData_t *threadData);


/*
equation index: 742
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.conduction_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection1.diskSection2.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_742(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,742};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[249]] /* disk.twoFaceDiskSection1.diskSection2.conduction_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[279]] /* disk.twoFaceDiskSection1.diskSection2.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 742;
}

/*
equation index: 743
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.fracRad_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection1.diskSection2.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_743(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,743};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[265]] /* disk.twoFaceDiskSection1.diskSection2.fracRad_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[279]] /* disk.twoFaceDiskSection1.diskSection2.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 743;
}
extern void RIMAEL_Reactor_eqFunction_2627(DATA *data, threadData_t *threadData);


/*
equation index: 745
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.ovl_shield1.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection1.diskSection2.ovl_shield1.ms1b_deg - disk.twoFaceDiskSection1.diskSection2.ovl_shield1.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_745(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,745};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[288]] /* disk.twoFaceDiskSection1.diskSection2.ovl_shield1.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[107]] /* disk.twoFaceDiskSection1.diskSection2.ovl_shield1.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[106]] /* disk.twoFaceDiskSection1.diskSection2.ovl_shield1.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 745;
}
extern void RIMAEL_Reactor_eqFunction_2612(DATA *data, threadData_t *threadData);


/*
equation index: 747
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.conduction_shield.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection1.diskSection2.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_747(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,747};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[253]] /* disk.twoFaceDiskSection1.diskSection2.conduction_shield.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[285]] /* disk.twoFaceDiskSection1.diskSection2.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 747;
}

/*
equation index: 748
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.conduction_shield.Q_flow = disk.twoFaceDiskSection1.diskSection2.conduction_shield.fclamped * disk.twoFaceDiskSection1.diskSection2.conduction_shield.G * disk.twoFaceDiskSection1.diskSection2.conduction_shield.dT
*/
void RIMAEL_Reactor_eqFunction_748(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,748};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[251]] /* disk.twoFaceDiskSection1.diskSection2.conduction_shield.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[253]] /* disk.twoFaceDiskSection1.diskSection2.conduction_shield.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[250]] /* disk.twoFaceDiskSection1.diskSection2.conduction_shield.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[252]] /* disk.twoFaceDiskSection1.diskSection2.conduction_shield.dT variable */)));
  threadData->lastEquationSolved = 748;
}

/*
equation index: 749
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection1.diskSection2.fracRad_shield1.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection1.diskSection2.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_749(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,749};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[268]] /* disk.twoFaceDiskSection1.diskSection2.fracRad_shield1.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[285]] /* disk.twoFaceDiskSection1.diskSection2.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 749;
}
extern void RIMAEL_Reactor_eqFunction_2617(DATA *data, threadData_t *threadData);


/*
equation index: 751
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.ovl_shield2.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection2.diskSection1.ovl_shield2.ms1b_deg - disk.twoFaceDiskSection2.diskSection1.ovl_shield2.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_751(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,751};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[684]] /* disk.twoFaceDiskSection2.diskSection1.ovl_shield2.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[495]] /* disk.twoFaceDiskSection2.diskSection1.ovl_shield2.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[494]] /* disk.twoFaceDiskSection2.diskSection1.ovl_shield2.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 751;
}
extern void RIMAEL_Reactor_eqFunction_2602(DATA *data, threadData_t *threadData);


/*
equation index: 753
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.conduction_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection2.diskSection1.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_753(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,753};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[647]] /* disk.twoFaceDiskSection2.diskSection1.conduction_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[681]] /* disk.twoFaceDiskSection2.diskSection1.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 753;
}

/*
equation index: 754
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.conduction_shield2.Q_flow = disk.twoFaceDiskSection2.diskSection1.conduction_shield2.fclamped * disk.twoFaceDiskSection2.diskSection1.conduction_shield2.G * disk.twoFaceDiskSection2.diskSection1.conduction_shield2.dT
*/
void RIMAEL_Reactor_eqFunction_754(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,754};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[645]] /* disk.twoFaceDiskSection2.diskSection1.conduction_shield2.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[647]] /* disk.twoFaceDiskSection2.diskSection1.conduction_shield2.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[644]] /* disk.twoFaceDiskSection2.diskSection1.conduction_shield2.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[646]] /* disk.twoFaceDiskSection2.diskSection1.conduction_shield2.dT variable */)));
  threadData->lastEquationSolved = 754;
}

/*
equation index: 755
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.fracRad_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection2.diskSection1.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_755(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,755};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[661]] /* disk.twoFaceDiskSection2.diskSection1.fracRad_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[681]] /* disk.twoFaceDiskSection2.diskSection1.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 755;
}
extern void RIMAEL_Reactor_eqFunction_2606(DATA *data, threadData_t *threadData);


/*
equation index: 757
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.ovl_TPV.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection2.diskSection1.ovl_TPV.ms1b_deg - disk.twoFaceDiskSection2.diskSection1.ovl_TPV.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_757(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,757};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[666]] /* disk.twoFaceDiskSection2.diskSection1.ovl_TPV.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[483]] /* disk.twoFaceDiskSection2.diskSection1.ovl_TPV.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[482]] /* disk.twoFaceDiskSection2.diskSection1.ovl_TPV.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 757;
}
extern void RIMAEL_Reactor_eqFunction_2592(DATA *data, threadData_t *threadData);


/*
equation index: 759
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.conduction_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection2.diskSection1.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_759(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,759};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[635]] /* disk.twoFaceDiskSection2.diskSection1.conduction_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[663]] /* disk.twoFaceDiskSection2.diskSection1.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 759;
}

/*
equation index: 760
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.conduction_TPV.Q_flow = disk.twoFaceDiskSection2.diskSection1.conduction_TPV.fclamped * disk.twoFaceDiskSection2.diskSection1.conduction_TPV.G * disk.twoFaceDiskSection2.diskSection1.conduction_TPV.dT
*/
void RIMAEL_Reactor_eqFunction_760(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,760};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[633]] /* disk.twoFaceDiskSection2.diskSection1.conduction_TPV.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[635]] /* disk.twoFaceDiskSection2.diskSection1.conduction_TPV.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[632]] /* disk.twoFaceDiskSection2.diskSection1.conduction_TPV.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[634]] /* disk.twoFaceDiskSection2.diskSection1.conduction_TPV.dT variable */)));
  threadData->lastEquationSolved = 760;
}

/*
equation index: 761
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.fracRad_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection2.diskSection1.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_761(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,761};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[652]] /* disk.twoFaceDiskSection2.diskSection1.fracRad_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[663]] /* disk.twoFaceDiskSection2.diskSection1.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 761;
}
extern void RIMAEL_Reactor_eqFunction_2596(DATA *data, threadData_t *threadData);


/*
equation index: 763
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.ovl_fuel.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection2.diskSection1.ovl_fuel.ms1b_deg - disk.twoFaceDiskSection2.diskSection1.ovl_fuel.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_763(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,763};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[672]] /* disk.twoFaceDiskSection2.diskSection1.ovl_fuel.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[487]] /* disk.twoFaceDiskSection2.diskSection1.ovl_fuel.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[486]] /* disk.twoFaceDiskSection2.diskSection1.ovl_fuel.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 763;
}
extern void RIMAEL_Reactor_eqFunction_2583(DATA *data, threadData_t *threadData);


/*
equation index: 765
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.conduction_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection2.diskSection1.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_765(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,765};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[639]] /* disk.twoFaceDiskSection2.diskSection1.conduction_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[669]] /* disk.twoFaceDiskSection2.diskSection1.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 765;
}

/*
equation index: 766
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.fracRad_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection2.diskSection1.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_766(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,766};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[655]] /* disk.twoFaceDiskSection2.diskSection1.fracRad_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[669]] /* disk.twoFaceDiskSection2.diskSection1.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 766;
}
extern void RIMAEL_Reactor_eqFunction_2586(DATA *data, threadData_t *threadData);


/*
equation index: 768
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.ovl_shield1.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection2.diskSection1.ovl_shield1.ms1b_deg - disk.twoFaceDiskSection2.diskSection1.ovl_shield1.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_768(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,768};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[678]] /* disk.twoFaceDiskSection2.diskSection1.ovl_shield1.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[491]] /* disk.twoFaceDiskSection2.diskSection1.ovl_shield1.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[490]] /* disk.twoFaceDiskSection2.diskSection1.ovl_shield1.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 768;
}
extern void RIMAEL_Reactor_eqFunction_2573(DATA *data, threadData_t *threadData);


/*
equation index: 770
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.conduction_shield.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection2.diskSection1.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_770(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,770};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[643]] /* disk.twoFaceDiskSection2.diskSection1.conduction_shield.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[675]] /* disk.twoFaceDiskSection2.diskSection1.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 770;
}

/*
equation index: 771
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.conduction_shield.Q_flow = disk.twoFaceDiskSection2.diskSection1.conduction_shield.fclamped * disk.twoFaceDiskSection2.diskSection1.conduction_shield.G * disk.twoFaceDiskSection2.diskSection1.conduction_shield.dT
*/
void RIMAEL_Reactor_eqFunction_771(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,771};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[641]] /* disk.twoFaceDiskSection2.diskSection1.conduction_shield.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[643]] /* disk.twoFaceDiskSection2.diskSection1.conduction_shield.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[640]] /* disk.twoFaceDiskSection2.diskSection1.conduction_shield.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[642]] /* disk.twoFaceDiskSection2.diskSection1.conduction_shield.dT variable */)));
  threadData->lastEquationSolved = 771;
}

/*
equation index: 772
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection1.fracRad_shield1.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection2.diskSection1.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_772(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,772};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[658]] /* disk.twoFaceDiskSection2.diskSection1.fracRad_shield1.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[675]] /* disk.twoFaceDiskSection2.diskSection1.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 772;
}
extern void RIMAEL_Reactor_eqFunction_2577(DATA *data, threadData_t *threadData);


/*
equation index: 774
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.ovl_shield2.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection2.diskSection2.ovl_shield2.ms1b_deg - disk.twoFaceDiskSection2.diskSection2.ovl_shield2.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_774(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,774};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[738]] /* disk.twoFaceDiskSection2.diskSection2.ovl_shield2.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[547]] /* disk.twoFaceDiskSection2.diskSection2.ovl_shield2.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[546]] /* disk.twoFaceDiskSection2.diskSection2.ovl_shield2.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 774;
}
extern void RIMAEL_Reactor_eqFunction_2563(DATA *data, threadData_t *threadData);


/*
equation index: 776
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.conduction_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection2.diskSection2.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_776(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,776};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[701]] /* disk.twoFaceDiskSection2.diskSection2.conduction_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[735]] /* disk.twoFaceDiskSection2.diskSection2.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 776;
}

/*
equation index: 777
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.conduction_shield2.Q_flow = disk.twoFaceDiskSection2.diskSection2.conduction_shield2.fclamped * disk.twoFaceDiskSection2.diskSection2.conduction_shield2.G * disk.twoFaceDiskSection2.diskSection2.conduction_shield2.dT
*/
void RIMAEL_Reactor_eqFunction_777(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,777};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[699]] /* disk.twoFaceDiskSection2.diskSection2.conduction_shield2.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[701]] /* disk.twoFaceDiskSection2.diskSection2.conduction_shield2.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[698]] /* disk.twoFaceDiskSection2.diskSection2.conduction_shield2.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[700]] /* disk.twoFaceDiskSection2.diskSection2.conduction_shield2.dT variable */)));
  threadData->lastEquationSolved = 777;
}

/*
equation index: 778
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.fracRad_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection2.diskSection2.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_778(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,778};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[715]] /* disk.twoFaceDiskSection2.diskSection2.fracRad_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[735]] /* disk.twoFaceDiskSection2.diskSection2.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 778;
}
extern void RIMAEL_Reactor_eqFunction_2567(DATA *data, threadData_t *threadData);


/*
equation index: 780
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.ovl_TPV.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection2.diskSection2.ovl_TPV.ms1b_deg - disk.twoFaceDiskSection2.diskSection2.ovl_TPV.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_780(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,780};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[720]] /* disk.twoFaceDiskSection2.diskSection2.ovl_TPV.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[535]] /* disk.twoFaceDiskSection2.diskSection2.ovl_TPV.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[534]] /* disk.twoFaceDiskSection2.diskSection2.ovl_TPV.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 780;
}
extern void RIMAEL_Reactor_eqFunction_2553(DATA *data, threadData_t *threadData);


/*
equation index: 782
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.conduction_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection2.diskSection2.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_782(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,782};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[689]] /* disk.twoFaceDiskSection2.diskSection2.conduction_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[717]] /* disk.twoFaceDiskSection2.diskSection2.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 782;
}

/*
equation index: 783
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.conduction_TPV.Q_flow = disk.twoFaceDiskSection2.diskSection2.conduction_TPV.fclamped * disk.twoFaceDiskSection2.diskSection2.conduction_TPV.G * disk.twoFaceDiskSection2.diskSection2.conduction_TPV.dT
*/
void RIMAEL_Reactor_eqFunction_783(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,783};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[687]] /* disk.twoFaceDiskSection2.diskSection2.conduction_TPV.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[689]] /* disk.twoFaceDiskSection2.diskSection2.conduction_TPV.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[686]] /* disk.twoFaceDiskSection2.diskSection2.conduction_TPV.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[688]] /* disk.twoFaceDiskSection2.diskSection2.conduction_TPV.dT variable */)));
  threadData->lastEquationSolved = 783;
}

/*
equation index: 784
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.fracRad_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection2.diskSection2.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_784(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,784};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[706]] /* disk.twoFaceDiskSection2.diskSection2.fracRad_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[717]] /* disk.twoFaceDiskSection2.diskSection2.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 784;
}
extern void RIMAEL_Reactor_eqFunction_2557(DATA *data, threadData_t *threadData);


/*
equation index: 786
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.ovl_fuel.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection2.diskSection2.ovl_fuel.ms1b_deg - disk.twoFaceDiskSection2.diskSection2.ovl_fuel.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_786(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,786};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[726]] /* disk.twoFaceDiskSection2.diskSection2.ovl_fuel.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[539]] /* disk.twoFaceDiskSection2.diskSection2.ovl_fuel.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[538]] /* disk.twoFaceDiskSection2.diskSection2.ovl_fuel.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 786;
}
extern void RIMAEL_Reactor_eqFunction_2544(DATA *data, threadData_t *threadData);


/*
equation index: 788
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.conduction_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection2.diskSection2.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_788(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,788};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[693]] /* disk.twoFaceDiskSection2.diskSection2.conduction_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[723]] /* disk.twoFaceDiskSection2.diskSection2.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 788;
}

/*
equation index: 789
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.fracRad_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection2.diskSection2.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_789(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,789};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[709]] /* disk.twoFaceDiskSection2.diskSection2.fracRad_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[723]] /* disk.twoFaceDiskSection2.diskSection2.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 789;
}
extern void RIMAEL_Reactor_eqFunction_2547(DATA *data, threadData_t *threadData);


/*
equation index: 791
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.ovl_shield1.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection2.diskSection2.ovl_shield1.ms1b_deg - disk.twoFaceDiskSection2.diskSection2.ovl_shield1.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_791(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,791};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[732]] /* disk.twoFaceDiskSection2.diskSection2.ovl_shield1.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[543]] /* disk.twoFaceDiskSection2.diskSection2.ovl_shield1.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[542]] /* disk.twoFaceDiskSection2.diskSection2.ovl_shield1.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 791;
}
extern void RIMAEL_Reactor_eqFunction_2534(DATA *data, threadData_t *threadData);


/*
equation index: 793
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.conduction_shield.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection2.diskSection2.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_793(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,793};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[697]] /* disk.twoFaceDiskSection2.diskSection2.conduction_shield.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[729]] /* disk.twoFaceDiskSection2.diskSection2.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 793;
}

/*
equation index: 794
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.conduction_shield.Q_flow = disk.twoFaceDiskSection2.diskSection2.conduction_shield.fclamped * disk.twoFaceDiskSection2.diskSection2.conduction_shield.G * disk.twoFaceDiskSection2.diskSection2.conduction_shield.dT
*/
void RIMAEL_Reactor_eqFunction_794(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,794};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[695]] /* disk.twoFaceDiskSection2.diskSection2.conduction_shield.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[697]] /* disk.twoFaceDiskSection2.diskSection2.conduction_shield.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[694]] /* disk.twoFaceDiskSection2.diskSection2.conduction_shield.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[696]] /* disk.twoFaceDiskSection2.diskSection2.conduction_shield.dT variable */)));
  threadData->lastEquationSolved = 794;
}

/*
equation index: 795
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection2.diskSection2.fracRad_shield1.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection2.diskSection2.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_795(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,795};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[712]] /* disk.twoFaceDiskSection2.diskSection2.fracRad_shield1.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[729]] /* disk.twoFaceDiskSection2.diskSection2.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 795;
}
extern void RIMAEL_Reactor_eqFunction_2538(DATA *data, threadData_t *threadData);


/*
equation index: 797
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.ovl_shield2.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection3.diskSection1.ovl_shield2.ms1b_deg - disk.twoFaceDiskSection3.diskSection1.ovl_shield2.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_797(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,797};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[795]] /* disk.twoFaceDiskSection3.diskSection1.ovl_shield2.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[604]] /* disk.twoFaceDiskSection3.diskSection1.ovl_shield2.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[603]] /* disk.twoFaceDiskSection3.diskSection1.ovl_shield2.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 797;
}
extern void RIMAEL_Reactor_eqFunction_2524(DATA *data, threadData_t *threadData);


/*
equation index: 799
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.conduction_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection3.diskSection1.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_799(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,799};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[758]] /* disk.twoFaceDiskSection3.diskSection1.conduction_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[792]] /* disk.twoFaceDiskSection3.diskSection1.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 799;
}

/*
equation index: 800
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.conduction_shield2.Q_flow = disk.twoFaceDiskSection3.diskSection1.conduction_shield2.fclamped * disk.twoFaceDiskSection3.diskSection1.conduction_shield2.G * disk.twoFaceDiskSection3.diskSection1.conduction_shield2.dT
*/
void RIMAEL_Reactor_eqFunction_800(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,800};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[756]] /* disk.twoFaceDiskSection3.diskSection1.conduction_shield2.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[758]] /* disk.twoFaceDiskSection3.diskSection1.conduction_shield2.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[755]] /* disk.twoFaceDiskSection3.diskSection1.conduction_shield2.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[757]] /* disk.twoFaceDiskSection3.diskSection1.conduction_shield2.dT variable */)));
  threadData->lastEquationSolved = 800;
}

/*
equation index: 801
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.fracRad_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection3.diskSection1.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_801(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,801};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[772]] /* disk.twoFaceDiskSection3.diskSection1.fracRad_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[792]] /* disk.twoFaceDiskSection3.diskSection1.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 801;
}
extern void RIMAEL_Reactor_eqFunction_2528(DATA *data, threadData_t *threadData);


/*
equation index: 803
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.ovl_TPV.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection3.diskSection1.ovl_TPV.ms1b_deg - disk.twoFaceDiskSection3.diskSection1.ovl_TPV.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_803(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,803};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[777]] /* disk.twoFaceDiskSection3.diskSection1.ovl_TPV.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[592]] /* disk.twoFaceDiskSection3.diskSection1.ovl_TPV.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[591]] /* disk.twoFaceDiskSection3.diskSection1.ovl_TPV.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 803;
}
extern void RIMAEL_Reactor_eqFunction_2514(DATA *data, threadData_t *threadData);


/*
equation index: 805
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.conduction_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection3.diskSection1.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_805(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,805};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[746]] /* disk.twoFaceDiskSection3.diskSection1.conduction_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[774]] /* disk.twoFaceDiskSection3.diskSection1.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 805;
}

/*
equation index: 806
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.conduction_TPV.Q_flow = disk.twoFaceDiskSection3.diskSection1.conduction_TPV.fclamped * disk.twoFaceDiskSection3.diskSection1.conduction_TPV.G * disk.twoFaceDiskSection3.diskSection1.conduction_TPV.dT
*/
void RIMAEL_Reactor_eqFunction_806(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,806};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[744]] /* disk.twoFaceDiskSection3.diskSection1.conduction_TPV.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[746]] /* disk.twoFaceDiskSection3.diskSection1.conduction_TPV.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[743]] /* disk.twoFaceDiskSection3.diskSection1.conduction_TPV.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[745]] /* disk.twoFaceDiskSection3.diskSection1.conduction_TPV.dT variable */)));
  threadData->lastEquationSolved = 806;
}

/*
equation index: 807
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.fracRad_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection3.diskSection1.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_807(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,807};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[763]] /* disk.twoFaceDiskSection3.diskSection1.fracRad_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[774]] /* disk.twoFaceDiskSection3.diskSection1.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 807;
}
extern void RIMAEL_Reactor_eqFunction_2518(DATA *data, threadData_t *threadData);


/*
equation index: 809
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.ovl_fuel.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection3.diskSection1.ovl_fuel.ms1b_deg - disk.twoFaceDiskSection3.diskSection1.ovl_fuel.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_809(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,809};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[783]] /* disk.twoFaceDiskSection3.diskSection1.ovl_fuel.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[596]] /* disk.twoFaceDiskSection3.diskSection1.ovl_fuel.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[595]] /* disk.twoFaceDiskSection3.diskSection1.ovl_fuel.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 809;
}
extern void RIMAEL_Reactor_eqFunction_2505(DATA *data, threadData_t *threadData);


/*
equation index: 811
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.conduction_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection3.diskSection1.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_811(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,811};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[750]] /* disk.twoFaceDiskSection3.diskSection1.conduction_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[780]] /* disk.twoFaceDiskSection3.diskSection1.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 811;
}

/*
equation index: 812
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.fracRad_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection3.diskSection1.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_812(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,812};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[766]] /* disk.twoFaceDiskSection3.diskSection1.fracRad_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[780]] /* disk.twoFaceDiskSection3.diskSection1.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 812;
}
extern void RIMAEL_Reactor_eqFunction_2508(DATA *data, threadData_t *threadData);


/*
equation index: 814
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.ovl_shield1.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection3.diskSection1.ovl_shield1.ms1b_deg - disk.twoFaceDiskSection3.diskSection1.ovl_shield1.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_814(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,814};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[789]] /* disk.twoFaceDiskSection3.diskSection1.ovl_shield1.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[600]] /* disk.twoFaceDiskSection3.diskSection1.ovl_shield1.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[599]] /* disk.twoFaceDiskSection3.diskSection1.ovl_shield1.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 814;
}
extern void RIMAEL_Reactor_eqFunction_2495(DATA *data, threadData_t *threadData);


/*
equation index: 816
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.conduction_shield.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection3.diskSection1.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_816(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,816};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[754]] /* disk.twoFaceDiskSection3.diskSection1.conduction_shield.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[786]] /* disk.twoFaceDiskSection3.diskSection1.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 816;
}

/*
equation index: 817
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.conduction_shield.Q_flow = disk.twoFaceDiskSection3.diskSection1.conduction_shield.fclamped * disk.twoFaceDiskSection3.diskSection1.conduction_shield.G * disk.twoFaceDiskSection3.diskSection1.conduction_shield.dT
*/
void RIMAEL_Reactor_eqFunction_817(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,817};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[752]] /* disk.twoFaceDiskSection3.diskSection1.conduction_shield.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[754]] /* disk.twoFaceDiskSection3.diskSection1.conduction_shield.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[751]] /* disk.twoFaceDiskSection3.diskSection1.conduction_shield.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[753]] /* disk.twoFaceDiskSection3.diskSection1.conduction_shield.dT variable */)));
  threadData->lastEquationSolved = 817;
}

/*
equation index: 818
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection1.fracRad_shield1.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection3.diskSection1.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_818(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,818};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[769]] /* disk.twoFaceDiskSection3.diskSection1.fracRad_shield1.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[786]] /* disk.twoFaceDiskSection3.diskSection1.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 818;
}
extern void RIMAEL_Reactor_eqFunction_2499(DATA *data, threadData_t *threadData);


/*
equation index: 820
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.ovl_shield2.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection3.diskSection2.ovl_shield2.ms1b_deg - disk.twoFaceDiskSection3.diskSection2.ovl_shield2.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_820(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,820};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[849]] /* disk.twoFaceDiskSection3.diskSection2.ovl_shield2.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[656]] /* disk.twoFaceDiskSection3.diskSection2.ovl_shield2.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[655]] /* disk.twoFaceDiskSection3.diskSection2.ovl_shield2.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 820;
}
extern void RIMAEL_Reactor_eqFunction_2485(DATA *data, threadData_t *threadData);


/*
equation index: 822
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.conduction_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection3.diskSection2.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_822(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,822};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[812]] /* disk.twoFaceDiskSection3.diskSection2.conduction_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[846]] /* disk.twoFaceDiskSection3.diskSection2.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 822;
}

/*
equation index: 823
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.conduction_shield2.Q_flow = disk.twoFaceDiskSection3.diskSection2.conduction_shield2.fclamped * disk.twoFaceDiskSection3.diskSection2.conduction_shield2.G * disk.twoFaceDiskSection3.diskSection2.conduction_shield2.dT
*/
void RIMAEL_Reactor_eqFunction_823(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,823};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[810]] /* disk.twoFaceDiskSection3.diskSection2.conduction_shield2.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[812]] /* disk.twoFaceDiskSection3.diskSection2.conduction_shield2.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[809]] /* disk.twoFaceDiskSection3.diskSection2.conduction_shield2.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[811]] /* disk.twoFaceDiskSection3.diskSection2.conduction_shield2.dT variable */)));
  threadData->lastEquationSolved = 823;
}

/*
equation index: 824
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.fracRad_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection3.diskSection2.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_824(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,824};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[826]] /* disk.twoFaceDiskSection3.diskSection2.fracRad_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[846]] /* disk.twoFaceDiskSection3.diskSection2.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 824;
}
extern void RIMAEL_Reactor_eqFunction_2489(DATA *data, threadData_t *threadData);


/*
equation index: 826
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.ovl_TPV.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection3.diskSection2.ovl_TPV.ms1b_deg - disk.twoFaceDiskSection3.diskSection2.ovl_TPV.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_826(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,826};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[831]] /* disk.twoFaceDiskSection3.diskSection2.ovl_TPV.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[644]] /* disk.twoFaceDiskSection3.diskSection2.ovl_TPV.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[643]] /* disk.twoFaceDiskSection3.diskSection2.ovl_TPV.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 826;
}
extern void RIMAEL_Reactor_eqFunction_2475(DATA *data, threadData_t *threadData);


/*
equation index: 828
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.conduction_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection3.diskSection2.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_828(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,828};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[800]] /* disk.twoFaceDiskSection3.diskSection2.conduction_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[828]] /* disk.twoFaceDiskSection3.diskSection2.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 828;
}

/*
equation index: 829
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.conduction_TPV.Q_flow = disk.twoFaceDiskSection3.diskSection2.conduction_TPV.fclamped * disk.twoFaceDiskSection3.diskSection2.conduction_TPV.G * disk.twoFaceDiskSection3.diskSection2.conduction_TPV.dT
*/
void RIMAEL_Reactor_eqFunction_829(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,829};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[798]] /* disk.twoFaceDiskSection3.diskSection2.conduction_TPV.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[800]] /* disk.twoFaceDiskSection3.diskSection2.conduction_TPV.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[797]] /* disk.twoFaceDiskSection3.diskSection2.conduction_TPV.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[799]] /* disk.twoFaceDiskSection3.diskSection2.conduction_TPV.dT variable */)));
  threadData->lastEquationSolved = 829;
}

/*
equation index: 830
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.fracRad_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection3.diskSection2.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_830(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,830};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[817]] /* disk.twoFaceDiskSection3.diskSection2.fracRad_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[828]] /* disk.twoFaceDiskSection3.diskSection2.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 830;
}
extern void RIMAEL_Reactor_eqFunction_2479(DATA *data, threadData_t *threadData);


/*
equation index: 832
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.ovl_fuel.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection3.diskSection2.ovl_fuel.ms1b_deg - disk.twoFaceDiskSection3.diskSection2.ovl_fuel.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_832(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,832};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[837]] /* disk.twoFaceDiskSection3.diskSection2.ovl_fuel.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[648]] /* disk.twoFaceDiskSection3.diskSection2.ovl_fuel.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[647]] /* disk.twoFaceDiskSection3.diskSection2.ovl_fuel.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 832;
}
extern void RIMAEL_Reactor_eqFunction_2466(DATA *data, threadData_t *threadData);


/*
equation index: 834
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.conduction_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection3.diskSection2.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_834(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,834};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[804]] /* disk.twoFaceDiskSection3.diskSection2.conduction_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[834]] /* disk.twoFaceDiskSection3.diskSection2.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 834;
}

/*
equation index: 835
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.fracRad_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection3.diskSection2.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_835(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,835};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[820]] /* disk.twoFaceDiskSection3.diskSection2.fracRad_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[834]] /* disk.twoFaceDiskSection3.diskSection2.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 835;
}
extern void RIMAEL_Reactor_eqFunction_2469(DATA *data, threadData_t *threadData);


/*
equation index: 837
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.ovl_shield1.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection3.diskSection2.ovl_shield1.ms1b_deg - disk.twoFaceDiskSection3.diskSection2.ovl_shield1.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_837(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,837};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[843]] /* disk.twoFaceDiskSection3.diskSection2.ovl_shield1.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[652]] /* disk.twoFaceDiskSection3.diskSection2.ovl_shield1.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[651]] /* disk.twoFaceDiskSection3.diskSection2.ovl_shield1.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 837;
}
extern void RIMAEL_Reactor_eqFunction_2456(DATA *data, threadData_t *threadData);


/*
equation index: 839
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.conduction_shield.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection3.diskSection2.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_839(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,839};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[808]] /* disk.twoFaceDiskSection3.diskSection2.conduction_shield.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[840]] /* disk.twoFaceDiskSection3.diskSection2.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 839;
}

/*
equation index: 840
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.conduction_shield.Q_flow = disk.twoFaceDiskSection3.diskSection2.conduction_shield.fclamped * disk.twoFaceDiskSection3.diskSection2.conduction_shield.G * disk.twoFaceDiskSection3.diskSection2.conduction_shield.dT
*/
void RIMAEL_Reactor_eqFunction_840(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,840};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[806]] /* disk.twoFaceDiskSection3.diskSection2.conduction_shield.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[808]] /* disk.twoFaceDiskSection3.diskSection2.conduction_shield.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[805]] /* disk.twoFaceDiskSection3.diskSection2.conduction_shield.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[807]] /* disk.twoFaceDiskSection3.diskSection2.conduction_shield.dT variable */)));
  threadData->lastEquationSolved = 840;
}

/*
equation index: 841
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection3.diskSection2.fracRad_shield1.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection3.diskSection2.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_841(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,841};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[823]] /* disk.twoFaceDiskSection3.diskSection2.fracRad_shield1.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[840]] /* disk.twoFaceDiskSection3.diskSection2.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 841;
}
extern void RIMAEL_Reactor_eqFunction_2460(DATA *data, threadData_t *threadData);


/*
equation index: 843
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.ovl_shield2.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection4.diskSection1.ovl_shield2.ms1b_deg - disk.twoFaceDiskSection4.diskSection1.ovl_shield2.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_843(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,843};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[906]] /* disk.twoFaceDiskSection4.diskSection1.ovl_shield2.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[713]] /* disk.twoFaceDiskSection4.diskSection1.ovl_shield2.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[712]] /* disk.twoFaceDiskSection4.diskSection1.ovl_shield2.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 843;
}
extern void RIMAEL_Reactor_eqFunction_2446(DATA *data, threadData_t *threadData);


/*
equation index: 845
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.conduction_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection4.diskSection1.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_845(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,845};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[869]] /* disk.twoFaceDiskSection4.diskSection1.conduction_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[903]] /* disk.twoFaceDiskSection4.diskSection1.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 845;
}

/*
equation index: 846
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.conduction_shield2.Q_flow = disk.twoFaceDiskSection4.diskSection1.conduction_shield2.fclamped * disk.twoFaceDiskSection4.diskSection1.conduction_shield2.G * disk.twoFaceDiskSection4.diskSection1.conduction_shield2.dT
*/
void RIMAEL_Reactor_eqFunction_846(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,846};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[867]] /* disk.twoFaceDiskSection4.diskSection1.conduction_shield2.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[869]] /* disk.twoFaceDiskSection4.diskSection1.conduction_shield2.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[866]] /* disk.twoFaceDiskSection4.diskSection1.conduction_shield2.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[868]] /* disk.twoFaceDiskSection4.diskSection1.conduction_shield2.dT variable */)));
  threadData->lastEquationSolved = 846;
}

/*
equation index: 847
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.fracRad_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection4.diskSection1.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_847(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,847};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[883]] /* disk.twoFaceDiskSection4.diskSection1.fracRad_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[903]] /* disk.twoFaceDiskSection4.diskSection1.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 847;
}
extern void RIMAEL_Reactor_eqFunction_2450(DATA *data, threadData_t *threadData);


/*
equation index: 849
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.ovl_TPV.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection4.diskSection1.ovl_TPV.ms1b_deg - disk.twoFaceDiskSection4.diskSection1.ovl_TPV.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_849(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,849};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[888]] /* disk.twoFaceDiskSection4.diskSection1.ovl_TPV.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[701]] /* disk.twoFaceDiskSection4.diskSection1.ovl_TPV.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[700]] /* disk.twoFaceDiskSection4.diskSection1.ovl_TPV.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 849;
}
extern void RIMAEL_Reactor_eqFunction_2436(DATA *data, threadData_t *threadData);


/*
equation index: 851
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.conduction_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection4.diskSection1.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_851(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,851};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[857]] /* disk.twoFaceDiskSection4.diskSection1.conduction_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[885]] /* disk.twoFaceDiskSection4.diskSection1.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 851;
}

/*
equation index: 852
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.conduction_TPV.Q_flow = disk.twoFaceDiskSection4.diskSection1.conduction_TPV.fclamped * disk.twoFaceDiskSection4.diskSection1.conduction_TPV.G * disk.twoFaceDiskSection4.diskSection1.conduction_TPV.dT
*/
void RIMAEL_Reactor_eqFunction_852(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,852};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[855]] /* disk.twoFaceDiskSection4.diskSection1.conduction_TPV.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[857]] /* disk.twoFaceDiskSection4.diskSection1.conduction_TPV.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[854]] /* disk.twoFaceDiskSection4.diskSection1.conduction_TPV.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[856]] /* disk.twoFaceDiskSection4.diskSection1.conduction_TPV.dT variable */)));
  threadData->lastEquationSolved = 852;
}

/*
equation index: 853
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.fracRad_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection4.diskSection1.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_853(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,853};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[874]] /* disk.twoFaceDiskSection4.diskSection1.fracRad_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[885]] /* disk.twoFaceDiskSection4.diskSection1.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 853;
}
extern void RIMAEL_Reactor_eqFunction_2440(DATA *data, threadData_t *threadData);


/*
equation index: 855
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.ovl_fuel.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection4.diskSection1.ovl_fuel.ms1b_deg - disk.twoFaceDiskSection4.diskSection1.ovl_fuel.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_855(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,855};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[894]] /* disk.twoFaceDiskSection4.diskSection1.ovl_fuel.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[705]] /* disk.twoFaceDiskSection4.diskSection1.ovl_fuel.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[704]] /* disk.twoFaceDiskSection4.diskSection1.ovl_fuel.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 855;
}
extern void RIMAEL_Reactor_eqFunction_2427(DATA *data, threadData_t *threadData);


/*
equation index: 857
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.conduction_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection4.diskSection1.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_857(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,857};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[861]] /* disk.twoFaceDiskSection4.diskSection1.conduction_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[891]] /* disk.twoFaceDiskSection4.diskSection1.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 857;
}

/*
equation index: 858
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.fracRad_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection4.diskSection1.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_858(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,858};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[877]] /* disk.twoFaceDiskSection4.diskSection1.fracRad_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[891]] /* disk.twoFaceDiskSection4.diskSection1.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 858;
}
extern void RIMAEL_Reactor_eqFunction_2430(DATA *data, threadData_t *threadData);


/*
equation index: 860
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.ovl_shield1.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection4.diskSection1.ovl_shield1.ms1b_deg - disk.twoFaceDiskSection4.diskSection1.ovl_shield1.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_860(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,860};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[900]] /* disk.twoFaceDiskSection4.diskSection1.ovl_shield1.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[709]] /* disk.twoFaceDiskSection4.diskSection1.ovl_shield1.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[708]] /* disk.twoFaceDiskSection4.diskSection1.ovl_shield1.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 860;
}
extern void RIMAEL_Reactor_eqFunction_2417(DATA *data, threadData_t *threadData);


/*
equation index: 862
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.conduction_shield.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection4.diskSection1.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_862(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,862};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[865]] /* disk.twoFaceDiskSection4.diskSection1.conduction_shield.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[897]] /* disk.twoFaceDiskSection4.diskSection1.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 862;
}

/*
equation index: 863
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.conduction_shield.Q_flow = disk.twoFaceDiskSection4.diskSection1.conduction_shield.fclamped * disk.twoFaceDiskSection4.diskSection1.conduction_shield.G * disk.twoFaceDiskSection4.diskSection1.conduction_shield.dT
*/
void RIMAEL_Reactor_eqFunction_863(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,863};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[863]] /* disk.twoFaceDiskSection4.diskSection1.conduction_shield.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[865]] /* disk.twoFaceDiskSection4.diskSection1.conduction_shield.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[862]] /* disk.twoFaceDiskSection4.diskSection1.conduction_shield.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[864]] /* disk.twoFaceDiskSection4.diskSection1.conduction_shield.dT variable */)));
  threadData->lastEquationSolved = 863;
}

/*
equation index: 864
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection1.fracRad_shield1.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection4.diskSection1.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_864(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,864};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[880]] /* disk.twoFaceDiskSection4.diskSection1.fracRad_shield1.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[897]] /* disk.twoFaceDiskSection4.diskSection1.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 864;
}
extern void RIMAEL_Reactor_eqFunction_2421(DATA *data, threadData_t *threadData);


/*
equation index: 866
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.ovl_shield2.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection4.diskSection2.ovl_shield2.ms1b_deg - disk.twoFaceDiskSection4.diskSection2.ovl_shield2.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_866(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,866};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[960]] /* disk.twoFaceDiskSection4.diskSection2.ovl_shield2.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[765]] /* disk.twoFaceDiskSection4.diskSection2.ovl_shield2.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[764]] /* disk.twoFaceDiskSection4.diskSection2.ovl_shield2.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 866;
}
extern void RIMAEL_Reactor_eqFunction_2407(DATA *data, threadData_t *threadData);


/*
equation index: 868
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.conduction_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection4.diskSection2.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_868(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,868};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[923]] /* disk.twoFaceDiskSection4.diskSection2.conduction_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[957]] /* disk.twoFaceDiskSection4.diskSection2.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 868;
}

/*
equation index: 869
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.conduction_shield2.Q_flow = disk.twoFaceDiskSection4.diskSection2.conduction_shield2.fclamped * disk.twoFaceDiskSection4.diskSection2.conduction_shield2.G * disk.twoFaceDiskSection4.diskSection2.conduction_shield2.dT
*/
void RIMAEL_Reactor_eqFunction_869(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,869};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[921]] /* disk.twoFaceDiskSection4.diskSection2.conduction_shield2.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[923]] /* disk.twoFaceDiskSection4.diskSection2.conduction_shield2.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[920]] /* disk.twoFaceDiskSection4.diskSection2.conduction_shield2.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[922]] /* disk.twoFaceDiskSection4.diskSection2.conduction_shield2.dT variable */)));
  threadData->lastEquationSolved = 869;
}

/*
equation index: 870
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.fracRad_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection4.diskSection2.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_870(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,870};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[937]] /* disk.twoFaceDiskSection4.diskSection2.fracRad_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[957]] /* disk.twoFaceDiskSection4.diskSection2.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 870;
}
extern void RIMAEL_Reactor_eqFunction_2411(DATA *data, threadData_t *threadData);


/*
equation index: 872
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.ovl_TPV.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection4.diskSection2.ovl_TPV.ms1b_deg - disk.twoFaceDiskSection4.diskSection2.ovl_TPV.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_872(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,872};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[942]] /* disk.twoFaceDiskSection4.diskSection2.ovl_TPV.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[753]] /* disk.twoFaceDiskSection4.diskSection2.ovl_TPV.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[752]] /* disk.twoFaceDiskSection4.diskSection2.ovl_TPV.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 872;
}
extern void RIMAEL_Reactor_eqFunction_2397(DATA *data, threadData_t *threadData);


/*
equation index: 874
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.conduction_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection4.diskSection2.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_874(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,874};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[911]] /* disk.twoFaceDiskSection4.diskSection2.conduction_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[939]] /* disk.twoFaceDiskSection4.diskSection2.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 874;
}

/*
equation index: 875
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.conduction_TPV.Q_flow = disk.twoFaceDiskSection4.diskSection2.conduction_TPV.fclamped * disk.twoFaceDiskSection4.diskSection2.conduction_TPV.G * disk.twoFaceDiskSection4.diskSection2.conduction_TPV.dT
*/
void RIMAEL_Reactor_eqFunction_875(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,875};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[909]] /* disk.twoFaceDiskSection4.diskSection2.conduction_TPV.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[911]] /* disk.twoFaceDiskSection4.diskSection2.conduction_TPV.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[908]] /* disk.twoFaceDiskSection4.diskSection2.conduction_TPV.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[910]] /* disk.twoFaceDiskSection4.diskSection2.conduction_TPV.dT variable */)));
  threadData->lastEquationSolved = 875;
}

/*
equation index: 876
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.fracRad_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection4.diskSection2.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_876(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,876};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[928]] /* disk.twoFaceDiskSection4.diskSection2.fracRad_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[939]] /* disk.twoFaceDiskSection4.diskSection2.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 876;
}
extern void RIMAEL_Reactor_eqFunction_2401(DATA *data, threadData_t *threadData);


/*
equation index: 878
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.ovl_fuel.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection4.diskSection2.ovl_fuel.ms1b_deg - disk.twoFaceDiskSection4.diskSection2.ovl_fuel.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_878(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,878};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[948]] /* disk.twoFaceDiskSection4.diskSection2.ovl_fuel.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[757]] /* disk.twoFaceDiskSection4.diskSection2.ovl_fuel.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[756]] /* disk.twoFaceDiskSection4.diskSection2.ovl_fuel.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 878;
}
extern void RIMAEL_Reactor_eqFunction_2388(DATA *data, threadData_t *threadData);


/*
equation index: 880
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.conduction_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection4.diskSection2.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_880(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,880};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[915]] /* disk.twoFaceDiskSection4.diskSection2.conduction_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[945]] /* disk.twoFaceDiskSection4.diskSection2.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 880;
}

/*
equation index: 881
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.fracRad_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection4.diskSection2.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_881(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,881};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[931]] /* disk.twoFaceDiskSection4.diskSection2.fracRad_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[945]] /* disk.twoFaceDiskSection4.diskSection2.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 881;
}
extern void RIMAEL_Reactor_eqFunction_2391(DATA *data, threadData_t *threadData);


/*
equation index: 883
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.ovl_shield1.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection4.diskSection2.ovl_shield1.ms1b_deg - disk.twoFaceDiskSection4.diskSection2.ovl_shield1.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_883(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,883};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[954]] /* disk.twoFaceDiskSection4.diskSection2.ovl_shield1.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[761]] /* disk.twoFaceDiskSection4.diskSection2.ovl_shield1.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[760]] /* disk.twoFaceDiskSection4.diskSection2.ovl_shield1.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 883;
}
extern void RIMAEL_Reactor_eqFunction_2378(DATA *data, threadData_t *threadData);


/*
equation index: 885
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.conduction_shield.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection4.diskSection2.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_885(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,885};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[919]] /* disk.twoFaceDiskSection4.diskSection2.conduction_shield.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[951]] /* disk.twoFaceDiskSection4.diskSection2.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 885;
}

/*
equation index: 886
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.conduction_shield.Q_flow = disk.twoFaceDiskSection4.diskSection2.conduction_shield.fclamped * disk.twoFaceDiskSection4.diskSection2.conduction_shield.G * disk.twoFaceDiskSection4.diskSection2.conduction_shield.dT
*/
void RIMAEL_Reactor_eqFunction_886(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,886};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[917]] /* disk.twoFaceDiskSection4.diskSection2.conduction_shield.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[919]] /* disk.twoFaceDiskSection4.diskSection2.conduction_shield.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[916]] /* disk.twoFaceDiskSection4.diskSection2.conduction_shield.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[918]] /* disk.twoFaceDiskSection4.diskSection2.conduction_shield.dT variable */)));
  threadData->lastEquationSolved = 886;
}

/*
equation index: 887
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection4.diskSection2.fracRad_shield1.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection4.diskSection2.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_887(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,887};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[934]] /* disk.twoFaceDiskSection4.diskSection2.fracRad_shield1.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[951]] /* disk.twoFaceDiskSection4.diskSection2.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 887;
}
extern void RIMAEL_Reactor_eqFunction_2382(DATA *data, threadData_t *threadData);


/*
equation index: 889
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.ovl_shield2.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection5.diskSection1.ovl_shield2.ms1b_deg - disk.twoFaceDiskSection5.diskSection1.ovl_shield2.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_889(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,889};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1017]] /* disk.twoFaceDiskSection5.diskSection1.ovl_shield2.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[822]] /* disk.twoFaceDiskSection5.diskSection1.ovl_shield2.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[821]] /* disk.twoFaceDiskSection5.diskSection1.ovl_shield2.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 889;
}
extern void RIMAEL_Reactor_eqFunction_2368(DATA *data, threadData_t *threadData);


/*
equation index: 891
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.conduction_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection5.diskSection1.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_891(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,891};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[980]] /* disk.twoFaceDiskSection5.diskSection1.conduction_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1014]] /* disk.twoFaceDiskSection5.diskSection1.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 891;
}

/*
equation index: 892
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.conduction_shield2.Q_flow = disk.twoFaceDiskSection5.diskSection1.conduction_shield2.fclamped * disk.twoFaceDiskSection5.diskSection1.conduction_shield2.G * disk.twoFaceDiskSection5.diskSection1.conduction_shield2.dT
*/
void RIMAEL_Reactor_eqFunction_892(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,892};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[978]] /* disk.twoFaceDiskSection5.diskSection1.conduction_shield2.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[980]] /* disk.twoFaceDiskSection5.diskSection1.conduction_shield2.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[977]] /* disk.twoFaceDiskSection5.diskSection1.conduction_shield2.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[979]] /* disk.twoFaceDiskSection5.diskSection1.conduction_shield2.dT variable */)));
  threadData->lastEquationSolved = 892;
}

/*
equation index: 893
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.fracRad_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection5.diskSection1.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_893(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,893};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[994]] /* disk.twoFaceDiskSection5.diskSection1.fracRad_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1014]] /* disk.twoFaceDiskSection5.diskSection1.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 893;
}
extern void RIMAEL_Reactor_eqFunction_2372(DATA *data, threadData_t *threadData);


/*
equation index: 895
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.ovl_TPV.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection5.diskSection1.ovl_TPV.ms1b_deg - disk.twoFaceDiskSection5.diskSection1.ovl_TPV.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_895(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,895};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[999]] /* disk.twoFaceDiskSection5.diskSection1.ovl_TPV.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[810]] /* disk.twoFaceDiskSection5.diskSection1.ovl_TPV.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[809]] /* disk.twoFaceDiskSection5.diskSection1.ovl_TPV.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 895;
}
extern void RIMAEL_Reactor_eqFunction_2358(DATA *data, threadData_t *threadData);


/*
equation index: 897
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.conduction_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection5.diskSection1.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_897(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,897};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[968]] /* disk.twoFaceDiskSection5.diskSection1.conduction_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[996]] /* disk.twoFaceDiskSection5.diskSection1.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 897;
}

/*
equation index: 898
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.conduction_TPV.Q_flow = disk.twoFaceDiskSection5.diskSection1.conduction_TPV.fclamped * disk.twoFaceDiskSection5.diskSection1.conduction_TPV.G * disk.twoFaceDiskSection5.diskSection1.conduction_TPV.dT
*/
void RIMAEL_Reactor_eqFunction_898(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,898};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[966]] /* disk.twoFaceDiskSection5.diskSection1.conduction_TPV.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[968]] /* disk.twoFaceDiskSection5.diskSection1.conduction_TPV.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[965]] /* disk.twoFaceDiskSection5.diskSection1.conduction_TPV.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[967]] /* disk.twoFaceDiskSection5.diskSection1.conduction_TPV.dT variable */)));
  threadData->lastEquationSolved = 898;
}

/*
equation index: 899
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.fracRad_TPV.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection5.diskSection1.ovl_TPV.frac))
*/
void RIMAEL_Reactor_eqFunction_899(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,899};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[985]] /* disk.twoFaceDiskSection5.diskSection1.fracRad_TPV.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[996]] /* disk.twoFaceDiskSection5.diskSection1.ovl_TPV.frac variable */)));
  threadData->lastEquationSolved = 899;
}
extern void RIMAEL_Reactor_eqFunction_2362(DATA *data, threadData_t *threadData);


/*
equation index: 901
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.ovl_fuel.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection5.diskSection1.ovl_fuel.ms1b_deg - disk.twoFaceDiskSection5.diskSection1.ovl_fuel.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_901(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,901};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1005]] /* disk.twoFaceDiskSection5.diskSection1.ovl_fuel.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[814]] /* disk.twoFaceDiskSection5.diskSection1.ovl_fuel.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[813]] /* disk.twoFaceDiskSection5.diskSection1.ovl_fuel.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 901;
}
extern void RIMAEL_Reactor_eqFunction_2349(DATA *data, threadData_t *threadData);


/*
equation index: 903
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.conduction_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection5.diskSection1.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_903(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,903};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[972]] /* disk.twoFaceDiskSection5.diskSection1.conduction_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1002]] /* disk.twoFaceDiskSection5.diskSection1.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 903;
}

/*
equation index: 904
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.fracRad_fuel.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection5.diskSection1.ovl_fuel.frac))
*/
void RIMAEL_Reactor_eqFunction_904(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,904};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[988]] /* disk.twoFaceDiskSection5.diskSection1.fracRad_fuel.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1002]] /* disk.twoFaceDiskSection5.diskSection1.ovl_fuel.frac variable */)));
  threadData->lastEquationSolved = 904;
}
extern void RIMAEL_Reactor_eqFunction_2352(DATA *data, threadData_t *threadData);


/*
equation index: 906
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.ovl_shield1.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection5.diskSection1.ovl_shield1.ms1b_deg - disk.twoFaceDiskSection5.diskSection1.ovl_shield1.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_906(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,906};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1011]] /* disk.twoFaceDiskSection5.diskSection1.ovl_shield1.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[818]] /* disk.twoFaceDiskSection5.diskSection1.ovl_shield1.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[817]] /* disk.twoFaceDiskSection5.diskSection1.ovl_shield1.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 906;
}
extern void RIMAEL_Reactor_eqFunction_2339(DATA *data, threadData_t *threadData);


/*
equation index: 908
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.conduction_shield.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection5.diskSection1.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_908(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,908};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[976]] /* disk.twoFaceDiskSection5.diskSection1.conduction_shield.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1008]] /* disk.twoFaceDiskSection5.diskSection1.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 908;
}

/*
equation index: 909
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.conduction_shield.Q_flow = disk.twoFaceDiskSection5.diskSection1.conduction_shield.fclamped * disk.twoFaceDiskSection5.diskSection1.conduction_shield.G * disk.twoFaceDiskSection5.diskSection1.conduction_shield.dT
*/
void RIMAEL_Reactor_eqFunction_909(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,909};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[974]] /* disk.twoFaceDiskSection5.diskSection1.conduction_shield.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[976]] /* disk.twoFaceDiskSection5.diskSection1.conduction_shield.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[973]] /* disk.twoFaceDiskSection5.diskSection1.conduction_shield.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[975]] /* disk.twoFaceDiskSection5.diskSection1.conduction_shield.dT variable */)));
  threadData->lastEquationSolved = 909;
}

/*
equation index: 910
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection1.fracRad_shield1.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection5.diskSection1.ovl_shield1.frac))
*/
void RIMAEL_Reactor_eqFunction_910(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,910};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[991]] /* disk.twoFaceDiskSection5.diskSection1.fracRad_shield1.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1008]] /* disk.twoFaceDiskSection5.diskSection1.ovl_shield1.frac variable */)));
  threadData->lastEquationSolved = 910;
}
extern void RIMAEL_Reactor_eqFunction_2343(DATA *data, threadData_t *threadData);


/*
equation index: 912
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.ovl_shield2.msLen_deg = RIMAEL.mod360(disk.twoFaceDiskSection5.diskSection2.ovl_shield2.ms1b_deg - disk.twoFaceDiskSection5.diskSection2.ovl_shield2.ms1a_deg)
*/
void RIMAEL_Reactor_eqFunction_912(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,912};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1071]] /* disk.twoFaceDiskSection5.diskSection2.ovl_shield2.msLen_deg variable */) = omc_RIMAEL_mod360(threadData, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[874]] /* disk.twoFaceDiskSection5.diskSection2.ovl_shield2.ms1b_deg PARAM */) - (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[873]] /* disk.twoFaceDiskSection5.diskSection2.ovl_shield2.ms1a_deg PARAM */));
  threadData->lastEquationSolved = 912;
}
extern void RIMAEL_Reactor_eqFunction_2329(DATA *data, threadData_t *threadData);


/*
equation index: 914
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.conduction_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection5.diskSection2.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_914(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,914};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1034]] /* disk.twoFaceDiskSection5.diskSection2.conduction_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1068]] /* disk.twoFaceDiskSection5.diskSection2.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 914;
}

/*
equation index: 915
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.conduction_shield2.Q_flow = disk.twoFaceDiskSection5.diskSection2.conduction_shield2.fclamped * disk.twoFaceDiskSection5.diskSection2.conduction_shield2.G * disk.twoFaceDiskSection5.diskSection2.conduction_shield2.dT
*/
void RIMAEL_Reactor_eqFunction_915(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,915};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1032]] /* disk.twoFaceDiskSection5.diskSection2.conduction_shield2.Q_flow variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1034]] /* disk.twoFaceDiskSection5.diskSection2.conduction_shield2.fclamped variable */)) * (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1031]] /* disk.twoFaceDiskSection5.diskSection2.conduction_shield2.G variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1033]] /* disk.twoFaceDiskSection5.diskSection2.conduction_shield2.dT variable */)));
  threadData->lastEquationSolved = 915;
}

/*
equation index: 916
type: SIMPLE_ASSIGN
disk.twoFaceDiskSection5.diskSection2.fracRad_shield2.fclamped = max(0.0, min(1.0, disk.twoFaceDiskSection5.diskSection2.ovl_shield2.frac))
*/
void RIMAEL_Reactor_eqFunction_916(DATA *data, threadData_t *threadData)
{
  const int equationIndexes[2] = {1,916};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1048]] /* disk.twoFaceDiskSection5.diskSection2.fracRad_shield2.fclamped variable */) = fmax(0.0,fmin(1.0,(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1068]] /* disk.twoFaceDiskSection5.diskSection2.ovl_shield2.frac variable */)));
  threadData->lastEquationSolved = 916;
}
OMC_DISABLE_OPT
void RIMAEL_Reactor_functionInitialEquations_1(DATA *data, threadData_t *threadData)
{
  static void (*const eqFunctions[458])(DATA*, threadData_t*) = {
    RIMAEL_Reactor_eqFunction_2620,
    RIMAEL_Reactor_eqFunction_2622,
    RIMAEL_Reactor_eqFunction_2621,
    RIMAEL_Reactor_eqFunction_2623,
    RIMAEL_Reactor_eqFunction_2705,
    RIMAEL_Reactor_eqFunction_2707,
    RIMAEL_Reactor_eqFunction_2706,
    RIMAEL_Reactor_eqFunction_2708,
    RIMAEL_Reactor_eqFunction_2717,
    RIMAEL_Reactor_eqFunction_2719,
    RIMAEL_Reactor_eqFunction_2718,
    RIMAEL_Reactor_eqFunction_2720,
    RIMAEL_Reactor_eqFunction_2732,
    RIMAEL_Reactor_eqFunction_2734,
    RIMAEL_Reactor_eqFunction_2733,
    RIMAEL_Reactor_eqFunction_2735,
    RIMAEL_Reactor_eqFunction_2744,
    RIMAEL_Reactor_eqFunction_2746,
    RIMAEL_Reactor_eqFunction_2745,
    RIMAEL_Reactor_eqFunction_2747,
    RIMAEL_Reactor_eqFunction_2832,
    RIMAEL_Reactor_eqFunction_2834,
    RIMAEL_Reactor_eqFunction_2833,
    RIMAEL_Reactor_eqFunction_2835,
    RIMAEL_Reactor_eqFunction_2844,
    RIMAEL_Reactor_eqFunction_2846,
    RIMAEL_Reactor_eqFunction_2845,
    RIMAEL_Reactor_eqFunction_2847,
    RIMAEL_Reactor_eqFunction_487,
    RIMAEL_Reactor_eqFunction_1748,
    RIMAEL_Reactor_eqFunction_489,
    RIMAEL_Reactor_eqFunction_1467,
    RIMAEL_Reactor_eqFunction_1465,
    RIMAEL_Reactor_eqFunction_1463,
    RIMAEL_Reactor_eqFunction_1460,
    RIMAEL_Reactor_eqFunction_1459,
    RIMAEL_Reactor_eqFunction_1458,
    RIMAEL_Reactor_eqFunction_1457,
    RIMAEL_Reactor_eqFunction_497,
    RIMAEL_Reactor_eqFunction_1479,
    RIMAEL_Reactor_eqFunction_1480,
    RIMAEL_Reactor_eqFunction_1478,
    RIMAEL_Reactor_eqFunction_1476,
    RIMAEL_Reactor_eqFunction_1474,
    RIMAEL_Reactor_eqFunction_1471,
    RIMAEL_Reactor_eqFunction_1470,
    RIMAEL_Reactor_eqFunction_1469,
    RIMAEL_Reactor_eqFunction_1468,
    RIMAEL_Reactor_eqFunction_507,
    RIMAEL_Reactor_eqFunction_1491,
    RIMAEL_Reactor_eqFunction_1489,
    RIMAEL_Reactor_eqFunction_1487,
    RIMAEL_Reactor_eqFunction_1484,
    RIMAEL_Reactor_eqFunction_1483,
    RIMAEL_Reactor_eqFunction_1482,
    RIMAEL_Reactor_eqFunction_1481,
    RIMAEL_Reactor_eqFunction_515,
    RIMAEL_Reactor_eqFunction_1503,
    RIMAEL_Reactor_eqFunction_1504,
    RIMAEL_Reactor_eqFunction_1502,
    RIMAEL_Reactor_eqFunction_1500,
    RIMAEL_Reactor_eqFunction_1498,
    RIMAEL_Reactor_eqFunction_1495,
    RIMAEL_Reactor_eqFunction_1494,
    RIMAEL_Reactor_eqFunction_1493,
    RIMAEL_Reactor_eqFunction_1492,
    RIMAEL_Reactor_eqFunction_525,
    RIMAEL_Reactor_eqFunction_1515,
    RIMAEL_Reactor_eqFunction_1513,
    RIMAEL_Reactor_eqFunction_1511,
    RIMAEL_Reactor_eqFunction_1508,
    RIMAEL_Reactor_eqFunction_1507,
    RIMAEL_Reactor_eqFunction_1506,
    RIMAEL_Reactor_eqFunction_1505,
    RIMAEL_Reactor_eqFunction_533,
    RIMAEL_Reactor_eqFunction_1527,
    RIMAEL_Reactor_eqFunction_1528,
    RIMAEL_Reactor_eqFunction_1526,
    RIMAEL_Reactor_eqFunction_1524,
    RIMAEL_Reactor_eqFunction_1522,
    RIMAEL_Reactor_eqFunction_1519,
    RIMAEL_Reactor_eqFunction_1518,
    RIMAEL_Reactor_eqFunction_1517,
    RIMAEL_Reactor_eqFunction_1516,
    RIMAEL_Reactor_eqFunction_543,
    RIMAEL_Reactor_eqFunction_1539,
    RIMAEL_Reactor_eqFunction_1537,
    RIMAEL_Reactor_eqFunction_1535,
    RIMAEL_Reactor_eqFunction_1532,
    RIMAEL_Reactor_eqFunction_1531,
    RIMAEL_Reactor_eqFunction_1530,
    RIMAEL_Reactor_eqFunction_1529,
    RIMAEL_Reactor_eqFunction_551,
    RIMAEL_Reactor_eqFunction_1551,
    RIMAEL_Reactor_eqFunction_1552,
    RIMAEL_Reactor_eqFunction_1550,
    RIMAEL_Reactor_eqFunction_1548,
    RIMAEL_Reactor_eqFunction_1546,
    RIMAEL_Reactor_eqFunction_1543,
    RIMAEL_Reactor_eqFunction_1542,
    RIMAEL_Reactor_eqFunction_1541,
    RIMAEL_Reactor_eqFunction_1540,
    RIMAEL_Reactor_eqFunction_561,
    RIMAEL_Reactor_eqFunction_1563,
    RIMAEL_Reactor_eqFunction_1561,
    RIMAEL_Reactor_eqFunction_1559,
    RIMAEL_Reactor_eqFunction_1556,
    RIMAEL_Reactor_eqFunction_1555,
    RIMAEL_Reactor_eqFunction_1554,
    RIMAEL_Reactor_eqFunction_1553,
    RIMAEL_Reactor_eqFunction_569,
    RIMAEL_Reactor_eqFunction_1575,
    RIMAEL_Reactor_eqFunction_1576,
    RIMAEL_Reactor_eqFunction_1574,
    RIMAEL_Reactor_eqFunction_1572,
    RIMAEL_Reactor_eqFunction_1570,
    RIMAEL_Reactor_eqFunction_1567,
    RIMAEL_Reactor_eqFunction_1566,
    RIMAEL_Reactor_eqFunction_1565,
    RIMAEL_Reactor_eqFunction_1564,
    RIMAEL_Reactor_eqFunction_579,
    RIMAEL_Reactor_eqFunction_1587,
    RIMAEL_Reactor_eqFunction_1585,
    RIMAEL_Reactor_eqFunction_1583,
    RIMAEL_Reactor_eqFunction_1580,
    RIMAEL_Reactor_eqFunction_1579,
    RIMAEL_Reactor_eqFunction_1578,
    RIMAEL_Reactor_eqFunction_1577,
    RIMAEL_Reactor_eqFunction_587,
    RIMAEL_Reactor_eqFunction_1599,
    RIMAEL_Reactor_eqFunction_1600,
    RIMAEL_Reactor_eqFunction_1598,
    RIMAEL_Reactor_eqFunction_1596,
    RIMAEL_Reactor_eqFunction_1594,
    RIMAEL_Reactor_eqFunction_1591,
    RIMAEL_Reactor_eqFunction_1590,
    RIMAEL_Reactor_eqFunction_1589,
    RIMAEL_Reactor_eqFunction_1588,
    RIMAEL_Reactor_eqFunction_597,
    RIMAEL_Reactor_eqFunction_1611,
    RIMAEL_Reactor_eqFunction_1609,
    RIMAEL_Reactor_eqFunction_1607,
    RIMAEL_Reactor_eqFunction_1604,
    RIMAEL_Reactor_eqFunction_1603,
    RIMAEL_Reactor_eqFunction_1602,
    RIMAEL_Reactor_eqFunction_1601,
    RIMAEL_Reactor_eqFunction_605,
    RIMAEL_Reactor_eqFunction_1623,
    RIMAEL_Reactor_eqFunction_1624,
    RIMAEL_Reactor_eqFunction_1622,
    RIMAEL_Reactor_eqFunction_1620,
    RIMAEL_Reactor_eqFunction_1618,
    RIMAEL_Reactor_eqFunction_1615,
    RIMAEL_Reactor_eqFunction_1614,
    RIMAEL_Reactor_eqFunction_1613,
    RIMAEL_Reactor_eqFunction_1612,
    RIMAEL_Reactor_eqFunction_615,
    RIMAEL_Reactor_eqFunction_1635,
    RIMAEL_Reactor_eqFunction_1633,
    RIMAEL_Reactor_eqFunction_1631,
    RIMAEL_Reactor_eqFunction_1628,
    RIMAEL_Reactor_eqFunction_1627,
    RIMAEL_Reactor_eqFunction_1626,
    RIMAEL_Reactor_eqFunction_1625,
    RIMAEL_Reactor_eqFunction_623,
    RIMAEL_Reactor_eqFunction_1647,
    RIMAEL_Reactor_eqFunction_1648,
    RIMAEL_Reactor_eqFunction_1646,
    RIMAEL_Reactor_eqFunction_1644,
    RIMAEL_Reactor_eqFunction_1642,
    RIMAEL_Reactor_eqFunction_1639,
    RIMAEL_Reactor_eqFunction_1638,
    RIMAEL_Reactor_eqFunction_1637,
    RIMAEL_Reactor_eqFunction_1636,
    RIMAEL_Reactor_eqFunction_633,
    RIMAEL_Reactor_eqFunction_1659,
    RIMAEL_Reactor_eqFunction_1657,
    RIMAEL_Reactor_eqFunction_1655,
    RIMAEL_Reactor_eqFunction_1652,
    RIMAEL_Reactor_eqFunction_1651,
    RIMAEL_Reactor_eqFunction_1650,
    RIMAEL_Reactor_eqFunction_1649,
    RIMAEL_Reactor_eqFunction_641,
    RIMAEL_Reactor_eqFunction_1671,
    RIMAEL_Reactor_eqFunction_1672,
    RIMAEL_Reactor_eqFunction_1670,
    RIMAEL_Reactor_eqFunction_1668,
    RIMAEL_Reactor_eqFunction_1666,
    RIMAEL_Reactor_eqFunction_1663,
    RIMAEL_Reactor_eqFunction_1662,
    RIMAEL_Reactor_eqFunction_1661,
    RIMAEL_Reactor_eqFunction_1660,
    RIMAEL_Reactor_eqFunction_651,
    RIMAEL_Reactor_eqFunction_1683,
    RIMAEL_Reactor_eqFunction_1681,
    RIMAEL_Reactor_eqFunction_1679,
    RIMAEL_Reactor_eqFunction_1676,
    RIMAEL_Reactor_eqFunction_1675,
    RIMAEL_Reactor_eqFunction_1674,
    RIMAEL_Reactor_eqFunction_1673,
    RIMAEL_Reactor_eqFunction_659,
    RIMAEL_Reactor_eqFunction_1695,
    RIMAEL_Reactor_eqFunction_1696,
    RIMAEL_Reactor_eqFunction_1694,
    RIMAEL_Reactor_eqFunction_1692,
    RIMAEL_Reactor_eqFunction_1690,
    RIMAEL_Reactor_eqFunction_1687,
    RIMAEL_Reactor_eqFunction_1686,
    RIMAEL_Reactor_eqFunction_1685,
    RIMAEL_Reactor_eqFunction_1684,
    RIMAEL_Reactor_eqFunction_669,
    RIMAEL_Reactor_eqFunction_1707,
    RIMAEL_Reactor_eqFunction_1705,
    RIMAEL_Reactor_eqFunction_1703,
    RIMAEL_Reactor_eqFunction_1700,
    RIMAEL_Reactor_eqFunction_1699,
    RIMAEL_Reactor_eqFunction_1698,
    RIMAEL_Reactor_eqFunction_1697,
    RIMAEL_Reactor_eqFunction_677,
    RIMAEL_Reactor_eqFunction_1719,
    RIMAEL_Reactor_eqFunction_1720,
    RIMAEL_Reactor_eqFunction_1718,
    RIMAEL_Reactor_eqFunction_1716,
    RIMAEL_Reactor_eqFunction_1714,
    RIMAEL_Reactor_eqFunction_1711,
    RIMAEL_Reactor_eqFunction_1710,
    RIMAEL_Reactor_eqFunction_1709,
    RIMAEL_Reactor_eqFunction_1708,
    RIMAEL_Reactor_eqFunction_687,
    RIMAEL_Reactor_eqFunction_1731,
    RIMAEL_Reactor_eqFunction_1729,
    RIMAEL_Reactor_eqFunction_1727,
    RIMAEL_Reactor_eqFunction_1724,
    RIMAEL_Reactor_eqFunction_1723,
    RIMAEL_Reactor_eqFunction_1722,
    RIMAEL_Reactor_eqFunction_1721,
    RIMAEL_Reactor_eqFunction_695,
    RIMAEL_Reactor_eqFunction_1743,
    RIMAEL_Reactor_eqFunction_1744,
    RIMAEL_Reactor_eqFunction_1742,
    RIMAEL_Reactor_eqFunction_1740,
    RIMAEL_Reactor_eqFunction_1738,
    RIMAEL_Reactor_eqFunction_1735,
    RIMAEL_Reactor_eqFunction_1734,
    RIMAEL_Reactor_eqFunction_1733,
    RIMAEL_Reactor_eqFunction_1732,
    RIMAEL_Reactor_eqFunction_705,
    RIMAEL_Reactor_eqFunction_2848,
    RIMAEL_Reactor_eqFunction_707,
    RIMAEL_Reactor_eqFunction_708,
    RIMAEL_Reactor_eqFunction_709,
    RIMAEL_Reactor_eqFunction_2853,
    RIMAEL_Reactor_eqFunction_711,
    RIMAEL_Reactor_eqFunction_2836,
    RIMAEL_Reactor_eqFunction_713,
    RIMAEL_Reactor_eqFunction_714,
    RIMAEL_Reactor_eqFunction_715,
    RIMAEL_Reactor_eqFunction_2841,
    RIMAEL_Reactor_eqFunction_717,
    RIMAEL_Reactor_eqFunction_2748,
    RIMAEL_Reactor_eqFunction_719,
    RIMAEL_Reactor_eqFunction_720,
    RIMAEL_Reactor_eqFunction_2751,
    RIMAEL_Reactor_eqFunction_722,
    RIMAEL_Reactor_eqFunction_2736,
    RIMAEL_Reactor_eqFunction_724,
    RIMAEL_Reactor_eqFunction_725,
    RIMAEL_Reactor_eqFunction_726,
    RIMAEL_Reactor_eqFunction_2741,
    RIMAEL_Reactor_eqFunction_728,
    RIMAEL_Reactor_eqFunction_2721,
    RIMAEL_Reactor_eqFunction_730,
    RIMAEL_Reactor_eqFunction_731,
    RIMAEL_Reactor_eqFunction_732,
    RIMAEL_Reactor_eqFunction_2726,
    RIMAEL_Reactor_eqFunction_734,
    RIMAEL_Reactor_eqFunction_2709,
    RIMAEL_Reactor_eqFunction_736,
    RIMAEL_Reactor_eqFunction_737,
    RIMAEL_Reactor_eqFunction_738,
    RIMAEL_Reactor_eqFunction_2714,
    RIMAEL_Reactor_eqFunction_740,
    RIMAEL_Reactor_eqFunction_2624,
    RIMAEL_Reactor_eqFunction_742,
    RIMAEL_Reactor_eqFunction_743,
    RIMAEL_Reactor_eqFunction_2627,
    RIMAEL_Reactor_eqFunction_745,
    RIMAEL_Reactor_eqFunction_2612,
    RIMAEL_Reactor_eqFunction_747,
    RIMAEL_Reactor_eqFunction_748,
    RIMAEL_Reactor_eqFunction_749,
    RIMAEL_Reactor_eqFunction_2617,
    RIMAEL_Reactor_eqFunction_751,
    RIMAEL_Reactor_eqFunction_2602,
    RIMAEL_Reactor_eqFunction_753,
    RIMAEL_Reactor_eqFunction_754,
    RIMAEL_Reactor_eqFunction_755,
    RIMAEL_Reactor_eqFunction_2606,
    RIMAEL_Reactor_eqFunction_757,
    RIMAEL_Reactor_eqFunction_2592,
    RIMAEL_Reactor_eqFunction_759,
    RIMAEL_Reactor_eqFunction_760,
    RIMAEL_Reactor_eqFunction_761,
    RIMAEL_Reactor_eqFunction_2596,
    RIMAEL_Reactor_eqFunction_763,
    RIMAEL_Reactor_eqFunction_2583,
    RIMAEL_Reactor_eqFunction_765,
    RIMAEL_Reactor_eqFunction_766,
    RIMAEL_Reactor_eqFunction_2586,
    RIMAEL_Reactor_eqFunction_768,
    RIMAEL_Reactor_eqFunction_2573,
    RIMAEL_Reactor_eqFunction_770,
    RIMAEL_Reactor_eqFunction_771,
    RIMAEL_Reactor_eqFunction_772,
    RIMAEL_Reactor_eqFunction_2577,
    RIMAEL_Reactor_eqFunction_774,
    RIMAEL_Reactor_eqFunction_2563,
    RIMAEL_Reactor_eqFunction_776,
    RIMAEL_Reactor_eqFunction_777,
    RIMAEL_Reactor_eqFunction_778,
    RIMAEL_Reactor_eqFunction_2567,
    RIMAEL_Reactor_eqFunction_780,
    RIMAEL_Reactor_eqFunction_2553,
    RIMAEL_Reactor_eqFunction_782,
    RIMAEL_Reactor_eqFunction_783,
    RIMAEL_Reactor_eqFunction_784,
    RIMAEL_Reactor_eqFunction_2557,
    RIMAEL_Reactor_eqFunction_786,
    RIMAEL_Reactor_eqFunction_2544,
    RIMAEL_Reactor_eqFunction_788,
    RIMAEL_Reactor_eqFunction_789,
    RIMAEL_Reactor_eqFunction_2547,
    RIMAEL_Reactor_eqFunction_791,
    RIMAEL_Reactor_eqFunction_2534,
    RIMAEL_Reactor_eqFunction_793,
    RIMAEL_Reactor_eqFunction_794,
    RIMAEL_Reactor_eqFunction_795,
    RIMAEL_Reactor_eqFunction_2538,
    RIMAEL_Reactor_eqFunction_797,
    RIMAEL_Reactor_eqFunction_2524,
    RIMAEL_Reactor_eqFunction_799,
    RIMAEL_Reactor_eqFunction_800,
    RIMAEL_Reactor_eqFunction_801,
    RIMAEL_Reactor_eqFunction_2528,
    RIMAEL_Reactor_eqFunction_803,
    RIMAEL_Reactor_eqFunction_2514,
    RIMAEL_Reactor_eqFunction_805,
    RIMAEL_Reactor_eqFunction_806,
    RIMAEL_Reactor_eqFunction_807,
    RIMAEL_Reactor_eqFunction_2518,
    RIMAEL_Reactor_eqFunction_809,
    RIMAEL_Reactor_eqFunction_2505,
    RIMAEL_Reactor_eqFunction_811,
    RIMAEL_Reactor_eqFunction_812,
    RIMAEL_Reactor_eqFunction_2508,
    RIMAEL_Reactor_eqFunction_814,
    RIMAEL_Reactor_eqFunction_2495,
    RIMAEL_Reactor_eqFunction_816,
    RIMAEL_Reactor_eqFunction_817,
    RIMAEL_Reactor_eqFunction_818,
    RIMAEL_Reactor_eqFunction_2499,
    RIMAEL_Reactor_eqFunction_820,
    RIMAEL_Reactor_eqFunction_2485,
    RIMAEL_Reactor_eqFunction_822,
    RIMAEL_Reactor_eqFunction_823,
    RIMAEL_Reactor_eqFunction_824,
    RIMAEL_Reactor_eqFunction_2489,
    RIMAEL_Reactor_eqFunction_826,
    RIMAEL_Reactor_eqFunction_2475,
    RIMAEL_Reactor_eqFunction_828,
    RIMAEL_Reactor_eqFunction_829,
    RIMAEL_Reactor_eqFunction_830,
    RIMAEL_Reactor_eqFunction_2479,
    RIMAEL_Reactor_eqFunction_832,
    RIMAEL_Reactor_eqFunction_2466,
    RIMAEL_Reactor_eqFunction_834,
    RIMAEL_Reactor_eqFunction_835,
    RIMAEL_Reactor_eqFunction_2469,
    RIMAEL_Reactor_eqFunction_837,
    RIMAEL_Reactor_eqFunction_2456,
    RIMAEL_Reactor_eqFunction_839,
    RIMAEL_Reactor_eqFunction_840,
    RIMAEL_Reactor_eqFunction_841,
    RIMAEL_Reactor_eqFunction_2460,
    RIMAEL_Reactor_eqFunction_843,
    RIMAEL_Reactor_eqFunction_2446,
    RIMAEL_Reactor_eqFunction_845,
    RIMAEL_Reactor_eqFunction_846,
    RIMAEL_Reactor_eqFunction_847,
    RIMAEL_Reactor_eqFunction_2450,
    RIMAEL_Reactor_eqFunction_849,
    RIMAEL_Reactor_eqFunction_2436,
    RIMAEL_Reactor_eqFunction_851,
    RIMAEL_Reactor_eqFunction_852,
    RIMAEL_Reactor_eqFunction_853,
    RIMAEL_Reactor_eqFunction_2440,
    RIMAEL_Reactor_eqFunction_855,
    RIMAEL_Reactor_eqFunction_2427,
    RIMAEL_Reactor_eqFunction_857,
    RIMAEL_Reactor_eqFunction_858,
    RIMAEL_Reactor_eqFunction_2430,
    RIMAEL_Reactor_eqFunction_860,
    RIMAEL_Reactor_eqFunction_2417,
    RIMAEL_Reactor_eqFunction_862,
    RIMAEL_Reactor_eqFunction_863,
    RIMAEL_Reactor_eqFunction_864,
    RIMAEL_Reactor_eqFunction_2421,
    RIMAEL_Reactor_eqFunction_866,
    RIMAEL_Reactor_eqFunction_2407,
    RIMAEL_Reactor_eqFunction_868,
    RIMAEL_Reactor_eqFunction_869,
    RIMAEL_Reactor_eqFunction_870,
    RIMAEL_Reactor_eqFunction_2411,
    RIMAEL_Reactor_eqFunction_872,
    RIMAEL_Reactor_eqFunction_2397,
    RIMAEL_Reactor_eqFunction_874,
    RIMAEL_Reactor_eqFunction_875,
    RIMAEL_Reactor_eqFunction_876,
    RIMAEL_Reactor_eqFunction_2401,
    RIMAEL_Reactor_eqFunction_878,
    RIMAEL_Reactor_eqFunction_2388,
    RIMAEL_Reactor_eqFunction_880,
    RIMAEL_Reactor_eqFunction_881,
    RIMAEL_Reactor_eqFunction_2391,
    RIMAEL_Reactor_eqFunction_883,
    RIMAEL_Reactor_eqFunction_2378,
    RIMAEL_Reactor_eqFunction_885,
    RIMAEL_Reactor_eqFunction_886,
    RIMAEL_Reactor_eqFunction_887,
    RIMAEL_Reactor_eqFunction_2382,
    RIMAEL_Reactor_eqFunction_889,
    RIMAEL_Reactor_eqFunction_2368,
    RIMAEL_Reactor_eqFunction_891,
    RIMAEL_Reactor_eqFunction_892,
    RIMAEL_Reactor_eqFunction_893,
    RIMAEL_Reactor_eqFunction_2372,
    RIMAEL_Reactor_eqFunction_895,
    RIMAEL_Reactor_eqFunction_2358,
    RIMAEL_Reactor_eqFunction_897,
    RIMAEL_Reactor_eqFunction_898,
    RIMAEL_Reactor_eqFunction_899,
    RIMAEL_Reactor_eqFunction_2362,
    RIMAEL_Reactor_eqFunction_901,
    RIMAEL_Reactor_eqFunction_2349,
    RIMAEL_Reactor_eqFunction_903,
    RIMAEL_Reactor_eqFunction_904,
    RIMAEL_Reactor_eqFunction_2352,
    RIMAEL_Reactor_eqFunction_906,
    RIMAEL_Reactor_eqFunction_2339,
    RIMAEL_Reactor_eqFunction_908,
    RIMAEL_Reactor_eqFunction_909,
    RIMAEL_Reactor_eqFunction_910,
    RIMAEL_Reactor_eqFunction_2343,
    RIMAEL_Reactor_eqFunction_912,
    RIMAEL_Reactor_eqFunction_2329,
    RIMAEL_Reactor_eqFunction_914,
    RIMAEL_Reactor_eqFunction_915,
    RIMAEL_Reactor_eqFunction_916
  };
  
  for (int id = 0; id < 458; id++) {
    eqFunctions[id](data, threadData);
  }
}
#if defined(__cplusplus)
}
#endif