/* Events: Sample, Zero Crossings, Relations, Discrete Changes */
#include "RIMAEL.Reactor_model.h"
#if defined(__cplusplus)
extern "C" {
#endif

/* Initializes the raw time events of the simulation using the now
   calcualted parameters. */
void RIMAEL_Reactor_function_initSample(DATA *data, threadData_t *threadData)
{
  long i=0;
}

const char *RIMAEL_Reactor_zeroCrossingDescription(int i, int **out_EquationIndexes)
{
  static const char *res[] = {"time < tShutdown",
  "time < AtmosphereFuelDisk1.FuelGapConductor.tSwitch",
  "time < AtmosphereFuelDisk.FuelGapConductor.tSwitch",
  "time < disk.twoFaceDiskSection12.diskSection2.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection12.diskSection2.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection12.diskSection2.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection12.diskSection2.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection12.diskSection1.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection12.diskSection1.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection12.diskSection1.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection12.diskSection1.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection11.diskSection2.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection11.diskSection2.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection11.diskSection2.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection11.diskSection2.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection11.diskSection1.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection11.diskSection1.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection11.diskSection1.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection11.diskSection1.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection10.diskSection2.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection10.diskSection2.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection10.diskSection2.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection10.diskSection2.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection10.diskSection1.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection10.diskSection1.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection10.diskSection1.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection10.diskSection1.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection9.diskSection2.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection9.diskSection2.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection9.diskSection2.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection9.diskSection2.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection9.diskSection1.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection9.diskSection1.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection9.diskSection1.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection9.diskSection1.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection8.diskSection2.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection8.diskSection2.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection8.diskSection2.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection8.diskSection2.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection8.diskSection1.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection8.diskSection1.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection8.diskSection1.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection8.diskSection1.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection7.diskSection2.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection7.diskSection2.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection7.diskSection2.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection7.diskSection2.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection7.diskSection1.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection7.diskSection1.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection7.diskSection1.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection7.diskSection1.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection6.diskSection2.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection6.diskSection2.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection6.diskSection2.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection6.diskSection2.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection6.diskSection1.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection6.diskSection1.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection6.diskSection1.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection6.diskSection1.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection5.diskSection2.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection5.diskSection2.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection5.diskSection2.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection5.diskSection2.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection5.diskSection1.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection5.diskSection1.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection5.diskSection1.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection5.diskSection1.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection4.diskSection2.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection4.diskSection2.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection4.diskSection2.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection4.diskSection2.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection4.diskSection1.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection4.diskSection1.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection4.diskSection1.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection4.diskSection1.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection3.diskSection2.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection3.diskSection2.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection3.diskSection2.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection3.diskSection2.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection3.diskSection1.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection3.diskSection1.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection3.diskSection1.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection3.diskSection1.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection2.diskSection2.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection2.diskSection2.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection2.diskSection2.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection2.diskSection2.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection2.diskSection1.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection2.diskSection1.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection2.diskSection1.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection2.diskSection1.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection1.diskSection2.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection1.diskSection2.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection1.diskSection2.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection1.diskSection2.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection1.diskSection1.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection1.diskSection1.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection1.diskSection1.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection1.diskSection1.conduction_fuel.tSwitch"};
  static const int occurEqs0[] = {1,1749};
  static const int occurEqs1[] = {1,1746};
  static const int occurEqs2[] = {1,1745};
  static const int occurEqs3[] = {1,1741};
  static const int occurEqs4[] = {1,1739};
  static const int occurEqs5[] = {1,1737};
  static const int occurEqs6[] = {1,1736};
  static const int occurEqs7[] = {1,1730};
  static const int occurEqs8[] = {1,1728};
  static const int occurEqs9[] = {1,1726};
  static const int occurEqs10[] = {1,1725};
  static const int occurEqs11[] = {1,1717};
  static const int occurEqs12[] = {1,1715};
  static const int occurEqs13[] = {1,1713};
  static const int occurEqs14[] = {1,1712};
  static const int occurEqs15[] = {1,1706};
  static const int occurEqs16[] = {1,1704};
  static const int occurEqs17[] = {1,1702};
  static const int occurEqs18[] = {1,1701};
  static const int occurEqs19[] = {1,1693};
  static const int occurEqs20[] = {1,1691};
  static const int occurEqs21[] = {1,1689};
  static const int occurEqs22[] = {1,1688};
  static const int occurEqs23[] = {1,1682};
  static const int occurEqs24[] = {1,1680};
  static const int occurEqs25[] = {1,1678};
  static const int occurEqs26[] = {1,1677};
  static const int occurEqs27[] = {1,1669};
  static const int occurEqs28[] = {1,1667};
  static const int occurEqs29[] = {1,1665};
  static const int occurEqs30[] = {1,1664};
  static const int occurEqs31[] = {1,1658};
  static const int occurEqs32[] = {1,1656};
  static const int occurEqs33[] = {1,1654};
  static const int occurEqs34[] = {1,1653};
  static const int occurEqs35[] = {1,1645};
  static const int occurEqs36[] = {1,1643};
  static const int occurEqs37[] = {1,1641};
  static const int occurEqs38[] = {1,1640};
  static const int occurEqs39[] = {1,1634};
  static const int occurEqs40[] = {1,1632};
  static const int occurEqs41[] = {1,1630};
  static const int occurEqs42[] = {1,1629};
  static const int occurEqs43[] = {1,1621};
  static const int occurEqs44[] = {1,1619};
  static const int occurEqs45[] = {1,1617};
  static const int occurEqs46[] = {1,1616};
  static const int occurEqs47[] = {1,1610};
  static const int occurEqs48[] = {1,1608};
  static const int occurEqs49[] = {1,1606};
  static const int occurEqs50[] = {1,1605};
  static const int occurEqs51[] = {1,1597};
  static const int occurEqs52[] = {1,1595};
  static const int occurEqs53[] = {1,1593};
  static const int occurEqs54[] = {1,1592};
  static const int occurEqs55[] = {1,1586};
  static const int occurEqs56[] = {1,1584};
  static const int occurEqs57[] = {1,1582};
  static const int occurEqs58[] = {1,1581};
  static const int occurEqs59[] = {1,1573};
  static const int occurEqs60[] = {1,1571};
  static const int occurEqs61[] = {1,1569};
  static const int occurEqs62[] = {1,1568};
  static const int occurEqs63[] = {1,1562};
  static const int occurEqs64[] = {1,1560};
  static const int occurEqs65[] = {1,1558};
  static const int occurEqs66[] = {1,1557};
  static const int occurEqs67[] = {1,1549};
  static const int occurEqs68[] = {1,1547};
  static const int occurEqs69[] = {1,1545};
  static const int occurEqs70[] = {1,1544};
  static const int occurEqs71[] = {1,1538};
  static const int occurEqs72[] = {1,1536};
  static const int occurEqs73[] = {1,1534};
  static const int occurEqs74[] = {1,1533};
  static const int occurEqs75[] = {1,1525};
  static const int occurEqs76[] = {1,1523};
  static const int occurEqs77[] = {1,1521};
  static const int occurEqs78[] = {1,1520};
  static const int occurEqs79[] = {1,1514};
  static const int occurEqs80[] = {1,1512};
  static const int occurEqs81[] = {1,1510};
  static const int occurEqs82[] = {1,1509};
  static const int occurEqs83[] = {1,1501};
  static const int occurEqs84[] = {1,1499};
  static const int occurEqs85[] = {1,1497};
  static const int occurEqs86[] = {1,1496};
  static const int occurEqs87[] = {1,1490};
  static const int occurEqs88[] = {1,1488};
  static const int occurEqs89[] = {1,1486};
  static const int occurEqs90[] = {1,1485};
  static const int occurEqs91[] = {1,1477};
  static const int occurEqs92[] = {1,1475};
  static const int occurEqs93[] = {1,1473};
  static const int occurEqs94[] = {1,1472};
  static const int occurEqs95[] = {1,1466};
  static const int occurEqs96[] = {1,1464};
  static const int occurEqs97[] = {1,1462};
  static const int occurEqs98[] = {1,1461};
  static const int *occurEqs[] = {occurEqs0,occurEqs1,occurEqs2,occurEqs3,occurEqs4,occurEqs5,occurEqs6,occurEqs7,occurEqs8,occurEqs9,occurEqs10,occurEqs11,occurEqs12,occurEqs13,occurEqs14,occurEqs15,occurEqs16,occurEqs17,occurEqs18,occurEqs19,occurEqs20,occurEqs21,occurEqs22,occurEqs23,occurEqs24,occurEqs25,occurEqs26,occurEqs27,occurEqs28,occurEqs29,occurEqs30,occurEqs31,occurEqs32,occurEqs33,occurEqs34,occurEqs35,occurEqs36,occurEqs37,occurEqs38,occurEqs39,occurEqs40,occurEqs41,occurEqs42,occurEqs43,occurEqs44,occurEqs45,occurEqs46,occurEqs47,occurEqs48,occurEqs49,occurEqs50,occurEqs51,occurEqs52,occurEqs53,occurEqs54,occurEqs55,occurEqs56,occurEqs57,occurEqs58,occurEqs59,occurEqs60,occurEqs61,occurEqs62,occurEqs63,occurEqs64,occurEqs65,occurEqs66,occurEqs67,occurEqs68,occurEqs69,occurEqs70,occurEqs71,occurEqs72,occurEqs73,occurEqs74,occurEqs75,occurEqs76,occurEqs77,occurEqs78,occurEqs79,occurEqs80,occurEqs81,occurEqs82,occurEqs83,occurEqs84,occurEqs85,occurEqs86,occurEqs87,occurEqs88,occurEqs89,occurEqs90,occurEqs91,occurEqs92,occurEqs93,occurEqs94,occurEqs95,occurEqs96,occurEqs97,occurEqs98};
  *out_EquationIndexes = (int*) occurEqs[i];
  return res[i];
}

/* forwarded equations */

int RIMAEL_Reactor_function_ZeroCrossingsEquations(DATA *data, threadData_t *threadData)
{
  data->simulationInfo->callStatistics.functionZeroCrossingsEquations++;

  
  return 0;
}

int RIMAEL_Reactor_function_ZeroCrossings(DATA *data, threadData_t *threadData, double *gout)
{
  const int *equationIndexes = NULL;

  modelica_boolean tmp5;
  modelica_real tmp6;
  modelica_real tmp7;
  modelica_boolean tmp8;
  modelica_real tmp9;
  modelica_real tmp10;
  modelica_boolean tmp11;
  modelica_real tmp12;
  modelica_real tmp13;
  modelica_boolean tmp14;
  modelica_real tmp15;
  modelica_real tmp16;
  modelica_boolean tmp17;
  modelica_real tmp18;
  modelica_real tmp19;
  modelica_boolean tmp20;
  modelica_real tmp21;
  modelica_real tmp22;
  modelica_boolean tmp23;
  modelica_real tmp24;
  modelica_real tmp25;
  modelica_boolean tmp26;
  modelica_real tmp27;
  modelica_real tmp28;
  modelica_boolean tmp29;
  modelica_real tmp30;
  modelica_real tmp31;
  modelica_boolean tmp32;
  modelica_real tmp33;
  modelica_real tmp34;
  modelica_boolean tmp35;
  modelica_real tmp36;
  modelica_real tmp37;
  modelica_boolean tmp38;
  modelica_real tmp39;
  modelica_real tmp40;
  modelica_boolean tmp41;
  modelica_real tmp42;
  modelica_real tmp43;
  modelica_boolean tmp44;
  modelica_real tmp45;
  modelica_real tmp46;
  modelica_boolean tmp47;
  modelica_real tmp48;
  modelica_real tmp49;
  modelica_boolean tmp50;
  modelica_real tmp51;
  modelica_real tmp52;
  modelica_boolean tmp53;
  modelica_real tmp54;
  modelica_real tmp55;
  modelica_boolean tmp56;
  modelica_real tmp57;
  modelica_real tmp58;
  modelica_boolean tmp59;
  modelica_real tmp60;
  modelica_real tmp61;
  modelica_boolean tmp62;
  modelica_real tmp63;
  modelica_real tmp64;
  modelica_boolean tmp65;
  modelica_real tmp66;
  modelica_real tmp67;
  modelica_boolean tmp68;
  modelica_real tmp69;
  modelica_real tmp70;
  modelica_boolean tmp71;
  modelica_real tmp72;
  modelica_real tmp73;
  modelica_boolean tmp74;
  modelica_real tmp75;
  modelica_real tmp76;
  modelica_boolean tmp77;
  modelica_real tmp78;
  modelica_real tmp79;
  modelica_boolean tmp80;
  modelica_real tmp81;
  modelica_real tmp82;
  modelica_boolean tmp83;
  modelica_real tmp84;
  modelica_real tmp85;
  modelica_boolean tmp86;
  modelica_real tmp87;
  modelica_real tmp88;
  modelica_boolean tmp89;
  modelica_real tmp90;
  modelica_real tmp91;
  modelica_boolean tmp92;
  modelica_real tmp93;
  modelica_real tmp94;
  modelica_boolean tmp95;
  modelica_real tmp96;
  modelica_real tmp97;
  modelica_boolean tmp98;
  modelica_real tmp99;
  modelica_real tmp100;
  modelica_boolean tmp101;
  modelica_real tmp102;
  modelica_real tmp103;
  modelica_boolean tmp104;
  modelica_real tmp105;
  modelica_real tmp106;
  modelica_boolean tmp107;
  modelica_real tmp108;
  modelica_real tmp109;
  modelica_boolean tmp110;
  modelica_real tmp111;
  modelica_real tmp112;
  modelica_boolean tmp113;
  modelica_real tmp114;
  modelica_real tmp115;
  modelica_boolean tmp116;
  modelica_real tmp117;
  modelica_real tmp118;
  modelica_boolean tmp119;
  modelica_real tmp120;
  modelica_real tmp121;
  modelica_boolean tmp122;
  modelica_real tmp123;
  modelica_real tmp124;
  modelica_boolean tmp125;
  modelica_real tmp126;
  modelica_real tmp127;
  modelica_boolean tmp128;
  modelica_real tmp129;
  modelica_real tmp130;
  modelica_boolean tmp131;
  modelica_real tmp132;
  modelica_real tmp133;
  modelica_boolean tmp134;
  modelica_real tmp135;
  modelica_real tmp136;
  modelica_boolean tmp137;
  modelica_real tmp138;
  modelica_real tmp139;
  modelica_boolean tmp140;
  modelica_real tmp141;
  modelica_real tmp142;
  modelica_boolean tmp143;
  modelica_real tmp144;
  modelica_real tmp145;
  modelica_boolean tmp146;
  modelica_real tmp147;
  modelica_real tmp148;
  modelica_boolean tmp149;
  modelica_real tmp150;
  modelica_real tmp151;
  modelica_boolean tmp152;
  modelica_real tmp153;
  modelica_real tmp154;
  modelica_boolean tmp155;
  modelica_real tmp156;
  modelica_real tmp157;
  modelica_boolean tmp158;
  modelica_real tmp159;
  modelica_real tmp160;
  modelica_boolean tmp161;
  modelica_real tmp162;
  modelica_real tmp163;
  modelica_boolean tmp164;
  modelica_real tmp165;
  modelica_real tmp166;
  modelica_boolean tmp167;
  modelica_real tmp168;
  modelica_real tmp169;
  modelica_boolean tmp170;
  modelica_real tmp171;
  modelica_real tmp172;
  modelica_boolean tmp173;
  modelica_real tmp174;
  modelica_real tmp175;
  modelica_boolean tmp176;
  modelica_real tmp177;
  modelica_real tmp178;
  modelica_boolean tmp179;
  modelica_real tmp180;
  modelica_real tmp181;
  modelica_boolean tmp182;
  modelica_real tmp183;
  modelica_real tmp184;
  modelica_boolean tmp185;
  modelica_real tmp186;
  modelica_real tmp187;
  modelica_boolean tmp188;
  modelica_real tmp189;
  modelica_real tmp190;
  modelica_boolean tmp191;
  modelica_real tmp192;
  modelica_real tmp193;
  modelica_boolean tmp194;
  modelica_real tmp195;
  modelica_real tmp196;
  modelica_boolean tmp197;
  modelica_real tmp198;
  modelica_real tmp199;
  modelica_boolean tmp200;
  modelica_real tmp201;
  modelica_real tmp202;
  modelica_boolean tmp203;
  modelica_real tmp204;
  modelica_real tmp205;
  modelica_boolean tmp206;
  modelica_real tmp207;
  modelica_real tmp208;
  modelica_boolean tmp209;
  modelica_real tmp210;
  modelica_real tmp211;
  modelica_boolean tmp212;
  modelica_real tmp213;
  modelica_real tmp214;
  modelica_boolean tmp215;
  modelica_real tmp216;
  modelica_real tmp217;
  modelica_boolean tmp218;
  modelica_real tmp219;
  modelica_real tmp220;
  modelica_boolean tmp221;
  modelica_real tmp222;
  modelica_real tmp223;
  modelica_boolean tmp224;
  modelica_real tmp225;
  modelica_real tmp226;
  modelica_boolean tmp227;
  modelica_real tmp228;
  modelica_real tmp229;
  modelica_boolean tmp230;
  modelica_real tmp231;
  modelica_real tmp232;
  modelica_boolean tmp233;
  modelica_real tmp234;
  modelica_real tmp235;
  modelica_boolean tmp236;
  modelica_real tmp237;
  modelica_real tmp238;
  modelica_boolean tmp239;
  modelica_real tmp240;
  modelica_real tmp241;
  modelica_boolean tmp242;
  modelica_real tmp243;
  modelica_real tmp244;
  modelica_boolean tmp245;
  modelica_real tmp246;
  modelica_real tmp247;
  modelica_boolean tmp248;
  modelica_real tmp249;
  modelica_real tmp250;
  modelica_boolean tmp251;
  modelica_real tmp252;
  modelica_real tmp253;
  modelica_boolean tmp254;
  modelica_real tmp255;
  modelica_real tmp256;
  modelica_boolean tmp257;
  modelica_real tmp258;
  modelica_real tmp259;
  modelica_boolean tmp260;
  modelica_real tmp261;
  modelica_real tmp262;
  modelica_boolean tmp263;
  modelica_real tmp264;
  modelica_real tmp265;
  modelica_boolean tmp266;
  modelica_real tmp267;
  modelica_real tmp268;
  modelica_boolean tmp269;
  modelica_real tmp270;
  modelica_real tmp271;
  modelica_boolean tmp272;
  modelica_real tmp273;
  modelica_real tmp274;
  modelica_boolean tmp275;
  modelica_real tmp276;
  modelica_real tmp277;
  modelica_boolean tmp278;
  modelica_real tmp279;
  modelica_real tmp280;
  modelica_boolean tmp281;
  modelica_real tmp282;
  modelica_real tmp283;
  modelica_boolean tmp284;
  modelica_real tmp285;
  modelica_real tmp286;
  modelica_boolean tmp287;
  modelica_real tmp288;
  modelica_real tmp289;
  modelica_boolean tmp290;
  modelica_real tmp291;
  modelica_real tmp292;
  modelica_boolean tmp293;
  modelica_real tmp294;
  modelica_real tmp295;
  modelica_boolean tmp296;
  modelica_real tmp297;
  modelica_real tmp298;
  modelica_boolean tmp299;
  modelica_real tmp300;
  modelica_real tmp301;
  modelica_integer current_index = 0;
  modelica_integer start_index;
  
#if !defined(OMC_MINIMAL_RUNTIME)
  if (measure_time_flag) rt_tick(SIM_TIMER_ZC);
#endif
  data->simulationInfo->callStatistics.functionZeroCrossings++;

  start_index = current_index;
  tmp6 = 1.0;
  tmp7 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1332]] /* tShutdown PARAM */));
  tmp5 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1332]] /* tShutdown PARAM */), tmp6, tmp7, data->simulationInfo->storedRelations[0]);
  gout[start_index] = (tmp5) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp9 = 1.0;
  tmp10 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[6]] /* AtmosphereFuelDisk1.FuelGapConductor.tSwitch PARAM */));
  tmp8 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[6]] /* AtmosphereFuelDisk1.FuelGapConductor.tSwitch PARAM */), tmp9, tmp10, data->simulationInfo->storedRelations[1]);
  gout[start_index] = (tmp8) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp12 = 1.0;
  tmp13 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[2]] /* AtmosphereFuelDisk.FuelGapConductor.tSwitch PARAM */));
  tmp11 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[2]] /* AtmosphereFuelDisk.FuelGapConductor.tSwitch PARAM */), tmp12, tmp13, data->simulationInfo->storedRelations[2]);
  gout[start_index] = (tmp11) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp15 = 1.0;
  tmp16 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[412]] /* disk.twoFaceDiskSection12.diskSection2.conduction_shield2.tSwitch PARAM */));
  tmp14 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[412]] /* disk.twoFaceDiskSection12.diskSection2.conduction_shield2.tSwitch PARAM */), tmp15, tmp16, data->simulationInfo->storedRelations[3]);
  gout[start_index] = (tmp14) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp18 = 1.0;
  tmp19 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[403]] /* disk.twoFaceDiskSection12.diskSection2.conduction_TPV.tSwitch PARAM */));
  tmp17 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[403]] /* disk.twoFaceDiskSection12.diskSection2.conduction_TPV.tSwitch PARAM */), tmp18, tmp19, data->simulationInfo->storedRelations[4]);
  gout[start_index] = (tmp17) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp21 = 1.0;
  tmp22 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[409]] /* disk.twoFaceDiskSection12.diskSection2.conduction_shield.tSwitch PARAM */));
  tmp20 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[409]] /* disk.twoFaceDiskSection12.diskSection2.conduction_shield.tSwitch PARAM */), tmp21, tmp22, data->simulationInfo->storedRelations[5]);
  gout[start_index] = (tmp20) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp24 = 1.0;
  tmp25 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[406]] /* disk.twoFaceDiskSection12.diskSection2.conduction_fuel.tSwitch PARAM */));
  tmp23 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[406]] /* disk.twoFaceDiskSection12.diskSection2.conduction_fuel.tSwitch PARAM */), tmp24, tmp25, data->simulationInfo->storedRelations[6]);
  gout[start_index] = (tmp23) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp27 = 1.0;
  tmp28 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[360]] /* disk.twoFaceDiskSection12.diskSection1.conduction_shield2.tSwitch PARAM */));
  tmp26 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[360]] /* disk.twoFaceDiskSection12.diskSection1.conduction_shield2.tSwitch PARAM */), tmp27, tmp28, data->simulationInfo->storedRelations[7]);
  gout[start_index] = (tmp26) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp30 = 1.0;
  tmp31 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[351]] /* disk.twoFaceDiskSection12.diskSection1.conduction_TPV.tSwitch PARAM */));
  tmp29 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[351]] /* disk.twoFaceDiskSection12.diskSection1.conduction_TPV.tSwitch PARAM */), tmp30, tmp31, data->simulationInfo->storedRelations[8]);
  gout[start_index] = (tmp29) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp33 = 1.0;
  tmp34 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[357]] /* disk.twoFaceDiskSection12.diskSection1.conduction_shield.tSwitch PARAM */));
  tmp32 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[357]] /* disk.twoFaceDiskSection12.diskSection1.conduction_shield.tSwitch PARAM */), tmp33, tmp34, data->simulationInfo->storedRelations[9]);
  gout[start_index] = (tmp32) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp36 = 1.0;
  tmp37 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[354]] /* disk.twoFaceDiskSection12.diskSection1.conduction_fuel.tSwitch PARAM */));
  tmp35 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[354]] /* disk.twoFaceDiskSection12.diskSection1.conduction_fuel.tSwitch PARAM */), tmp36, tmp37, data->simulationInfo->storedRelations[10]);
  gout[start_index] = (tmp35) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp39 = 1.0;
  tmp40 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[303]] /* disk.twoFaceDiskSection11.diskSection2.conduction_shield2.tSwitch PARAM */));
  tmp38 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[303]] /* disk.twoFaceDiskSection11.diskSection2.conduction_shield2.tSwitch PARAM */), tmp39, tmp40, data->simulationInfo->storedRelations[11]);
  gout[start_index] = (tmp38) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp42 = 1.0;
  tmp43 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[294]] /* disk.twoFaceDiskSection11.diskSection2.conduction_TPV.tSwitch PARAM */));
  tmp41 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[294]] /* disk.twoFaceDiskSection11.diskSection2.conduction_TPV.tSwitch PARAM */), tmp42, tmp43, data->simulationInfo->storedRelations[12]);
  gout[start_index] = (tmp41) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp45 = 1.0;
  tmp46 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[300]] /* disk.twoFaceDiskSection11.diskSection2.conduction_shield.tSwitch PARAM */));
  tmp44 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[300]] /* disk.twoFaceDiskSection11.diskSection2.conduction_shield.tSwitch PARAM */), tmp45, tmp46, data->simulationInfo->storedRelations[13]);
  gout[start_index] = (tmp44) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp48 = 1.0;
  tmp49 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[297]] /* disk.twoFaceDiskSection11.diskSection2.conduction_fuel.tSwitch PARAM */));
  tmp47 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[297]] /* disk.twoFaceDiskSection11.diskSection2.conduction_fuel.tSwitch PARAM */), tmp48, tmp49, data->simulationInfo->storedRelations[14]);
  gout[start_index] = (tmp47) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp51 = 1.0;
  tmp52 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[251]] /* disk.twoFaceDiskSection11.diskSection1.conduction_shield2.tSwitch PARAM */));
  tmp50 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[251]] /* disk.twoFaceDiskSection11.diskSection1.conduction_shield2.tSwitch PARAM */), tmp51, tmp52, data->simulationInfo->storedRelations[15]);
  gout[start_index] = (tmp50) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp54 = 1.0;
  tmp55 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[242]] /* disk.twoFaceDiskSection11.diskSection1.conduction_TPV.tSwitch PARAM */));
  tmp53 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[242]] /* disk.twoFaceDiskSection11.diskSection1.conduction_TPV.tSwitch PARAM */), tmp54, tmp55, data->simulationInfo->storedRelations[16]);
  gout[start_index] = (tmp53) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp57 = 1.0;
  tmp58 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[248]] /* disk.twoFaceDiskSection11.diskSection1.conduction_shield.tSwitch PARAM */));
  tmp56 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[248]] /* disk.twoFaceDiskSection11.diskSection1.conduction_shield.tSwitch PARAM */), tmp57, tmp58, data->simulationInfo->storedRelations[17]);
  gout[start_index] = (tmp56) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp60 = 1.0;
  tmp61 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[245]] /* disk.twoFaceDiskSection11.diskSection1.conduction_fuel.tSwitch PARAM */));
  tmp59 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[245]] /* disk.twoFaceDiskSection11.diskSection1.conduction_fuel.tSwitch PARAM */), tmp60, tmp61, data->simulationInfo->storedRelations[18]);
  gout[start_index] = (tmp59) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp63 = 1.0;
  tmp64 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[194]] /* disk.twoFaceDiskSection10.diskSection2.conduction_shield2.tSwitch PARAM */));
  tmp62 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[194]] /* disk.twoFaceDiskSection10.diskSection2.conduction_shield2.tSwitch PARAM */), tmp63, tmp64, data->simulationInfo->storedRelations[19]);
  gout[start_index] = (tmp62) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp66 = 1.0;
  tmp67 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[185]] /* disk.twoFaceDiskSection10.diskSection2.conduction_TPV.tSwitch PARAM */));
  tmp65 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[185]] /* disk.twoFaceDiskSection10.diskSection2.conduction_TPV.tSwitch PARAM */), tmp66, tmp67, data->simulationInfo->storedRelations[20]);
  gout[start_index] = (tmp65) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp69 = 1.0;
  tmp70 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[191]] /* disk.twoFaceDiskSection10.diskSection2.conduction_shield.tSwitch PARAM */));
  tmp68 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[191]] /* disk.twoFaceDiskSection10.diskSection2.conduction_shield.tSwitch PARAM */), tmp69, tmp70, data->simulationInfo->storedRelations[21]);
  gout[start_index] = (tmp68) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp72 = 1.0;
  tmp73 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[188]] /* disk.twoFaceDiskSection10.diskSection2.conduction_fuel.tSwitch PARAM */));
  tmp71 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[188]] /* disk.twoFaceDiskSection10.diskSection2.conduction_fuel.tSwitch PARAM */), tmp72, tmp73, data->simulationInfo->storedRelations[22]);
  gout[start_index] = (tmp71) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp75 = 1.0;
  tmp76 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[142]] /* disk.twoFaceDiskSection10.diskSection1.conduction_shield2.tSwitch PARAM */));
  tmp74 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[142]] /* disk.twoFaceDiskSection10.diskSection1.conduction_shield2.tSwitch PARAM */), tmp75, tmp76, data->simulationInfo->storedRelations[23]);
  gout[start_index] = (tmp74) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp78 = 1.0;
  tmp79 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[133]] /* disk.twoFaceDiskSection10.diskSection1.conduction_TPV.tSwitch PARAM */));
  tmp77 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[133]] /* disk.twoFaceDiskSection10.diskSection1.conduction_TPV.tSwitch PARAM */), tmp78, tmp79, data->simulationInfo->storedRelations[24]);
  gout[start_index] = (tmp77) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp81 = 1.0;
  tmp82 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[139]] /* disk.twoFaceDiskSection10.diskSection1.conduction_shield.tSwitch PARAM */));
  tmp80 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[139]] /* disk.twoFaceDiskSection10.diskSection1.conduction_shield.tSwitch PARAM */), tmp81, tmp82, data->simulationInfo->storedRelations[25]);
  gout[start_index] = (tmp80) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp84 = 1.0;
  tmp85 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[136]] /* disk.twoFaceDiskSection10.diskSection1.conduction_fuel.tSwitch PARAM */));
  tmp83 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[136]] /* disk.twoFaceDiskSection10.diskSection1.conduction_fuel.tSwitch PARAM */), tmp84, tmp85, data->simulationInfo->storedRelations[26]);
  gout[start_index] = (tmp83) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp87 = 1.0;
  tmp88 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1284]] /* disk.twoFaceDiskSection9.diskSection2.conduction_shield2.tSwitch PARAM */));
  tmp86 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1284]] /* disk.twoFaceDiskSection9.diskSection2.conduction_shield2.tSwitch PARAM */), tmp87, tmp88, data->simulationInfo->storedRelations[27]);
  gout[start_index] = (tmp86) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp90 = 1.0;
  tmp91 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1275]] /* disk.twoFaceDiskSection9.diskSection2.conduction_TPV.tSwitch PARAM */));
  tmp89 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1275]] /* disk.twoFaceDiskSection9.diskSection2.conduction_TPV.tSwitch PARAM */), tmp90, tmp91, data->simulationInfo->storedRelations[28]);
  gout[start_index] = (tmp89) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp93 = 1.0;
  tmp94 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1281]] /* disk.twoFaceDiskSection9.diskSection2.conduction_shield.tSwitch PARAM */));
  tmp92 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1281]] /* disk.twoFaceDiskSection9.diskSection2.conduction_shield.tSwitch PARAM */), tmp93, tmp94, data->simulationInfo->storedRelations[29]);
  gout[start_index] = (tmp92) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp96 = 1.0;
  tmp97 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1278]] /* disk.twoFaceDiskSection9.diskSection2.conduction_fuel.tSwitch PARAM */));
  tmp95 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1278]] /* disk.twoFaceDiskSection9.diskSection2.conduction_fuel.tSwitch PARAM */), tmp96, tmp97, data->simulationInfo->storedRelations[30]);
  gout[start_index] = (tmp95) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp99 = 1.0;
  tmp100 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1232]] /* disk.twoFaceDiskSection9.diskSection1.conduction_shield2.tSwitch PARAM */));
  tmp98 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1232]] /* disk.twoFaceDiskSection9.diskSection1.conduction_shield2.tSwitch PARAM */), tmp99, tmp100, data->simulationInfo->storedRelations[31]);
  gout[start_index] = (tmp98) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp102 = 1.0;
  tmp103 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1223]] /* disk.twoFaceDiskSection9.diskSection1.conduction_TPV.tSwitch PARAM */));
  tmp101 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1223]] /* disk.twoFaceDiskSection9.diskSection1.conduction_TPV.tSwitch PARAM */), tmp102, tmp103, data->simulationInfo->storedRelations[32]);
  gout[start_index] = (tmp101) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp105 = 1.0;
  tmp106 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1229]] /* disk.twoFaceDiskSection9.diskSection1.conduction_shield.tSwitch PARAM */));
  tmp104 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1229]] /* disk.twoFaceDiskSection9.diskSection1.conduction_shield.tSwitch PARAM */), tmp105, tmp106, data->simulationInfo->storedRelations[33]);
  gout[start_index] = (tmp104) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp108 = 1.0;
  tmp109 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1226]] /* disk.twoFaceDiskSection9.diskSection1.conduction_fuel.tSwitch PARAM */));
  tmp107 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1226]] /* disk.twoFaceDiskSection9.diskSection1.conduction_fuel.tSwitch PARAM */), tmp108, tmp109, data->simulationInfo->storedRelations[34]);
  gout[start_index] = (tmp107) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp111 = 1.0;
  tmp112 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1175]] /* disk.twoFaceDiskSection8.diskSection2.conduction_shield2.tSwitch PARAM */));
  tmp110 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1175]] /* disk.twoFaceDiskSection8.diskSection2.conduction_shield2.tSwitch PARAM */), tmp111, tmp112, data->simulationInfo->storedRelations[35]);
  gout[start_index] = (tmp110) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp114 = 1.0;
  tmp115 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1166]] /* disk.twoFaceDiskSection8.diskSection2.conduction_TPV.tSwitch PARAM */));
  tmp113 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1166]] /* disk.twoFaceDiskSection8.diskSection2.conduction_TPV.tSwitch PARAM */), tmp114, tmp115, data->simulationInfo->storedRelations[36]);
  gout[start_index] = (tmp113) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp117 = 1.0;
  tmp118 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1172]] /* disk.twoFaceDiskSection8.diskSection2.conduction_shield.tSwitch PARAM */));
  tmp116 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1172]] /* disk.twoFaceDiskSection8.diskSection2.conduction_shield.tSwitch PARAM */), tmp117, tmp118, data->simulationInfo->storedRelations[37]);
  gout[start_index] = (tmp116) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp120 = 1.0;
  tmp121 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1169]] /* disk.twoFaceDiskSection8.diskSection2.conduction_fuel.tSwitch PARAM */));
  tmp119 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1169]] /* disk.twoFaceDiskSection8.diskSection2.conduction_fuel.tSwitch PARAM */), tmp120, tmp121, data->simulationInfo->storedRelations[38]);
  gout[start_index] = (tmp119) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp123 = 1.0;
  tmp124 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1123]] /* disk.twoFaceDiskSection8.diskSection1.conduction_shield2.tSwitch PARAM */));
  tmp122 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1123]] /* disk.twoFaceDiskSection8.diskSection1.conduction_shield2.tSwitch PARAM */), tmp123, tmp124, data->simulationInfo->storedRelations[39]);
  gout[start_index] = (tmp122) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp126 = 1.0;
  tmp127 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1114]] /* disk.twoFaceDiskSection8.diskSection1.conduction_TPV.tSwitch PARAM */));
  tmp125 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1114]] /* disk.twoFaceDiskSection8.diskSection1.conduction_TPV.tSwitch PARAM */), tmp126, tmp127, data->simulationInfo->storedRelations[40]);
  gout[start_index] = (tmp125) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp129 = 1.0;
  tmp130 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1120]] /* disk.twoFaceDiskSection8.diskSection1.conduction_shield.tSwitch PARAM */));
  tmp128 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1120]] /* disk.twoFaceDiskSection8.diskSection1.conduction_shield.tSwitch PARAM */), tmp129, tmp130, data->simulationInfo->storedRelations[41]);
  gout[start_index] = (tmp128) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp132 = 1.0;
  tmp133 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1117]] /* disk.twoFaceDiskSection8.diskSection1.conduction_fuel.tSwitch PARAM */));
  tmp131 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1117]] /* disk.twoFaceDiskSection8.diskSection1.conduction_fuel.tSwitch PARAM */), tmp132, tmp133, data->simulationInfo->storedRelations[42]);
  gout[start_index] = (tmp131) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp135 = 1.0;
  tmp136 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1066]] /* disk.twoFaceDiskSection7.diskSection2.conduction_shield2.tSwitch PARAM */));
  tmp134 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1066]] /* disk.twoFaceDiskSection7.diskSection2.conduction_shield2.tSwitch PARAM */), tmp135, tmp136, data->simulationInfo->storedRelations[43]);
  gout[start_index] = (tmp134) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp138 = 1.0;
  tmp139 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1057]] /* disk.twoFaceDiskSection7.diskSection2.conduction_TPV.tSwitch PARAM */));
  tmp137 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1057]] /* disk.twoFaceDiskSection7.diskSection2.conduction_TPV.tSwitch PARAM */), tmp138, tmp139, data->simulationInfo->storedRelations[44]);
  gout[start_index] = (tmp137) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp141 = 1.0;
  tmp142 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1063]] /* disk.twoFaceDiskSection7.diskSection2.conduction_shield.tSwitch PARAM */));
  tmp140 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1063]] /* disk.twoFaceDiskSection7.diskSection2.conduction_shield.tSwitch PARAM */), tmp141, tmp142, data->simulationInfo->storedRelations[45]);
  gout[start_index] = (tmp140) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp144 = 1.0;
  tmp145 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1060]] /* disk.twoFaceDiskSection7.diskSection2.conduction_fuel.tSwitch PARAM */));
  tmp143 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1060]] /* disk.twoFaceDiskSection7.diskSection2.conduction_fuel.tSwitch PARAM */), tmp144, tmp145, data->simulationInfo->storedRelations[46]);
  gout[start_index] = (tmp143) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp147 = 1.0;
  tmp148 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1014]] /* disk.twoFaceDiskSection7.diskSection1.conduction_shield2.tSwitch PARAM */));
  tmp146 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1014]] /* disk.twoFaceDiskSection7.diskSection1.conduction_shield2.tSwitch PARAM */), tmp147, tmp148, data->simulationInfo->storedRelations[47]);
  gout[start_index] = (tmp146) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp150 = 1.0;
  tmp151 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1005]] /* disk.twoFaceDiskSection7.diskSection1.conduction_TPV.tSwitch PARAM */));
  tmp149 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1005]] /* disk.twoFaceDiskSection7.diskSection1.conduction_TPV.tSwitch PARAM */), tmp150, tmp151, data->simulationInfo->storedRelations[48]);
  gout[start_index] = (tmp149) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp153 = 1.0;
  tmp154 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1011]] /* disk.twoFaceDiskSection7.diskSection1.conduction_shield.tSwitch PARAM */));
  tmp152 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1011]] /* disk.twoFaceDiskSection7.diskSection1.conduction_shield.tSwitch PARAM */), tmp153, tmp154, data->simulationInfo->storedRelations[49]);
  gout[start_index] = (tmp152) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp156 = 1.0;
  tmp157 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1008]] /* disk.twoFaceDiskSection7.diskSection1.conduction_fuel.tSwitch PARAM */));
  tmp155 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1008]] /* disk.twoFaceDiskSection7.diskSection1.conduction_fuel.tSwitch PARAM */), tmp156, tmp157, data->simulationInfo->storedRelations[50]);
  gout[start_index] = (tmp155) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp159 = 1.0;
  tmp160 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[957]] /* disk.twoFaceDiskSection6.diskSection2.conduction_shield2.tSwitch PARAM */));
  tmp158 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[957]] /* disk.twoFaceDiskSection6.diskSection2.conduction_shield2.tSwitch PARAM */), tmp159, tmp160, data->simulationInfo->storedRelations[51]);
  gout[start_index] = (tmp158) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp162 = 1.0;
  tmp163 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[948]] /* disk.twoFaceDiskSection6.diskSection2.conduction_TPV.tSwitch PARAM */));
  tmp161 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[948]] /* disk.twoFaceDiskSection6.diskSection2.conduction_TPV.tSwitch PARAM */), tmp162, tmp163, data->simulationInfo->storedRelations[52]);
  gout[start_index] = (tmp161) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp165 = 1.0;
  tmp166 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[954]] /* disk.twoFaceDiskSection6.diskSection2.conduction_shield.tSwitch PARAM */));
  tmp164 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[954]] /* disk.twoFaceDiskSection6.diskSection2.conduction_shield.tSwitch PARAM */), tmp165, tmp166, data->simulationInfo->storedRelations[53]);
  gout[start_index] = (tmp164) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp168 = 1.0;
  tmp169 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[951]] /* disk.twoFaceDiskSection6.diskSection2.conduction_fuel.tSwitch PARAM */));
  tmp167 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[951]] /* disk.twoFaceDiskSection6.diskSection2.conduction_fuel.tSwitch PARAM */), tmp168, tmp169, data->simulationInfo->storedRelations[54]);
  gout[start_index] = (tmp167) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp171 = 1.0;
  tmp172 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[905]] /* disk.twoFaceDiskSection6.diskSection1.conduction_shield2.tSwitch PARAM */));
  tmp170 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[905]] /* disk.twoFaceDiskSection6.diskSection1.conduction_shield2.tSwitch PARAM */), tmp171, tmp172, data->simulationInfo->storedRelations[55]);
  gout[start_index] = (tmp170) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp174 = 1.0;
  tmp175 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[896]] /* disk.twoFaceDiskSection6.diskSection1.conduction_TPV.tSwitch PARAM */));
  tmp173 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[896]] /* disk.twoFaceDiskSection6.diskSection1.conduction_TPV.tSwitch PARAM */), tmp174, tmp175, data->simulationInfo->storedRelations[56]);
  gout[start_index] = (tmp173) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp177 = 1.0;
  tmp178 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[902]] /* disk.twoFaceDiskSection6.diskSection1.conduction_shield.tSwitch PARAM */));
  tmp176 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[902]] /* disk.twoFaceDiskSection6.diskSection1.conduction_shield.tSwitch PARAM */), tmp177, tmp178, data->simulationInfo->storedRelations[57]);
  gout[start_index] = (tmp176) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp180 = 1.0;
  tmp181 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[899]] /* disk.twoFaceDiskSection6.diskSection1.conduction_fuel.tSwitch PARAM */));
  tmp179 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[899]] /* disk.twoFaceDiskSection6.diskSection1.conduction_fuel.tSwitch PARAM */), tmp180, tmp181, data->simulationInfo->storedRelations[58]);
  gout[start_index] = (tmp179) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp183 = 1.0;
  tmp184 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[848]] /* disk.twoFaceDiskSection5.diskSection2.conduction_shield2.tSwitch PARAM */));
  tmp182 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[848]] /* disk.twoFaceDiskSection5.diskSection2.conduction_shield2.tSwitch PARAM */), tmp183, tmp184, data->simulationInfo->storedRelations[59]);
  gout[start_index] = (tmp182) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp186 = 1.0;
  tmp187 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[839]] /* disk.twoFaceDiskSection5.diskSection2.conduction_TPV.tSwitch PARAM */));
  tmp185 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[839]] /* disk.twoFaceDiskSection5.diskSection2.conduction_TPV.tSwitch PARAM */), tmp186, tmp187, data->simulationInfo->storedRelations[60]);
  gout[start_index] = (tmp185) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp189 = 1.0;
  tmp190 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[845]] /* disk.twoFaceDiskSection5.diskSection2.conduction_shield.tSwitch PARAM */));
  tmp188 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[845]] /* disk.twoFaceDiskSection5.diskSection2.conduction_shield.tSwitch PARAM */), tmp189, tmp190, data->simulationInfo->storedRelations[61]);
  gout[start_index] = (tmp188) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp192 = 1.0;
  tmp193 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[842]] /* disk.twoFaceDiskSection5.diskSection2.conduction_fuel.tSwitch PARAM */));
  tmp191 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[842]] /* disk.twoFaceDiskSection5.diskSection2.conduction_fuel.tSwitch PARAM */), tmp192, tmp193, data->simulationInfo->storedRelations[62]);
  gout[start_index] = (tmp191) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp195 = 1.0;
  tmp196 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[796]] /* disk.twoFaceDiskSection5.diskSection1.conduction_shield2.tSwitch PARAM */));
  tmp194 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[796]] /* disk.twoFaceDiskSection5.diskSection1.conduction_shield2.tSwitch PARAM */), tmp195, tmp196, data->simulationInfo->storedRelations[63]);
  gout[start_index] = (tmp194) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp198 = 1.0;
  tmp199 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[787]] /* disk.twoFaceDiskSection5.diskSection1.conduction_TPV.tSwitch PARAM */));
  tmp197 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[787]] /* disk.twoFaceDiskSection5.diskSection1.conduction_TPV.tSwitch PARAM */), tmp198, tmp199, data->simulationInfo->storedRelations[64]);
  gout[start_index] = (tmp197) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp201 = 1.0;
  tmp202 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[793]] /* disk.twoFaceDiskSection5.diskSection1.conduction_shield.tSwitch PARAM */));
  tmp200 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[793]] /* disk.twoFaceDiskSection5.diskSection1.conduction_shield.tSwitch PARAM */), tmp201, tmp202, data->simulationInfo->storedRelations[65]);
  gout[start_index] = (tmp200) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp204 = 1.0;
  tmp205 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[790]] /* disk.twoFaceDiskSection5.diskSection1.conduction_fuel.tSwitch PARAM */));
  tmp203 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[790]] /* disk.twoFaceDiskSection5.diskSection1.conduction_fuel.tSwitch PARAM */), tmp204, tmp205, data->simulationInfo->storedRelations[66]);
  gout[start_index] = (tmp203) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp207 = 1.0;
  tmp208 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[739]] /* disk.twoFaceDiskSection4.diskSection2.conduction_shield2.tSwitch PARAM */));
  tmp206 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[739]] /* disk.twoFaceDiskSection4.diskSection2.conduction_shield2.tSwitch PARAM */), tmp207, tmp208, data->simulationInfo->storedRelations[67]);
  gout[start_index] = (tmp206) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp210 = 1.0;
  tmp211 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[730]] /* disk.twoFaceDiskSection4.diskSection2.conduction_TPV.tSwitch PARAM */));
  tmp209 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[730]] /* disk.twoFaceDiskSection4.diskSection2.conduction_TPV.tSwitch PARAM */), tmp210, tmp211, data->simulationInfo->storedRelations[68]);
  gout[start_index] = (tmp209) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp213 = 1.0;
  tmp214 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[736]] /* disk.twoFaceDiskSection4.diskSection2.conduction_shield.tSwitch PARAM */));
  tmp212 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[736]] /* disk.twoFaceDiskSection4.diskSection2.conduction_shield.tSwitch PARAM */), tmp213, tmp214, data->simulationInfo->storedRelations[69]);
  gout[start_index] = (tmp212) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp216 = 1.0;
  tmp217 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[733]] /* disk.twoFaceDiskSection4.diskSection2.conduction_fuel.tSwitch PARAM */));
  tmp215 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[733]] /* disk.twoFaceDiskSection4.diskSection2.conduction_fuel.tSwitch PARAM */), tmp216, tmp217, data->simulationInfo->storedRelations[70]);
  gout[start_index] = (tmp215) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp219 = 1.0;
  tmp220 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[687]] /* disk.twoFaceDiskSection4.diskSection1.conduction_shield2.tSwitch PARAM */));
  tmp218 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[687]] /* disk.twoFaceDiskSection4.diskSection1.conduction_shield2.tSwitch PARAM */), tmp219, tmp220, data->simulationInfo->storedRelations[71]);
  gout[start_index] = (tmp218) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp222 = 1.0;
  tmp223 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[678]] /* disk.twoFaceDiskSection4.diskSection1.conduction_TPV.tSwitch PARAM */));
  tmp221 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[678]] /* disk.twoFaceDiskSection4.diskSection1.conduction_TPV.tSwitch PARAM */), tmp222, tmp223, data->simulationInfo->storedRelations[72]);
  gout[start_index] = (tmp221) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp225 = 1.0;
  tmp226 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[684]] /* disk.twoFaceDiskSection4.diskSection1.conduction_shield.tSwitch PARAM */));
  tmp224 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[684]] /* disk.twoFaceDiskSection4.diskSection1.conduction_shield.tSwitch PARAM */), tmp225, tmp226, data->simulationInfo->storedRelations[73]);
  gout[start_index] = (tmp224) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp228 = 1.0;
  tmp229 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[681]] /* disk.twoFaceDiskSection4.diskSection1.conduction_fuel.tSwitch PARAM */));
  tmp227 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[681]] /* disk.twoFaceDiskSection4.diskSection1.conduction_fuel.tSwitch PARAM */), tmp228, tmp229, data->simulationInfo->storedRelations[74]);
  gout[start_index] = (tmp227) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp231 = 1.0;
  tmp232 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[630]] /* disk.twoFaceDiskSection3.diskSection2.conduction_shield2.tSwitch PARAM */));
  tmp230 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[630]] /* disk.twoFaceDiskSection3.diskSection2.conduction_shield2.tSwitch PARAM */), tmp231, tmp232, data->simulationInfo->storedRelations[75]);
  gout[start_index] = (tmp230) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp234 = 1.0;
  tmp235 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[621]] /* disk.twoFaceDiskSection3.diskSection2.conduction_TPV.tSwitch PARAM */));
  tmp233 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[621]] /* disk.twoFaceDiskSection3.diskSection2.conduction_TPV.tSwitch PARAM */), tmp234, tmp235, data->simulationInfo->storedRelations[76]);
  gout[start_index] = (tmp233) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp237 = 1.0;
  tmp238 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[627]] /* disk.twoFaceDiskSection3.diskSection2.conduction_shield.tSwitch PARAM */));
  tmp236 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[627]] /* disk.twoFaceDiskSection3.diskSection2.conduction_shield.tSwitch PARAM */), tmp237, tmp238, data->simulationInfo->storedRelations[77]);
  gout[start_index] = (tmp236) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp240 = 1.0;
  tmp241 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[624]] /* disk.twoFaceDiskSection3.diskSection2.conduction_fuel.tSwitch PARAM */));
  tmp239 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[624]] /* disk.twoFaceDiskSection3.diskSection2.conduction_fuel.tSwitch PARAM */), tmp240, tmp241, data->simulationInfo->storedRelations[78]);
  gout[start_index] = (tmp239) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp243 = 1.0;
  tmp244 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[578]] /* disk.twoFaceDiskSection3.diskSection1.conduction_shield2.tSwitch PARAM */));
  tmp242 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[578]] /* disk.twoFaceDiskSection3.diskSection1.conduction_shield2.tSwitch PARAM */), tmp243, tmp244, data->simulationInfo->storedRelations[79]);
  gout[start_index] = (tmp242) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp246 = 1.0;
  tmp247 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[569]] /* disk.twoFaceDiskSection3.diskSection1.conduction_TPV.tSwitch PARAM */));
  tmp245 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[569]] /* disk.twoFaceDiskSection3.diskSection1.conduction_TPV.tSwitch PARAM */), tmp246, tmp247, data->simulationInfo->storedRelations[80]);
  gout[start_index] = (tmp245) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp249 = 1.0;
  tmp250 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[575]] /* disk.twoFaceDiskSection3.diskSection1.conduction_shield.tSwitch PARAM */));
  tmp248 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[575]] /* disk.twoFaceDiskSection3.diskSection1.conduction_shield.tSwitch PARAM */), tmp249, tmp250, data->simulationInfo->storedRelations[81]);
  gout[start_index] = (tmp248) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp252 = 1.0;
  tmp253 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[572]] /* disk.twoFaceDiskSection3.diskSection1.conduction_fuel.tSwitch PARAM */));
  tmp251 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[572]] /* disk.twoFaceDiskSection3.diskSection1.conduction_fuel.tSwitch PARAM */), tmp252, tmp253, data->simulationInfo->storedRelations[82]);
  gout[start_index] = (tmp251) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp255 = 1.0;
  tmp256 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[521]] /* disk.twoFaceDiskSection2.diskSection2.conduction_shield2.tSwitch PARAM */));
  tmp254 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[521]] /* disk.twoFaceDiskSection2.diskSection2.conduction_shield2.tSwitch PARAM */), tmp255, tmp256, data->simulationInfo->storedRelations[83]);
  gout[start_index] = (tmp254) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp258 = 1.0;
  tmp259 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[512]] /* disk.twoFaceDiskSection2.diskSection2.conduction_TPV.tSwitch PARAM */));
  tmp257 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[512]] /* disk.twoFaceDiskSection2.diskSection2.conduction_TPV.tSwitch PARAM */), tmp258, tmp259, data->simulationInfo->storedRelations[84]);
  gout[start_index] = (tmp257) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp261 = 1.0;
  tmp262 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[518]] /* disk.twoFaceDiskSection2.diskSection2.conduction_shield.tSwitch PARAM */));
  tmp260 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[518]] /* disk.twoFaceDiskSection2.diskSection2.conduction_shield.tSwitch PARAM */), tmp261, tmp262, data->simulationInfo->storedRelations[85]);
  gout[start_index] = (tmp260) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp264 = 1.0;
  tmp265 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[515]] /* disk.twoFaceDiskSection2.diskSection2.conduction_fuel.tSwitch PARAM */));
  tmp263 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[515]] /* disk.twoFaceDiskSection2.diskSection2.conduction_fuel.tSwitch PARAM */), tmp264, tmp265, data->simulationInfo->storedRelations[86]);
  gout[start_index] = (tmp263) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp267 = 1.0;
  tmp268 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[469]] /* disk.twoFaceDiskSection2.diskSection1.conduction_shield2.tSwitch PARAM */));
  tmp266 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[469]] /* disk.twoFaceDiskSection2.diskSection1.conduction_shield2.tSwitch PARAM */), tmp267, tmp268, data->simulationInfo->storedRelations[87]);
  gout[start_index] = (tmp266) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp270 = 1.0;
  tmp271 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[460]] /* disk.twoFaceDiskSection2.diskSection1.conduction_TPV.tSwitch PARAM */));
  tmp269 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[460]] /* disk.twoFaceDiskSection2.diskSection1.conduction_TPV.tSwitch PARAM */), tmp270, tmp271, data->simulationInfo->storedRelations[88]);
  gout[start_index] = (tmp269) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp273 = 1.0;
  tmp274 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[466]] /* disk.twoFaceDiskSection2.diskSection1.conduction_shield.tSwitch PARAM */));
  tmp272 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[466]] /* disk.twoFaceDiskSection2.diskSection1.conduction_shield.tSwitch PARAM */), tmp273, tmp274, data->simulationInfo->storedRelations[89]);
  gout[start_index] = (tmp272) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp276 = 1.0;
  tmp277 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[463]] /* disk.twoFaceDiskSection2.diskSection1.conduction_fuel.tSwitch PARAM */));
  tmp275 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[463]] /* disk.twoFaceDiskSection2.diskSection1.conduction_fuel.tSwitch PARAM */), tmp276, tmp277, data->simulationInfo->storedRelations[90]);
  gout[start_index] = (tmp275) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp279 = 1.0;
  tmp280 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[85]] /* disk.twoFaceDiskSection1.diskSection2.conduction_shield2.tSwitch PARAM */));
  tmp278 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[85]] /* disk.twoFaceDiskSection1.diskSection2.conduction_shield2.tSwitch PARAM */), tmp279, tmp280, data->simulationInfo->storedRelations[91]);
  gout[start_index] = (tmp278) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp282 = 1.0;
  tmp283 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[76]] /* disk.twoFaceDiskSection1.diskSection2.conduction_TPV.tSwitch PARAM */));
  tmp281 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[76]] /* disk.twoFaceDiskSection1.diskSection2.conduction_TPV.tSwitch PARAM */), tmp282, tmp283, data->simulationInfo->storedRelations[92]);
  gout[start_index] = (tmp281) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp285 = 1.0;
  tmp286 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[82]] /* disk.twoFaceDiskSection1.diskSection2.conduction_shield.tSwitch PARAM */));
  tmp284 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[82]] /* disk.twoFaceDiskSection1.diskSection2.conduction_shield.tSwitch PARAM */), tmp285, tmp286, data->simulationInfo->storedRelations[93]);
  gout[start_index] = (tmp284) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp288 = 1.0;
  tmp289 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[79]] /* disk.twoFaceDiskSection1.diskSection2.conduction_fuel.tSwitch PARAM */));
  tmp287 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[79]] /* disk.twoFaceDiskSection1.diskSection2.conduction_fuel.tSwitch PARAM */), tmp288, tmp289, data->simulationInfo->storedRelations[94]);
  gout[start_index] = (tmp287) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp291 = 1.0;
  tmp292 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[33]] /* disk.twoFaceDiskSection1.diskSection1.conduction_shield2.tSwitch PARAM */));
  tmp290 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[33]] /* disk.twoFaceDiskSection1.diskSection1.conduction_shield2.tSwitch PARAM */), tmp291, tmp292, data->simulationInfo->storedRelations[95]);
  gout[start_index] = (tmp290) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp294 = 1.0;
  tmp295 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[24]] /* disk.twoFaceDiskSection1.diskSection1.conduction_TPV.tSwitch PARAM */));
  tmp293 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[24]] /* disk.twoFaceDiskSection1.diskSection1.conduction_TPV.tSwitch PARAM */), tmp294, tmp295, data->simulationInfo->storedRelations[96]);
  gout[start_index] = (tmp293) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp297 = 1.0;
  tmp298 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[30]] /* disk.twoFaceDiskSection1.diskSection1.conduction_shield.tSwitch PARAM */));
  tmp296 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[30]] /* disk.twoFaceDiskSection1.diskSection1.conduction_shield.tSwitch PARAM */), tmp297, tmp298, data->simulationInfo->storedRelations[97]);
  gout[start_index] = (tmp296) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp300 = 1.0;
  tmp301 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[27]] /* disk.twoFaceDiskSection1.diskSection1.conduction_fuel.tSwitch PARAM */));
  tmp299 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[27]] /* disk.twoFaceDiskSection1.diskSection1.conduction_fuel.tSwitch PARAM */), tmp300, tmp301, data->simulationInfo->storedRelations[98]);
  gout[start_index] = (tmp299) ? 1 : -1;
  current_index++;

#if !defined(OMC_MINIMAL_RUNTIME)
  if (measure_time_flag) rt_accumulate(SIM_TIMER_ZC);
#endif

  return 0;
}

const char *RIMAEL_Reactor_relationDescription(int i)
{
  const char *res[] = {"time < tShutdown",
  "time < AtmosphereFuelDisk1.FuelGapConductor.tSwitch",
  "time < AtmosphereFuelDisk.FuelGapConductor.tSwitch",
  "time < disk.twoFaceDiskSection12.diskSection2.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection12.diskSection2.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection12.diskSection2.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection12.diskSection2.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection12.diskSection1.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection12.diskSection1.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection12.diskSection1.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection12.diskSection1.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection11.diskSection2.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection11.diskSection2.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection11.diskSection2.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection11.diskSection2.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection11.diskSection1.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection11.diskSection1.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection11.diskSection1.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection11.diskSection1.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection10.diskSection2.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection10.diskSection2.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection10.diskSection2.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection10.diskSection2.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection10.diskSection1.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection10.diskSection1.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection10.diskSection1.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection10.diskSection1.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection9.diskSection2.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection9.diskSection2.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection9.diskSection2.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection9.diskSection2.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection9.diskSection1.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection9.diskSection1.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection9.diskSection1.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection9.diskSection1.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection8.diskSection2.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection8.diskSection2.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection8.diskSection2.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection8.diskSection2.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection8.diskSection1.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection8.diskSection1.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection8.diskSection1.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection8.diskSection1.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection7.diskSection2.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection7.diskSection2.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection7.diskSection2.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection7.diskSection2.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection7.diskSection1.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection7.diskSection1.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection7.diskSection1.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection7.diskSection1.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection6.diskSection2.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection6.diskSection2.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection6.diskSection2.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection6.diskSection2.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection6.diskSection1.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection6.diskSection1.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection6.diskSection1.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection6.diskSection1.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection5.diskSection2.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection5.diskSection2.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection5.diskSection2.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection5.diskSection2.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection5.diskSection1.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection5.diskSection1.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection5.diskSection1.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection5.diskSection1.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection4.diskSection2.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection4.diskSection2.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection4.diskSection2.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection4.diskSection2.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection4.diskSection1.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection4.diskSection1.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection4.diskSection1.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection4.diskSection1.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection3.diskSection2.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection3.diskSection2.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection3.diskSection2.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection3.diskSection2.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection3.diskSection1.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection3.diskSection1.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection3.diskSection1.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection3.diskSection1.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection2.diskSection2.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection2.diskSection2.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection2.diskSection2.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection2.diskSection2.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection2.diskSection1.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection2.diskSection1.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection2.diskSection1.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection2.diskSection1.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection1.diskSection2.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection1.diskSection2.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection1.diskSection2.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection1.diskSection2.conduction_fuel.tSwitch",
  "time < disk.twoFaceDiskSection1.diskSection1.conduction_shield2.tSwitch",
  "time < disk.twoFaceDiskSection1.diskSection1.conduction_TPV.tSwitch",
  "time < disk.twoFaceDiskSection1.diskSection1.conduction_shield.tSwitch",
  "time < disk.twoFaceDiskSection1.diskSection1.conduction_fuel.tSwitch"};
  return res[i];
}

int RIMAEL_Reactor_function_updateRelations(DATA *data, threadData_t *threadData, int evalforZeroCross)
{
  const int *equationIndexes = NULL;

  modelica_boolean tmp302;
  modelica_real tmp303;
  modelica_real tmp304;
  modelica_boolean tmp305;
  modelica_real tmp306;
  modelica_real tmp307;
  modelica_boolean tmp308;
  modelica_real tmp309;
  modelica_real tmp310;
  modelica_boolean tmp311;
  modelica_real tmp312;
  modelica_real tmp313;
  modelica_boolean tmp314;
  modelica_real tmp315;
  modelica_real tmp316;
  modelica_boolean tmp317;
  modelica_real tmp318;
  modelica_real tmp319;
  modelica_boolean tmp320;
  modelica_real tmp321;
  modelica_real tmp322;
  modelica_boolean tmp323;
  modelica_real tmp324;
  modelica_real tmp325;
  modelica_boolean tmp326;
  modelica_real tmp327;
  modelica_real tmp328;
  modelica_boolean tmp329;
  modelica_real tmp330;
  modelica_real tmp331;
  modelica_boolean tmp332;
  modelica_real tmp333;
  modelica_real tmp334;
  modelica_boolean tmp335;
  modelica_real tmp336;
  modelica_real tmp337;
  modelica_boolean tmp338;
  modelica_real tmp339;
  modelica_real tmp340;
  modelica_boolean tmp341;
  modelica_real tmp342;
  modelica_real tmp343;
  modelica_boolean tmp344;
  modelica_real tmp345;
  modelica_real tmp346;
  modelica_boolean tmp347;
  modelica_real tmp348;
  modelica_real tmp349;
  modelica_boolean tmp350;
  modelica_real tmp351;
  modelica_real tmp352;
  modelica_boolean tmp353;
  modelica_real tmp354;
  modelica_real tmp355;
  modelica_boolean tmp356;
  modelica_real tmp357;
  modelica_real tmp358;
  modelica_boolean tmp359;
  modelica_real tmp360;
  modelica_real tmp361;
  modelica_boolean tmp362;
  modelica_real tmp363;
  modelica_real tmp364;
  modelica_boolean tmp365;
  modelica_real tmp366;
  modelica_real tmp367;
  modelica_boolean tmp368;
  modelica_real tmp369;
  modelica_real tmp370;
  modelica_boolean tmp371;
  modelica_real tmp372;
  modelica_real tmp373;
  modelica_boolean tmp374;
  modelica_real tmp375;
  modelica_real tmp376;
  modelica_boolean tmp377;
  modelica_real tmp378;
  modelica_real tmp379;
  modelica_boolean tmp380;
  modelica_real tmp381;
  modelica_real tmp382;
  modelica_boolean tmp383;
  modelica_real tmp384;
  modelica_real tmp385;
  modelica_boolean tmp386;
  modelica_real tmp387;
  modelica_real tmp388;
  modelica_boolean tmp389;
  modelica_real tmp390;
  modelica_real tmp391;
  modelica_boolean tmp392;
  modelica_real tmp393;
  modelica_real tmp394;
  modelica_boolean tmp395;
  modelica_real tmp396;
  modelica_real tmp397;
  modelica_boolean tmp398;
  modelica_real tmp399;
  modelica_real tmp400;
  modelica_boolean tmp401;
  modelica_real tmp402;
  modelica_real tmp403;
  modelica_boolean tmp404;
  modelica_real tmp405;
  modelica_real tmp406;
  modelica_boolean tmp407;
  modelica_real tmp408;
  modelica_real tmp409;
  modelica_boolean tmp410;
  modelica_real tmp411;
  modelica_real tmp412;
  modelica_boolean tmp413;
  modelica_real tmp414;
  modelica_real tmp415;
  modelica_boolean tmp416;
  modelica_real tmp417;
  modelica_real tmp418;
  modelica_boolean tmp419;
  modelica_real tmp420;
  modelica_real tmp421;
  modelica_boolean tmp422;
  modelica_real tmp423;
  modelica_real tmp424;
  modelica_boolean tmp425;
  modelica_real tmp426;
  modelica_real tmp427;
  modelica_boolean tmp428;
  modelica_real tmp429;
  modelica_real tmp430;
  modelica_boolean tmp431;
  modelica_real tmp432;
  modelica_real tmp433;
  modelica_boolean tmp434;
  modelica_real tmp435;
  modelica_real tmp436;
  modelica_boolean tmp437;
  modelica_real tmp438;
  modelica_real tmp439;
  modelica_boolean tmp440;
  modelica_real tmp441;
  modelica_real tmp442;
  modelica_boolean tmp443;
  modelica_real tmp444;
  modelica_real tmp445;
  modelica_boolean tmp446;
  modelica_real tmp447;
  modelica_real tmp448;
  modelica_boolean tmp449;
  modelica_real tmp450;
  modelica_real tmp451;
  modelica_boolean tmp452;
  modelica_real tmp453;
  modelica_real tmp454;
  modelica_boolean tmp455;
  modelica_real tmp456;
  modelica_real tmp457;
  modelica_boolean tmp458;
  modelica_real tmp459;
  modelica_real tmp460;
  modelica_boolean tmp461;
  modelica_real tmp462;
  modelica_real tmp463;
  modelica_boolean tmp464;
  modelica_real tmp465;
  modelica_real tmp466;
  modelica_boolean tmp467;
  modelica_real tmp468;
  modelica_real tmp469;
  modelica_boolean tmp470;
  modelica_real tmp471;
  modelica_real tmp472;
  modelica_boolean tmp473;
  modelica_real tmp474;
  modelica_real tmp475;
  modelica_boolean tmp476;
  modelica_real tmp477;
  modelica_real tmp478;
  modelica_boolean tmp479;
  modelica_real tmp480;
  modelica_real tmp481;
  modelica_boolean tmp482;
  modelica_real tmp483;
  modelica_real tmp484;
  modelica_boolean tmp485;
  modelica_real tmp486;
  modelica_real tmp487;
  modelica_boolean tmp488;
  modelica_real tmp489;
  modelica_real tmp490;
  modelica_boolean tmp491;
  modelica_real tmp492;
  modelica_real tmp493;
  modelica_boolean tmp494;
  modelica_real tmp495;
  modelica_real tmp496;
  modelica_boolean tmp497;
  modelica_real tmp498;
  modelica_real tmp499;
  modelica_boolean tmp500;
  modelica_real tmp501;
  modelica_real tmp502;
  modelica_boolean tmp503;
  modelica_real tmp504;
  modelica_real tmp505;
  modelica_boolean tmp506;
  modelica_real tmp507;
  modelica_real tmp508;
  modelica_boolean tmp509;
  modelica_real tmp510;
  modelica_real tmp511;
  modelica_boolean tmp512;
  modelica_real tmp513;
  modelica_real tmp514;
  modelica_boolean tmp515;
  modelica_real tmp516;
  modelica_real tmp517;
  modelica_boolean tmp518;
  modelica_real tmp519;
  modelica_real tmp520;
  modelica_boolean tmp521;
  modelica_real tmp522;
  modelica_real tmp523;
  modelica_boolean tmp524;
  modelica_real tmp525;
  modelica_real tmp526;
  modelica_boolean tmp527;
  modelica_real tmp528;
  modelica_real tmp529;
  modelica_boolean tmp530;
  modelica_real tmp531;
  modelica_real tmp532;
  modelica_boolean tmp533;
  modelica_real tmp534;
  modelica_real tmp535;
  modelica_boolean tmp536;
  modelica_real tmp537;
  modelica_real tmp538;
  modelica_boolean tmp539;
  modelica_real tmp540;
  modelica_real tmp541;
  modelica_boolean tmp542;
  modelica_real tmp543;
  modelica_real tmp544;
  modelica_boolean tmp545;
  modelica_real tmp546;
  modelica_real tmp547;
  modelica_boolean tmp548;
  modelica_real tmp549;
  modelica_real tmp550;
  modelica_boolean tmp551;
  modelica_real tmp552;
  modelica_real tmp553;
  modelica_boolean tmp554;
  modelica_real tmp555;
  modelica_real tmp556;
  modelica_boolean tmp557;
  modelica_real tmp558;
  modelica_real tmp559;
  modelica_boolean tmp560;
  modelica_real tmp561;
  modelica_real tmp562;
  modelica_boolean tmp563;
  modelica_real tmp564;
  modelica_real tmp565;
  modelica_boolean tmp566;
  modelica_real tmp567;
  modelica_real tmp568;
  modelica_boolean tmp569;
  modelica_real tmp570;
  modelica_real tmp571;
  modelica_boolean tmp572;
  modelica_real tmp573;
  modelica_real tmp574;
  modelica_boolean tmp575;
  modelica_real tmp576;
  modelica_real tmp577;
  modelica_boolean tmp578;
  modelica_real tmp579;
  modelica_real tmp580;
  modelica_boolean tmp581;
  modelica_real tmp582;
  modelica_real tmp583;
  modelica_boolean tmp584;
  modelica_real tmp585;
  modelica_real tmp586;
  modelica_boolean tmp587;
  modelica_real tmp588;
  modelica_real tmp589;
  modelica_boolean tmp590;
  modelica_real tmp591;
  modelica_real tmp592;
  modelica_boolean tmp593;
  modelica_real tmp594;
  modelica_real tmp595;
  modelica_boolean tmp596;
  modelica_real tmp597;
  modelica_real tmp598;
  modelica_integer current_index = 0;
  modelica_integer start_index;
  
  if(evalforZeroCross) {
    start_index = current_index;
    tmp303 = 1.0;
    tmp304 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1332]] /* tShutdown PARAM */));
    tmp302 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1332]] /* tShutdown PARAM */), tmp303, tmp304, data->simulationInfo->storedRelations[0]);
    data->simulationInfo->relations[start_index] = tmp302;
    current_index++;

    start_index = current_index;
    tmp306 = 1.0;
    tmp307 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[6]] /* AtmosphereFuelDisk1.FuelGapConductor.tSwitch PARAM */));
    tmp305 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[6]] /* AtmosphereFuelDisk1.FuelGapConductor.tSwitch PARAM */), tmp306, tmp307, data->simulationInfo->storedRelations[1]);
    data->simulationInfo->relations[start_index] = tmp305;
    current_index++;

    start_index = current_index;
    tmp309 = 1.0;
    tmp310 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[2]] /* AtmosphereFuelDisk.FuelGapConductor.tSwitch PARAM */));
    tmp308 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[2]] /* AtmosphereFuelDisk.FuelGapConductor.tSwitch PARAM */), tmp309, tmp310, data->simulationInfo->storedRelations[2]);
    data->simulationInfo->relations[start_index] = tmp308;
    current_index++;

    start_index = current_index;
    tmp312 = 1.0;
    tmp313 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[412]] /* disk.twoFaceDiskSection12.diskSection2.conduction_shield2.tSwitch PARAM */));
    tmp311 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[412]] /* disk.twoFaceDiskSection12.diskSection2.conduction_shield2.tSwitch PARAM */), tmp312, tmp313, data->simulationInfo->storedRelations[3]);
    data->simulationInfo->relations[start_index] = tmp311;
    current_index++;

    start_index = current_index;
    tmp315 = 1.0;
    tmp316 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[403]] /* disk.twoFaceDiskSection12.diskSection2.conduction_TPV.tSwitch PARAM */));
    tmp314 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[403]] /* disk.twoFaceDiskSection12.diskSection2.conduction_TPV.tSwitch PARAM */), tmp315, tmp316, data->simulationInfo->storedRelations[4]);
    data->simulationInfo->relations[start_index] = tmp314;
    current_index++;

    start_index = current_index;
    tmp318 = 1.0;
    tmp319 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[409]] /* disk.twoFaceDiskSection12.diskSection2.conduction_shield.tSwitch PARAM */));
    tmp317 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[409]] /* disk.twoFaceDiskSection12.diskSection2.conduction_shield.tSwitch PARAM */), tmp318, tmp319, data->simulationInfo->storedRelations[5]);
    data->simulationInfo->relations[start_index] = tmp317;
    current_index++;

    start_index = current_index;
    tmp321 = 1.0;
    tmp322 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[406]] /* disk.twoFaceDiskSection12.diskSection2.conduction_fuel.tSwitch PARAM */));
    tmp320 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[406]] /* disk.twoFaceDiskSection12.diskSection2.conduction_fuel.tSwitch PARAM */), tmp321, tmp322, data->simulationInfo->storedRelations[6]);
    data->simulationInfo->relations[start_index] = tmp320;
    current_index++;

    start_index = current_index;
    tmp324 = 1.0;
    tmp325 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[360]] /* disk.twoFaceDiskSection12.diskSection1.conduction_shield2.tSwitch PARAM */));
    tmp323 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[360]] /* disk.twoFaceDiskSection12.diskSection1.conduction_shield2.tSwitch PARAM */), tmp324, tmp325, data->simulationInfo->storedRelations[7]);
    data->simulationInfo->relations[start_index] = tmp323;
    current_index++;

    start_index = current_index;
    tmp327 = 1.0;
    tmp328 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[351]] /* disk.twoFaceDiskSection12.diskSection1.conduction_TPV.tSwitch PARAM */));
    tmp326 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[351]] /* disk.twoFaceDiskSection12.diskSection1.conduction_TPV.tSwitch PARAM */), tmp327, tmp328, data->simulationInfo->storedRelations[8]);
    data->simulationInfo->relations[start_index] = tmp326;
    current_index++;

    start_index = current_index;
    tmp330 = 1.0;
    tmp331 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[357]] /* disk.twoFaceDiskSection12.diskSection1.conduction_shield.tSwitch PARAM */));
    tmp329 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[357]] /* disk.twoFaceDiskSection12.diskSection1.conduction_shield.tSwitch PARAM */), tmp330, tmp331, data->simulationInfo->storedRelations[9]);
    data->simulationInfo->relations[start_index] = tmp329;
    current_index++;

    start_index = current_index;
    tmp333 = 1.0;
    tmp334 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[354]] /* disk.twoFaceDiskSection12.diskSection1.conduction_fuel.tSwitch PARAM */));
    tmp332 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[354]] /* disk.twoFaceDiskSection12.diskSection1.conduction_fuel.tSwitch PARAM */), tmp333, tmp334, data->simulationInfo->storedRelations[10]);
    data->simulationInfo->relations[start_index] = tmp332;
    current_index++;

    start_index = current_index;
    tmp336 = 1.0;
    tmp337 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[303]] /* disk.twoFaceDiskSection11.diskSection2.conduction_shield2.tSwitch PARAM */));
    tmp335 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[303]] /* disk.twoFaceDiskSection11.diskSection2.conduction_shield2.tSwitch PARAM */), tmp336, tmp337, data->simulationInfo->storedRelations[11]);
    data->simulationInfo->relations[start_index] = tmp335;
    current_index++;

    start_index = current_index;
    tmp339 = 1.0;
    tmp340 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[294]] /* disk.twoFaceDiskSection11.diskSection2.conduction_TPV.tSwitch PARAM */));
    tmp338 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[294]] /* disk.twoFaceDiskSection11.diskSection2.conduction_TPV.tSwitch PARAM */), tmp339, tmp340, data->simulationInfo->storedRelations[12]);
    data->simulationInfo->relations[start_index] = tmp338;
    current_index++;

    start_index = current_index;
    tmp342 = 1.0;
    tmp343 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[300]] /* disk.twoFaceDiskSection11.diskSection2.conduction_shield.tSwitch PARAM */));
    tmp341 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[300]] /* disk.twoFaceDiskSection11.diskSection2.conduction_shield.tSwitch PARAM */), tmp342, tmp343, data->simulationInfo->storedRelations[13]);
    data->simulationInfo->relations[start_index] = tmp341;
    current_index++;

    start_index = current_index;
    tmp345 = 1.0;
    tmp346 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[297]] /* disk.twoFaceDiskSection11.diskSection2.conduction_fuel.tSwitch PARAM */));
    tmp344 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[297]] /* disk.twoFaceDiskSection11.diskSection2.conduction_fuel.tSwitch PARAM */), tmp345, tmp346, data->simulationInfo->storedRelations[14]);
    data->simulationInfo->relations[start_index] = tmp344;
    current_index++;

    start_index = current_index;
    tmp348 = 1.0;
    tmp349 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[251]] /* disk.twoFaceDiskSection11.diskSection1.conduction_shield2.tSwitch PARAM */));
    tmp347 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[251]] /* disk.twoFaceDiskSection11.diskSection1.conduction_shield2.tSwitch PARAM */), tmp348, tmp349, data->simulationInfo->storedRelations[15]);
    data->simulationInfo->relations[start_index] = tmp347;
    current_index++;

    start_index = current_index;
    tmp351 = 1.0;
    tmp352 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[242]] /* disk.twoFaceDiskSection11.diskSection1.conduction_TPV.tSwitch PARAM */));
    tmp350 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[242]] /* disk.twoFaceDiskSection11.diskSection1.conduction_TPV.tSwitch PARAM */), tmp351, tmp352, data->simulationInfo->storedRelations[16]);
    data->simulationInfo->relations[start_index] = tmp350;
    current_index++;

    start_index = current_index;
    tmp354 = 1.0;
    tmp355 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[248]] /* disk.twoFaceDiskSection11.diskSection1.conduction_shield.tSwitch PARAM */));
    tmp353 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[248]] /* disk.twoFaceDiskSection11.diskSection1.conduction_shield.tSwitch PARAM */), tmp354, tmp355, data->simulationInfo->storedRelations[17]);
    data->simulationInfo->relations[start_index] = tmp353;
    current_index++;

    start_index = current_index;
    tmp357 = 1.0;
    tmp358 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[245]] /* disk.twoFaceDiskSection11.diskSection1.conduction_fuel.tSwitch PARAM */));
    tmp356 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[245]] /* disk.twoFaceDiskSection11.diskSection1.conduction_fuel.tSwitch PARAM */), tmp357, tmp358, data->simulationInfo->storedRelations[18]);
    data->simulationInfo->relations[start_index] = tmp356;
    current_index++;

    start_index = current_index;
    tmp360 = 1.0;
    tmp361 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[194]] /* disk.twoFaceDiskSection10.diskSection2.conduction_shield2.tSwitch PARAM */));
    tmp359 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[194]] /* disk.twoFaceDiskSection10.diskSection2.conduction_shield2.tSwitch PARAM */), tmp360, tmp361, data->simulationInfo->storedRelations[19]);
    data->simulationInfo->relations[start_index] = tmp359;
    current_index++;

    start_index = current_index;
    tmp363 = 1.0;
    tmp364 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[185]] /* disk.twoFaceDiskSection10.diskSection2.conduction_TPV.tSwitch PARAM */));
    tmp362 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[185]] /* disk.twoFaceDiskSection10.diskSection2.conduction_TPV.tSwitch PARAM */), tmp363, tmp364, data->simulationInfo->storedRelations[20]);
    data->simulationInfo->relations[start_index] = tmp362;
    current_index++;

    start_index = current_index;
    tmp366 = 1.0;
    tmp367 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[191]] /* disk.twoFaceDiskSection10.diskSection2.conduction_shield.tSwitch PARAM */));
    tmp365 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[191]] /* disk.twoFaceDiskSection10.diskSection2.conduction_shield.tSwitch PARAM */), tmp366, tmp367, data->simulationInfo->storedRelations[21]);
    data->simulationInfo->relations[start_index] = tmp365;
    current_index++;

    start_index = current_index;
    tmp369 = 1.0;
    tmp370 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[188]] /* disk.twoFaceDiskSection10.diskSection2.conduction_fuel.tSwitch PARAM */));
    tmp368 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[188]] /* disk.twoFaceDiskSection10.diskSection2.conduction_fuel.tSwitch PARAM */), tmp369, tmp370, data->simulationInfo->storedRelations[22]);
    data->simulationInfo->relations[start_index] = tmp368;
    current_index++;

    start_index = current_index;
    tmp372 = 1.0;
    tmp373 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[142]] /* disk.twoFaceDiskSection10.diskSection1.conduction_shield2.tSwitch PARAM */));
    tmp371 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[142]] /* disk.twoFaceDiskSection10.diskSection1.conduction_shield2.tSwitch PARAM */), tmp372, tmp373, data->simulationInfo->storedRelations[23]);
    data->simulationInfo->relations[start_index] = tmp371;
    current_index++;

    start_index = current_index;
    tmp375 = 1.0;
    tmp376 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[133]] /* disk.twoFaceDiskSection10.diskSection1.conduction_TPV.tSwitch PARAM */));
    tmp374 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[133]] /* disk.twoFaceDiskSection10.diskSection1.conduction_TPV.tSwitch PARAM */), tmp375, tmp376, data->simulationInfo->storedRelations[24]);
    data->simulationInfo->relations[start_index] = tmp374;
    current_index++;

    start_index = current_index;
    tmp378 = 1.0;
    tmp379 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[139]] /* disk.twoFaceDiskSection10.diskSection1.conduction_shield.tSwitch PARAM */));
    tmp377 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[139]] /* disk.twoFaceDiskSection10.diskSection1.conduction_shield.tSwitch PARAM */), tmp378, tmp379, data->simulationInfo->storedRelations[25]);
    data->simulationInfo->relations[start_index] = tmp377;
    current_index++;

    start_index = current_index;
    tmp381 = 1.0;
    tmp382 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[136]] /* disk.twoFaceDiskSection10.diskSection1.conduction_fuel.tSwitch PARAM */));
    tmp380 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[136]] /* disk.twoFaceDiskSection10.diskSection1.conduction_fuel.tSwitch PARAM */), tmp381, tmp382, data->simulationInfo->storedRelations[26]);
    data->simulationInfo->relations[start_index] = tmp380;
    current_index++;

    start_index = current_index;
    tmp384 = 1.0;
    tmp385 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1284]] /* disk.twoFaceDiskSection9.diskSection2.conduction_shield2.tSwitch PARAM */));
    tmp383 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1284]] /* disk.twoFaceDiskSection9.diskSection2.conduction_shield2.tSwitch PARAM */), tmp384, tmp385, data->simulationInfo->storedRelations[27]);
    data->simulationInfo->relations[start_index] = tmp383;
    current_index++;

    start_index = current_index;
    tmp387 = 1.0;
    tmp388 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1275]] /* disk.twoFaceDiskSection9.diskSection2.conduction_TPV.tSwitch PARAM */));
    tmp386 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1275]] /* disk.twoFaceDiskSection9.diskSection2.conduction_TPV.tSwitch PARAM */), tmp387, tmp388, data->simulationInfo->storedRelations[28]);
    data->simulationInfo->relations[start_index] = tmp386;
    current_index++;

    start_index = current_index;
    tmp390 = 1.0;
    tmp391 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1281]] /* disk.twoFaceDiskSection9.diskSection2.conduction_shield.tSwitch PARAM */));
    tmp389 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1281]] /* disk.twoFaceDiskSection9.diskSection2.conduction_shield.tSwitch PARAM */), tmp390, tmp391, data->simulationInfo->storedRelations[29]);
    data->simulationInfo->relations[start_index] = tmp389;
    current_index++;

    start_index = current_index;
    tmp393 = 1.0;
    tmp394 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1278]] /* disk.twoFaceDiskSection9.diskSection2.conduction_fuel.tSwitch PARAM */));
    tmp392 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1278]] /* disk.twoFaceDiskSection9.diskSection2.conduction_fuel.tSwitch PARAM */), tmp393, tmp394, data->simulationInfo->storedRelations[30]);
    data->simulationInfo->relations[start_index] = tmp392;
    current_index++;

    start_index = current_index;
    tmp396 = 1.0;
    tmp397 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1232]] /* disk.twoFaceDiskSection9.diskSection1.conduction_shield2.tSwitch PARAM */));
    tmp395 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1232]] /* disk.twoFaceDiskSection9.diskSection1.conduction_shield2.tSwitch PARAM */), tmp396, tmp397, data->simulationInfo->storedRelations[31]);
    data->simulationInfo->relations[start_index] = tmp395;
    current_index++;

    start_index = current_index;
    tmp399 = 1.0;
    tmp400 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1223]] /* disk.twoFaceDiskSection9.diskSection1.conduction_TPV.tSwitch PARAM */));
    tmp398 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1223]] /* disk.twoFaceDiskSection9.diskSection1.conduction_TPV.tSwitch PARAM */), tmp399, tmp400, data->simulationInfo->storedRelations[32]);
    data->simulationInfo->relations[start_index] = tmp398;
    current_index++;

    start_index = current_index;
    tmp402 = 1.0;
    tmp403 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1229]] /* disk.twoFaceDiskSection9.diskSection1.conduction_shield.tSwitch PARAM */));
    tmp401 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1229]] /* disk.twoFaceDiskSection9.diskSection1.conduction_shield.tSwitch PARAM */), tmp402, tmp403, data->simulationInfo->storedRelations[33]);
    data->simulationInfo->relations[start_index] = tmp401;
    current_index++;

    start_index = current_index;
    tmp405 = 1.0;
    tmp406 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1226]] /* disk.twoFaceDiskSection9.diskSection1.conduction_fuel.tSwitch PARAM */));
    tmp404 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1226]] /* disk.twoFaceDiskSection9.diskSection1.conduction_fuel.tSwitch PARAM */), tmp405, tmp406, data->simulationInfo->storedRelations[34]);
    data->simulationInfo->relations[start_index] = tmp404;
    current_index++;

    start_index = current_index;
    tmp408 = 1.0;
    tmp409 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1175]] /* disk.twoFaceDiskSection8.diskSection2.conduction_shield2.tSwitch PARAM */));
    tmp407 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1175]] /* disk.twoFaceDiskSection8.diskSection2.conduction_shield2.tSwitch PARAM */), tmp408, tmp409, data->simulationInfo->storedRelations[35]);
    data->simulationInfo->relations[start_index] = tmp407;
    current_index++;

    start_index = current_index;
    tmp411 = 1.0;
    tmp412 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1166]] /* disk.twoFaceDiskSection8.diskSection2.conduction_TPV.tSwitch PARAM */));
    tmp410 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1166]] /* disk.twoFaceDiskSection8.diskSection2.conduction_TPV.tSwitch PARAM */), tmp411, tmp412, data->simulationInfo->storedRelations[36]);
    data->simulationInfo->relations[start_index] = tmp410;
    current_index++;

    start_index = current_index;
    tmp414 = 1.0;
    tmp415 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1172]] /* disk.twoFaceDiskSection8.diskSection2.conduction_shield.tSwitch PARAM */));
    tmp413 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1172]] /* disk.twoFaceDiskSection8.diskSection2.conduction_shield.tSwitch PARAM */), tmp414, tmp415, data->simulationInfo->storedRelations[37]);
    data->simulationInfo->relations[start_index] = tmp413;
    current_index++;

    start_index = current_index;
    tmp417 = 1.0;
    tmp418 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1169]] /* disk.twoFaceDiskSection8.diskSection2.conduction_fuel.tSwitch PARAM */));
    tmp416 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1169]] /* disk.twoFaceDiskSection8.diskSection2.conduction_fuel.tSwitch PARAM */), tmp417, tmp418, data->simulationInfo->storedRelations[38]);
    data->simulationInfo->relations[start_index] = tmp416;
    current_index++;

    start_index = current_index;
    tmp420 = 1.0;
    tmp421 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1123]] /* disk.twoFaceDiskSection8.diskSection1.conduction_shield2.tSwitch PARAM */));
    tmp419 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1123]] /* disk.twoFaceDiskSection8.diskSection1.conduction_shield2.tSwitch PARAM */), tmp420, tmp421, data->simulationInfo->storedRelations[39]);
    data->simulationInfo->relations[start_index] = tmp419;
    current_index++;

    start_index = current_index;
    tmp423 = 1.0;
    tmp424 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1114]] /* disk.twoFaceDiskSection8.diskSection1.conduction_TPV.tSwitch PARAM */));
    tmp422 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1114]] /* disk.twoFaceDiskSection8.diskSection1.conduction_TPV.tSwitch PARAM */), tmp423, tmp424, data->simulationInfo->storedRelations[40]);
    data->simulationInfo->relations[start_index] = tmp422;
    current_index++;

    start_index = current_index;
    tmp426 = 1.0;
    tmp427 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1120]] /* disk.twoFaceDiskSection8.diskSection1.conduction_shield.tSwitch PARAM */));
    tmp425 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1120]] /* disk.twoFaceDiskSection8.diskSection1.conduction_shield.tSwitch PARAM */), tmp426, tmp427, data->simulationInfo->storedRelations[41]);
    data->simulationInfo->relations[start_index] = tmp425;
    current_index++;

    start_index = current_index;
    tmp429 = 1.0;
    tmp430 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1117]] /* disk.twoFaceDiskSection8.diskSection1.conduction_fuel.tSwitch PARAM */));
    tmp428 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1117]] /* disk.twoFaceDiskSection8.diskSection1.conduction_fuel.tSwitch PARAM */), tmp429, tmp430, data->simulationInfo->storedRelations[42]);
    data->simulationInfo->relations[start_index] = tmp428;
    current_index++;

    start_index = current_index;
    tmp432 = 1.0;
    tmp433 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1066]] /* disk.twoFaceDiskSection7.diskSection2.conduction_shield2.tSwitch PARAM */));
    tmp431 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1066]] /* disk.twoFaceDiskSection7.diskSection2.conduction_shield2.tSwitch PARAM */), tmp432, tmp433, data->simulationInfo->storedRelations[43]);
    data->simulationInfo->relations[start_index] = tmp431;
    current_index++;

    start_index = current_index;
    tmp435 = 1.0;
    tmp436 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1057]] /* disk.twoFaceDiskSection7.diskSection2.conduction_TPV.tSwitch PARAM */));
    tmp434 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1057]] /* disk.twoFaceDiskSection7.diskSection2.conduction_TPV.tSwitch PARAM */), tmp435, tmp436, data->simulationInfo->storedRelations[44]);
    data->simulationInfo->relations[start_index] = tmp434;
    current_index++;

    start_index = current_index;
    tmp438 = 1.0;
    tmp439 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1063]] /* disk.twoFaceDiskSection7.diskSection2.conduction_shield.tSwitch PARAM */));
    tmp437 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1063]] /* disk.twoFaceDiskSection7.diskSection2.conduction_shield.tSwitch PARAM */), tmp438, tmp439, data->simulationInfo->storedRelations[45]);
    data->simulationInfo->relations[start_index] = tmp437;
    current_index++;

    start_index = current_index;
    tmp441 = 1.0;
    tmp442 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1060]] /* disk.twoFaceDiskSection7.diskSection2.conduction_fuel.tSwitch PARAM */));
    tmp440 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1060]] /* disk.twoFaceDiskSection7.diskSection2.conduction_fuel.tSwitch PARAM */), tmp441, tmp442, data->simulationInfo->storedRelations[46]);
    data->simulationInfo->relations[start_index] = tmp440;
    current_index++;

    start_index = current_index;
    tmp444 = 1.0;
    tmp445 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1014]] /* disk.twoFaceDiskSection7.diskSection1.conduction_shield2.tSwitch PARAM */));
    tmp443 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1014]] /* disk.twoFaceDiskSection7.diskSection1.conduction_shield2.tSwitch PARAM */), tmp444, tmp445, data->simulationInfo->storedRelations[47]);
    data->simulationInfo->relations[start_index] = tmp443;
    current_index++;

    start_index = current_index;
    tmp447 = 1.0;
    tmp448 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1005]] /* disk.twoFaceDiskSection7.diskSection1.conduction_TPV.tSwitch PARAM */));
    tmp446 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1005]] /* disk.twoFaceDiskSection7.diskSection1.conduction_TPV.tSwitch PARAM */), tmp447, tmp448, data->simulationInfo->storedRelations[48]);
    data->simulationInfo->relations[start_index] = tmp446;
    current_index++;

    start_index = current_index;
    tmp450 = 1.0;
    tmp451 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1011]] /* disk.twoFaceDiskSection7.diskSection1.conduction_shield.tSwitch PARAM */));
    tmp449 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1011]] /* disk.twoFaceDiskSection7.diskSection1.conduction_shield.tSwitch PARAM */), tmp450, tmp451, data->simulationInfo->storedRelations[49]);
    data->simulationInfo->relations[start_index] = tmp449;
    current_index++;

    start_index = current_index;
    tmp453 = 1.0;
    tmp454 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1008]] /* disk.twoFaceDiskSection7.diskSection1.conduction_fuel.tSwitch PARAM */));
    tmp452 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1008]] /* disk.twoFaceDiskSection7.diskSection1.conduction_fuel.tSwitch PARAM */), tmp453, tmp454, data->simulationInfo->storedRelations[50]);
    data->simulationInfo->relations[start_index] = tmp452;
    current_index++;

    start_index = current_index;
    tmp456 = 1.0;
    tmp457 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[957]] /* disk.twoFaceDiskSection6.diskSection2.conduction_shield2.tSwitch PARAM */));
    tmp455 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[957]] /* disk.twoFaceDiskSection6.diskSection2.conduction_shield2.tSwitch PARAM */), tmp456, tmp457, data->simulationInfo->storedRelations[51]);
    data->simulationInfo->relations[start_index] = tmp455;
    current_index++;

    start_index = current_index;
    tmp459 = 1.0;
    tmp460 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[948]] /* disk.twoFaceDiskSection6.diskSection2.conduction_TPV.tSwitch PARAM */));
    tmp458 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[948]] /* disk.twoFaceDiskSection6.diskSection2.conduction_TPV.tSwitch PARAM */), tmp459, tmp460, data->simulationInfo->storedRelations[52]);
    data->simulationInfo->relations[start_index] = tmp458;
    current_index++;

    start_index = current_index;
    tmp462 = 1.0;
    tmp463 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[954]] /* disk.twoFaceDiskSection6.diskSection2.conduction_shield.tSwitch PARAM */));
    tmp461 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[954]] /* disk.twoFaceDiskSection6.diskSection2.conduction_shield.tSwitch PARAM */), tmp462, tmp463, data->simulationInfo->storedRelations[53]);
    data->simulationInfo->relations[start_index] = tmp461;
    current_index++;

    start_index = current_index;
    tmp465 = 1.0;
    tmp466 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[951]] /* disk.twoFaceDiskSection6.diskSection2.conduction_fuel.tSwitch PARAM */));
    tmp464 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[951]] /* disk.twoFaceDiskSection6.diskSection2.conduction_fuel.tSwitch PARAM */), tmp465, tmp466, data->simulationInfo->storedRelations[54]);
    data->simulationInfo->relations[start_index] = tmp464;
    current_index++;

    start_index = current_index;
    tmp468 = 1.0;
    tmp469 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[905]] /* disk.twoFaceDiskSection6.diskSection1.conduction_shield2.tSwitch PARAM */));
    tmp467 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[905]] /* disk.twoFaceDiskSection6.diskSection1.conduction_shield2.tSwitch PARAM */), tmp468, tmp469, data->simulationInfo->storedRelations[55]);
    data->simulationInfo->relations[start_index] = tmp467;
    current_index++;

    start_index = current_index;
    tmp471 = 1.0;
    tmp472 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[896]] /* disk.twoFaceDiskSection6.diskSection1.conduction_TPV.tSwitch PARAM */));
    tmp470 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[896]] /* disk.twoFaceDiskSection6.diskSection1.conduction_TPV.tSwitch PARAM */), tmp471, tmp472, data->simulationInfo->storedRelations[56]);
    data->simulationInfo->relations[start_index] = tmp470;
    current_index++;

    start_index = current_index;
    tmp474 = 1.0;
    tmp475 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[902]] /* disk.twoFaceDiskSection6.diskSection1.conduction_shield.tSwitch PARAM */));
    tmp473 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[902]] /* disk.twoFaceDiskSection6.diskSection1.conduction_shield.tSwitch PARAM */), tmp474, tmp475, data->simulationInfo->storedRelations[57]);
    data->simulationInfo->relations[start_index] = tmp473;
    current_index++;

    start_index = current_index;
    tmp477 = 1.0;
    tmp478 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[899]] /* disk.twoFaceDiskSection6.diskSection1.conduction_fuel.tSwitch PARAM */));
    tmp476 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[899]] /* disk.twoFaceDiskSection6.diskSection1.conduction_fuel.tSwitch PARAM */), tmp477, tmp478, data->simulationInfo->storedRelations[58]);
    data->simulationInfo->relations[start_index] = tmp476;
    current_index++;

    start_index = current_index;
    tmp480 = 1.0;
    tmp481 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[848]] /* disk.twoFaceDiskSection5.diskSection2.conduction_shield2.tSwitch PARAM */));
    tmp479 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[848]] /* disk.twoFaceDiskSection5.diskSection2.conduction_shield2.tSwitch PARAM */), tmp480, tmp481, data->simulationInfo->storedRelations[59]);
    data->simulationInfo->relations[start_index] = tmp479;
    current_index++;

    start_index = current_index;
    tmp483 = 1.0;
    tmp484 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[839]] /* disk.twoFaceDiskSection5.diskSection2.conduction_TPV.tSwitch PARAM */));
    tmp482 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[839]] /* disk.twoFaceDiskSection5.diskSection2.conduction_TPV.tSwitch PARAM */), tmp483, tmp484, data->simulationInfo->storedRelations[60]);
    data->simulationInfo->relations[start_index] = tmp482;
    current_index++;

    start_index = current_index;
    tmp486 = 1.0;
    tmp487 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[845]] /* disk.twoFaceDiskSection5.diskSection2.conduction_shield.tSwitch PARAM */));
    tmp485 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[845]] /* disk.twoFaceDiskSection5.diskSection2.conduction_shield.tSwitch PARAM */), tmp486, tmp487, data->simulationInfo->storedRelations[61]);
    data->simulationInfo->relations[start_index] = tmp485;
    current_index++;

    start_index = current_index;
    tmp489 = 1.0;
    tmp490 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[842]] /* disk.twoFaceDiskSection5.diskSection2.conduction_fuel.tSwitch PARAM */));
    tmp488 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[842]] /* disk.twoFaceDiskSection5.diskSection2.conduction_fuel.tSwitch PARAM */), tmp489, tmp490, data->simulationInfo->storedRelations[62]);
    data->simulationInfo->relations[start_index] = tmp488;
    current_index++;

    start_index = current_index;
    tmp492 = 1.0;
    tmp493 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[796]] /* disk.twoFaceDiskSection5.diskSection1.conduction_shield2.tSwitch PARAM */));
    tmp491 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[796]] /* disk.twoFaceDiskSection5.diskSection1.conduction_shield2.tSwitch PARAM */), tmp492, tmp493, data->simulationInfo->storedRelations[63]);
    data->simulationInfo->relations[start_index] = tmp491;
    current_index++;

    start_index = current_index;
    tmp495 = 1.0;
    tmp496 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[787]] /* disk.twoFaceDiskSection5.diskSection1.conduction_TPV.tSwitch PARAM */));
    tmp494 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[787]] /* disk.twoFaceDiskSection5.diskSection1.conduction_TPV.tSwitch PARAM */), tmp495, tmp496, data->simulationInfo->storedRelations[64]);
    data->simulationInfo->relations[start_index] = tmp494;
    current_index++;

    start_index = current_index;
    tmp498 = 1.0;
    tmp499 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[793]] /* disk.twoFaceDiskSection5.diskSection1.conduction_shield.tSwitch PARAM */));
    tmp497 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[793]] /* disk.twoFaceDiskSection5.diskSection1.conduction_shield.tSwitch PARAM */), tmp498, tmp499, data->simulationInfo->storedRelations[65]);
    data->simulationInfo->relations[start_index] = tmp497;
    current_index++;

    start_index = current_index;
    tmp501 = 1.0;
    tmp502 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[790]] /* disk.twoFaceDiskSection5.diskSection1.conduction_fuel.tSwitch PARAM */));
    tmp500 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[790]] /* disk.twoFaceDiskSection5.diskSection1.conduction_fuel.tSwitch PARAM */), tmp501, tmp502, data->simulationInfo->storedRelations[66]);
    data->simulationInfo->relations[start_index] = tmp500;
    current_index++;

    start_index = current_index;
    tmp504 = 1.0;
    tmp505 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[739]] /* disk.twoFaceDiskSection4.diskSection2.conduction_shield2.tSwitch PARAM */));
    tmp503 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[739]] /* disk.twoFaceDiskSection4.diskSection2.conduction_shield2.tSwitch PARAM */), tmp504, tmp505, data->simulationInfo->storedRelations[67]);
    data->simulationInfo->relations[start_index] = tmp503;
    current_index++;

    start_index = current_index;
    tmp507 = 1.0;
    tmp508 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[730]] /* disk.twoFaceDiskSection4.diskSection2.conduction_TPV.tSwitch PARAM */));
    tmp506 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[730]] /* disk.twoFaceDiskSection4.diskSection2.conduction_TPV.tSwitch PARAM */), tmp507, tmp508, data->simulationInfo->storedRelations[68]);
    data->simulationInfo->relations[start_index] = tmp506;
    current_index++;

    start_index = current_index;
    tmp510 = 1.0;
    tmp511 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[736]] /* disk.twoFaceDiskSection4.diskSection2.conduction_shield.tSwitch PARAM */));
    tmp509 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[736]] /* disk.twoFaceDiskSection4.diskSection2.conduction_shield.tSwitch PARAM */), tmp510, tmp511, data->simulationInfo->storedRelations[69]);
    data->simulationInfo->relations[start_index] = tmp509;
    current_index++;

    start_index = current_index;
    tmp513 = 1.0;
    tmp514 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[733]] /* disk.twoFaceDiskSection4.diskSection2.conduction_fuel.tSwitch PARAM */));
    tmp512 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[733]] /* disk.twoFaceDiskSection4.diskSection2.conduction_fuel.tSwitch PARAM */), tmp513, tmp514, data->simulationInfo->storedRelations[70]);
    data->simulationInfo->relations[start_index] = tmp512;
    current_index++;

    start_index = current_index;
    tmp516 = 1.0;
    tmp517 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[687]] /* disk.twoFaceDiskSection4.diskSection1.conduction_shield2.tSwitch PARAM */));
    tmp515 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[687]] /* disk.twoFaceDiskSection4.diskSection1.conduction_shield2.tSwitch PARAM */), tmp516, tmp517, data->simulationInfo->storedRelations[71]);
    data->simulationInfo->relations[start_index] = tmp515;
    current_index++;

    start_index = current_index;
    tmp519 = 1.0;
    tmp520 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[678]] /* disk.twoFaceDiskSection4.diskSection1.conduction_TPV.tSwitch PARAM */));
    tmp518 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[678]] /* disk.twoFaceDiskSection4.diskSection1.conduction_TPV.tSwitch PARAM */), tmp519, tmp520, data->simulationInfo->storedRelations[72]);
    data->simulationInfo->relations[start_index] = tmp518;
    current_index++;

    start_index = current_index;
    tmp522 = 1.0;
    tmp523 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[684]] /* disk.twoFaceDiskSection4.diskSection1.conduction_shield.tSwitch PARAM */));
    tmp521 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[684]] /* disk.twoFaceDiskSection4.diskSection1.conduction_shield.tSwitch PARAM */), tmp522, tmp523, data->simulationInfo->storedRelations[73]);
    data->simulationInfo->relations[start_index] = tmp521;
    current_index++;

    start_index = current_index;
    tmp525 = 1.0;
    tmp526 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[681]] /* disk.twoFaceDiskSection4.diskSection1.conduction_fuel.tSwitch PARAM */));
    tmp524 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[681]] /* disk.twoFaceDiskSection4.diskSection1.conduction_fuel.tSwitch PARAM */), tmp525, tmp526, data->simulationInfo->storedRelations[74]);
    data->simulationInfo->relations[start_index] = tmp524;
    current_index++;

    start_index = current_index;
    tmp528 = 1.0;
    tmp529 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[630]] /* disk.twoFaceDiskSection3.diskSection2.conduction_shield2.tSwitch PARAM */));
    tmp527 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[630]] /* disk.twoFaceDiskSection3.diskSection2.conduction_shield2.tSwitch PARAM */), tmp528, tmp529, data->simulationInfo->storedRelations[75]);
    data->simulationInfo->relations[start_index] = tmp527;
    current_index++;

    start_index = current_index;
    tmp531 = 1.0;
    tmp532 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[621]] /* disk.twoFaceDiskSection3.diskSection2.conduction_TPV.tSwitch PARAM */));
    tmp530 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[621]] /* disk.twoFaceDiskSection3.diskSection2.conduction_TPV.tSwitch PARAM */), tmp531, tmp532, data->simulationInfo->storedRelations[76]);
    data->simulationInfo->relations[start_index] = tmp530;
    current_index++;

    start_index = current_index;
    tmp534 = 1.0;
    tmp535 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[627]] /* disk.twoFaceDiskSection3.diskSection2.conduction_shield.tSwitch PARAM */));
    tmp533 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[627]] /* disk.twoFaceDiskSection3.diskSection2.conduction_shield.tSwitch PARAM */), tmp534, tmp535, data->simulationInfo->storedRelations[77]);
    data->simulationInfo->relations[start_index] = tmp533;
    current_index++;

    start_index = current_index;
    tmp537 = 1.0;
    tmp538 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[624]] /* disk.twoFaceDiskSection3.diskSection2.conduction_fuel.tSwitch PARAM */));
    tmp536 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[624]] /* disk.twoFaceDiskSection3.diskSection2.conduction_fuel.tSwitch PARAM */), tmp537, tmp538, data->simulationInfo->storedRelations[78]);
    data->simulationInfo->relations[start_index] = tmp536;
    current_index++;

    start_index = current_index;
    tmp540 = 1.0;
    tmp541 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[578]] /* disk.twoFaceDiskSection3.diskSection1.conduction_shield2.tSwitch PARAM */));
    tmp539 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[578]] /* disk.twoFaceDiskSection3.diskSection1.conduction_shield2.tSwitch PARAM */), tmp540, tmp541, data->simulationInfo->storedRelations[79]);
    data->simulationInfo->relations[start_index] = tmp539;
    current_index++;

    start_index = current_index;
    tmp543 = 1.0;
    tmp544 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[569]] /* disk.twoFaceDiskSection3.diskSection1.conduction_TPV.tSwitch PARAM */));
    tmp542 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[569]] /* disk.twoFaceDiskSection3.diskSection1.conduction_TPV.tSwitch PARAM */), tmp543, tmp544, data->simulationInfo->storedRelations[80]);
    data->simulationInfo->relations[start_index] = tmp542;
    current_index++;

    start_index = current_index;
    tmp546 = 1.0;
    tmp547 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[575]] /* disk.twoFaceDiskSection3.diskSection1.conduction_shield.tSwitch PARAM */));
    tmp545 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[575]] /* disk.twoFaceDiskSection3.diskSection1.conduction_shield.tSwitch PARAM */), tmp546, tmp547, data->simulationInfo->storedRelations[81]);
    data->simulationInfo->relations[start_index] = tmp545;
    current_index++;

    start_index = current_index;
    tmp549 = 1.0;
    tmp550 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[572]] /* disk.twoFaceDiskSection3.diskSection1.conduction_fuel.tSwitch PARAM */));
    tmp548 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[572]] /* disk.twoFaceDiskSection3.diskSection1.conduction_fuel.tSwitch PARAM */), tmp549, tmp550, data->simulationInfo->storedRelations[82]);
    data->simulationInfo->relations[start_index] = tmp548;
    current_index++;

    start_index = current_index;
    tmp552 = 1.0;
    tmp553 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[521]] /* disk.twoFaceDiskSection2.diskSection2.conduction_shield2.tSwitch PARAM */));
    tmp551 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[521]] /* disk.twoFaceDiskSection2.diskSection2.conduction_shield2.tSwitch PARAM */), tmp552, tmp553, data->simulationInfo->storedRelations[83]);
    data->simulationInfo->relations[start_index] = tmp551;
    current_index++;

    start_index = current_index;
    tmp555 = 1.0;
    tmp556 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[512]] /* disk.twoFaceDiskSection2.diskSection2.conduction_TPV.tSwitch PARAM */));
    tmp554 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[512]] /* disk.twoFaceDiskSection2.diskSection2.conduction_TPV.tSwitch PARAM */), tmp555, tmp556, data->simulationInfo->storedRelations[84]);
    data->simulationInfo->relations[start_index] = tmp554;
    current_index++;

    start_index = current_index;
    tmp558 = 1.0;
    tmp559 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[518]] /* disk.twoFaceDiskSection2.diskSection2.conduction_shield.tSwitch PARAM */));
    tmp557 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[518]] /* disk.twoFaceDiskSection2.diskSection2.conduction_shield.tSwitch PARAM */), tmp558, tmp559, data->simulationInfo->storedRelations[85]);
    data->simulationInfo->relations[start_index] = tmp557;
    current_index++;

    start_index = current_index;
    tmp561 = 1.0;
    tmp562 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[515]] /* disk.twoFaceDiskSection2.diskSection2.conduction_fuel.tSwitch PARAM */));
    tmp560 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[515]] /* disk.twoFaceDiskSection2.diskSection2.conduction_fuel.tSwitch PARAM */), tmp561, tmp562, data->simulationInfo->storedRelations[86]);
    data->simulationInfo->relations[start_index] = tmp560;
    current_index++;

    start_index = current_index;
    tmp564 = 1.0;
    tmp565 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[469]] /* disk.twoFaceDiskSection2.diskSection1.conduction_shield2.tSwitch PARAM */));
    tmp563 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[469]] /* disk.twoFaceDiskSection2.diskSection1.conduction_shield2.tSwitch PARAM */), tmp564, tmp565, data->simulationInfo->storedRelations[87]);
    data->simulationInfo->relations[start_index] = tmp563;
    current_index++;

    start_index = current_index;
    tmp567 = 1.0;
    tmp568 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[460]] /* disk.twoFaceDiskSection2.diskSection1.conduction_TPV.tSwitch PARAM */));
    tmp566 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[460]] /* disk.twoFaceDiskSection2.diskSection1.conduction_TPV.tSwitch PARAM */), tmp567, tmp568, data->simulationInfo->storedRelations[88]);
    data->simulationInfo->relations[start_index] = tmp566;
    current_index++;

    start_index = current_index;
    tmp570 = 1.0;
    tmp571 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[466]] /* disk.twoFaceDiskSection2.diskSection1.conduction_shield.tSwitch PARAM */));
    tmp569 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[466]] /* disk.twoFaceDiskSection2.diskSection1.conduction_shield.tSwitch PARAM */), tmp570, tmp571, data->simulationInfo->storedRelations[89]);
    data->simulationInfo->relations[start_index] = tmp569;
    current_index++;

    start_index = current_index;
    tmp573 = 1.0;
    tmp574 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[463]] /* disk.twoFaceDiskSection2.diskSection1.conduction_fuel.tSwitch PARAM */));
    tmp572 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[463]] /* disk.twoFaceDiskSection2.diskSection1.conduction_fuel.tSwitch PARAM */), tmp573, tmp574, data->simulationInfo->storedRelations[90]);
    data->simulationInfo->relations[start_index] = tmp572;
    current_index++;

    start_index = current_index;
    tmp576 = 1.0;
    tmp577 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[85]] /* disk.twoFaceDiskSection1.diskSection2.conduction_shield2.tSwitch PARAM */));
    tmp575 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[85]] /* disk.twoFaceDiskSection1.diskSection2.conduction_shield2.tSwitch PARAM */), tmp576, tmp577, data->simulationInfo->storedRelations[91]);
    data->simulationInfo->relations[start_index] = tmp575;
    current_index++;

    start_index = current_index;
    tmp579 = 1.0;
    tmp580 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[76]] /* disk.twoFaceDiskSection1.diskSection2.conduction_TPV.tSwitch PARAM */));
    tmp578 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[76]] /* disk.twoFaceDiskSection1.diskSection2.conduction_TPV.tSwitch PARAM */), tmp579, tmp580, data->simulationInfo->storedRelations[92]);
    data->simulationInfo->relations[start_index] = tmp578;
    current_index++;

    start_index = current_index;
    tmp582 = 1.0;
    tmp583 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[82]] /* disk.twoFaceDiskSection1.diskSection2.conduction_shield.tSwitch PARAM */));
    tmp581 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[82]] /* disk.twoFaceDiskSection1.diskSection2.conduction_shield.tSwitch PARAM */), tmp582, tmp583, data->simulationInfo->storedRelations[93]);
    data->simulationInfo->relations[start_index] = tmp581;
    current_index++;

    start_index = current_index;
    tmp585 = 1.0;
    tmp586 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[79]] /* disk.twoFaceDiskSection1.diskSection2.conduction_fuel.tSwitch PARAM */));
    tmp584 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[79]] /* disk.twoFaceDiskSection1.diskSection2.conduction_fuel.tSwitch PARAM */), tmp585, tmp586, data->simulationInfo->storedRelations[94]);
    data->simulationInfo->relations[start_index] = tmp584;
    current_index++;

    start_index = current_index;
    tmp588 = 1.0;
    tmp589 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[33]] /* disk.twoFaceDiskSection1.diskSection1.conduction_shield2.tSwitch PARAM */));
    tmp587 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[33]] /* disk.twoFaceDiskSection1.diskSection1.conduction_shield2.tSwitch PARAM */), tmp588, tmp589, data->simulationInfo->storedRelations[95]);
    data->simulationInfo->relations[start_index] = tmp587;
    current_index++;

    start_index = current_index;
    tmp591 = 1.0;
    tmp592 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[24]] /* disk.twoFaceDiskSection1.diskSection1.conduction_TPV.tSwitch PARAM */));
    tmp590 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[24]] /* disk.twoFaceDiskSection1.diskSection1.conduction_TPV.tSwitch PARAM */), tmp591, tmp592, data->simulationInfo->storedRelations[96]);
    data->simulationInfo->relations[start_index] = tmp590;
    current_index++;

    start_index = current_index;
    tmp594 = 1.0;
    tmp595 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[30]] /* disk.twoFaceDiskSection1.diskSection1.conduction_shield.tSwitch PARAM */));
    tmp593 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[30]] /* disk.twoFaceDiskSection1.diskSection1.conduction_shield.tSwitch PARAM */), tmp594, tmp595, data->simulationInfo->storedRelations[97]);
    data->simulationInfo->relations[start_index] = tmp593;
    current_index++;

    start_index = current_index;
    tmp597 = 1.0;
    tmp598 = fabs((data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[27]] /* disk.twoFaceDiskSection1.diskSection1.conduction_fuel.tSwitch PARAM */));
    tmp596 = LessZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[27]] /* disk.twoFaceDiskSection1.diskSection1.conduction_fuel.tSwitch PARAM */), tmp597, tmp598, data->simulationInfo->storedRelations[98]);
    data->simulationInfo->relations[start_index] = tmp596;
    current_index++;
  } else {
    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1332]] /* tShutdown PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[6]] /* AtmosphereFuelDisk1.FuelGapConductor.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[2]] /* AtmosphereFuelDisk.FuelGapConductor.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[412]] /* disk.twoFaceDiskSection12.diskSection2.conduction_shield2.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[403]] /* disk.twoFaceDiskSection12.diskSection2.conduction_TPV.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[409]] /* disk.twoFaceDiskSection12.diskSection2.conduction_shield.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[406]] /* disk.twoFaceDiskSection12.diskSection2.conduction_fuel.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[360]] /* disk.twoFaceDiskSection12.diskSection1.conduction_shield2.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[351]] /* disk.twoFaceDiskSection12.diskSection1.conduction_TPV.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[357]] /* disk.twoFaceDiskSection12.diskSection1.conduction_shield.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[354]] /* disk.twoFaceDiskSection12.diskSection1.conduction_fuel.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[303]] /* disk.twoFaceDiskSection11.diskSection2.conduction_shield2.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[294]] /* disk.twoFaceDiskSection11.diskSection2.conduction_TPV.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[300]] /* disk.twoFaceDiskSection11.diskSection2.conduction_shield.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[297]] /* disk.twoFaceDiskSection11.diskSection2.conduction_fuel.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[251]] /* disk.twoFaceDiskSection11.diskSection1.conduction_shield2.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[242]] /* disk.twoFaceDiskSection11.diskSection1.conduction_TPV.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[248]] /* disk.twoFaceDiskSection11.diskSection1.conduction_shield.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[245]] /* disk.twoFaceDiskSection11.diskSection1.conduction_fuel.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[194]] /* disk.twoFaceDiskSection10.diskSection2.conduction_shield2.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[185]] /* disk.twoFaceDiskSection10.diskSection2.conduction_TPV.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[191]] /* disk.twoFaceDiskSection10.diskSection2.conduction_shield.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[188]] /* disk.twoFaceDiskSection10.diskSection2.conduction_fuel.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[142]] /* disk.twoFaceDiskSection10.diskSection1.conduction_shield2.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[133]] /* disk.twoFaceDiskSection10.diskSection1.conduction_TPV.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[139]] /* disk.twoFaceDiskSection10.diskSection1.conduction_shield.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[136]] /* disk.twoFaceDiskSection10.diskSection1.conduction_fuel.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1284]] /* disk.twoFaceDiskSection9.diskSection2.conduction_shield2.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1275]] /* disk.twoFaceDiskSection9.diskSection2.conduction_TPV.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1281]] /* disk.twoFaceDiskSection9.diskSection2.conduction_shield.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1278]] /* disk.twoFaceDiskSection9.diskSection2.conduction_fuel.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1232]] /* disk.twoFaceDiskSection9.diskSection1.conduction_shield2.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1223]] /* disk.twoFaceDiskSection9.diskSection1.conduction_TPV.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1229]] /* disk.twoFaceDiskSection9.diskSection1.conduction_shield.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1226]] /* disk.twoFaceDiskSection9.diskSection1.conduction_fuel.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1175]] /* disk.twoFaceDiskSection8.diskSection2.conduction_shield2.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1166]] /* disk.twoFaceDiskSection8.diskSection2.conduction_TPV.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1172]] /* disk.twoFaceDiskSection8.diskSection2.conduction_shield.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1169]] /* disk.twoFaceDiskSection8.diskSection2.conduction_fuel.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1123]] /* disk.twoFaceDiskSection8.diskSection1.conduction_shield2.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1114]] /* disk.twoFaceDiskSection8.diskSection1.conduction_TPV.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1120]] /* disk.twoFaceDiskSection8.diskSection1.conduction_shield.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1117]] /* disk.twoFaceDiskSection8.diskSection1.conduction_fuel.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1066]] /* disk.twoFaceDiskSection7.diskSection2.conduction_shield2.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1057]] /* disk.twoFaceDiskSection7.diskSection2.conduction_TPV.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1063]] /* disk.twoFaceDiskSection7.diskSection2.conduction_shield.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1060]] /* disk.twoFaceDiskSection7.diskSection2.conduction_fuel.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1014]] /* disk.twoFaceDiskSection7.diskSection1.conduction_shield2.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1005]] /* disk.twoFaceDiskSection7.diskSection1.conduction_TPV.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1011]] /* disk.twoFaceDiskSection7.diskSection1.conduction_shield.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[1008]] /* disk.twoFaceDiskSection7.diskSection1.conduction_fuel.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[957]] /* disk.twoFaceDiskSection6.diskSection2.conduction_shield2.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[948]] /* disk.twoFaceDiskSection6.diskSection2.conduction_TPV.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[954]] /* disk.twoFaceDiskSection6.diskSection2.conduction_shield.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[951]] /* disk.twoFaceDiskSection6.diskSection2.conduction_fuel.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[905]] /* disk.twoFaceDiskSection6.diskSection1.conduction_shield2.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[896]] /* disk.twoFaceDiskSection6.diskSection1.conduction_TPV.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[902]] /* disk.twoFaceDiskSection6.diskSection1.conduction_shield.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[899]] /* disk.twoFaceDiskSection6.diskSection1.conduction_fuel.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[848]] /* disk.twoFaceDiskSection5.diskSection2.conduction_shield2.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[839]] /* disk.twoFaceDiskSection5.diskSection2.conduction_TPV.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[845]] /* disk.twoFaceDiskSection5.diskSection2.conduction_shield.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[842]] /* disk.twoFaceDiskSection5.diskSection2.conduction_fuel.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[796]] /* disk.twoFaceDiskSection5.diskSection1.conduction_shield2.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[787]] /* disk.twoFaceDiskSection5.diskSection1.conduction_TPV.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[793]] /* disk.twoFaceDiskSection5.diskSection1.conduction_shield.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[790]] /* disk.twoFaceDiskSection5.diskSection1.conduction_fuel.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[739]] /* disk.twoFaceDiskSection4.diskSection2.conduction_shield2.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[730]] /* disk.twoFaceDiskSection4.diskSection2.conduction_TPV.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[736]] /* disk.twoFaceDiskSection4.diskSection2.conduction_shield.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[733]] /* disk.twoFaceDiskSection4.diskSection2.conduction_fuel.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[687]] /* disk.twoFaceDiskSection4.diskSection1.conduction_shield2.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[678]] /* disk.twoFaceDiskSection4.diskSection1.conduction_TPV.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[684]] /* disk.twoFaceDiskSection4.diskSection1.conduction_shield.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[681]] /* disk.twoFaceDiskSection4.diskSection1.conduction_fuel.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[630]] /* disk.twoFaceDiskSection3.diskSection2.conduction_shield2.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[621]] /* disk.twoFaceDiskSection3.diskSection2.conduction_TPV.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[627]] /* disk.twoFaceDiskSection3.diskSection2.conduction_shield.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[624]] /* disk.twoFaceDiskSection3.diskSection2.conduction_fuel.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[578]] /* disk.twoFaceDiskSection3.diskSection1.conduction_shield2.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[569]] /* disk.twoFaceDiskSection3.diskSection1.conduction_TPV.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[575]] /* disk.twoFaceDiskSection3.diskSection1.conduction_shield.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[572]] /* disk.twoFaceDiskSection3.diskSection1.conduction_fuel.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[521]] /* disk.twoFaceDiskSection2.diskSection2.conduction_shield2.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[512]] /* disk.twoFaceDiskSection2.diskSection2.conduction_TPV.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[518]] /* disk.twoFaceDiskSection2.diskSection2.conduction_shield.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[515]] /* disk.twoFaceDiskSection2.diskSection2.conduction_fuel.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[469]] /* disk.twoFaceDiskSection2.diskSection1.conduction_shield2.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[460]] /* disk.twoFaceDiskSection2.diskSection1.conduction_TPV.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[466]] /* disk.twoFaceDiskSection2.diskSection1.conduction_shield.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[463]] /* disk.twoFaceDiskSection2.diskSection1.conduction_fuel.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[85]] /* disk.twoFaceDiskSection1.diskSection2.conduction_shield2.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[76]] /* disk.twoFaceDiskSection1.diskSection2.conduction_TPV.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[82]] /* disk.twoFaceDiskSection1.diskSection2.conduction_shield.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[79]] /* disk.twoFaceDiskSection1.diskSection2.conduction_fuel.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[33]] /* disk.twoFaceDiskSection1.diskSection1.conduction_shield2.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[24]] /* disk.twoFaceDiskSection1.diskSection1.conduction_TPV.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[30]] /* disk.twoFaceDiskSection1.diskSection1.conduction_shield.tSwitch PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue < (data->simulationInfo->realParameter[data->simulationInfo->realParamsIndex[27]] /* disk.twoFaceDiskSection1.diskSection1.conduction_fuel.tSwitch PARAM */));
    current_index++;
  }
  
  return 0;
}

#if defined(__cplusplus)
}
#endif
