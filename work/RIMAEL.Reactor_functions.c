#include "omc_simulation_settings.h"
#include "RIMAEL.Reactor_functions.h"
#ifdef __cplusplus
extern "C" {
#endif

#include "RIMAEL.Reactor_includes.h"


DLLDirection
modelica_real omc_RIMAEL_mod360(threadData_t *threadData, modelica_real _x_deg)
{
  modelica_real _y_deg;
  modelica_real _CIRCLE;
  modelica_real tmp1;
  _tailrecursive: OMC_LABEL_UNUSED
  // _y_deg has no default value.
  _CIRCLE = 360.0;
  tmp1 = _CIRCLE;
  if (tmp1 == 0) {throwStreamPrint(threadData, "Division by zero %s in function context", "x_deg / CIRCLE");}
  _y_deg = _x_deg - ((_CIRCLE) * (floor((_x_deg) / tmp1)));
  _return: OMC_LABEL_UNUSED
  return _y_deg;
}
modelica_metatype boxptr_RIMAEL_mod360(threadData_t *threadData, modelica_metatype _x_deg)
{
  modelica_real tmp1;
  modelica_real _y_deg;
  modelica_metatype out_y_deg;
  tmp1 = mmc_unbox_real(_x_deg);
  _y_deg = omc_RIMAEL_mod360(threadData, tmp1);
  out_y_deg = mmc_mk_rcon(_y_deg);
  return out_y_deg;
}

DLLDirection
modelica_real omc_RIMAEL_overlapArcLenDeg(threadData_t *threadData, modelica_real _a1_deg, modelica_real _b1_deg, modelica_real _a2_deg, modelica_real _b2_deg)
{
  modelica_real _L_deg;
  modelica_real _CIRCLE;
  modelica_real _a1n;
  modelica_real _b1n;
  modelica_real _a2n;
  modelica_real _b2n;
  modelica_real _L1;
  modelica_real _A2;
  modelica_real _B2;
  _tailrecursive: OMC_LABEL_UNUSED
  // _L_deg has no default value.
  _CIRCLE = 360.0;
  // _a1n has no default value.
  // _b1n has no default value.
  // _a2n has no default value.
  // _b2n has no default value.
  // _L1 has no default value.
  // _A2 has no default value.
  // _B2 has no default value.
  _a1n = omc_RIMAEL_mod360(threadData, _a1_deg);

  _b1n = omc_RIMAEL_mod360(threadData, _b1_deg);

  _a2n = omc_RIMAEL_mod360(threadData, _a2_deg);

  _b2n = omc_RIMAEL_mod360(threadData, _b2_deg);

  _L1 = omc_RIMAEL_mod360(threadData, _b1n - _a1n);

  _A2 = omc_RIMAEL_mod360(threadData, _a2n - _a1n);

  _B2 = omc_RIMAEL_mod360(threadData, _b2n - _a1n);

  if((_B2 >= _A2))
  {
    _L_deg = omc_RIMAEL_overlapInterval(threadData, 0.0, _L1, _A2, _B2);
  }
  else
  {
    _L_deg = omc_RIMAEL_overlapInterval(threadData, 0.0, _L1, _A2, _CIRCLE) + omc_RIMAEL_overlapInterval(threadData, 0.0, _L1, 0.0, _B2);
  }

  if((_L1 <= 0.0))
  {
    _L_deg = 0.0;
  }
  _return: OMC_LABEL_UNUSED
  return _L_deg;
}
modelica_metatype boxptr_RIMAEL_overlapArcLenDeg(threadData_t *threadData, modelica_metatype _a1_deg, modelica_metatype _b1_deg, modelica_metatype _a2_deg, modelica_metatype _b2_deg)
{
  modelica_real tmp1;
  modelica_real tmp2;
  modelica_real tmp3;
  modelica_real tmp4;
  modelica_real _L_deg;
  modelica_metatype out_L_deg;
  tmp1 = mmc_unbox_real(_a1_deg);
  tmp2 = mmc_unbox_real(_b1_deg);
  tmp3 = mmc_unbox_real(_a2_deg);
  tmp4 = mmc_unbox_real(_b2_deg);
  _L_deg = omc_RIMAEL_overlapArcLenDeg(threadData, tmp1, tmp2, tmp3, tmp4);
  out_L_deg = mmc_mk_rcon(_L_deg);
  return out_L_deg;
}

DLLDirection
modelica_real omc_RIMAEL_overlapInterval(threadData_t *threadData, modelica_real _a, modelica_real _b, modelica_real _c, modelica_real _d)
{
  modelica_real _L;
  _tailrecursive: OMC_LABEL_UNUSED
  // _L has no default value.
  _L = fmax(0.0,fmin(_b,_d) - fmax(_a,_c));
  _return: OMC_LABEL_UNUSED
  return _L;
}
modelica_metatype boxptr_RIMAEL_overlapInterval(threadData_t *threadData, modelica_metatype _a, modelica_metatype _b, modelica_metatype _c, modelica_metatype _d)
{
  modelica_real tmp1;
  modelica_real tmp2;
  modelica_real tmp3;
  modelica_real tmp4;
  modelica_real _L;
  modelica_metatype out_L;
  tmp1 = mmc_unbox_real(_a);
  tmp2 = mmc_unbox_real(_b);
  tmp3 = mmc_unbox_real(_c);
  tmp4 = mmc_unbox_real(_d);
  _L = omc_RIMAEL_overlapInterval(threadData, tmp1, tmp2, tmp3, tmp4);
  out_L = mmc_mk_rcon(_L);
  return out_L;
}

#ifdef __cplusplus
}
#endif
