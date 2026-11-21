#ifndef RIMAEL_Reactor__H
#define RIMAEL_Reactor__H
#include "meta/meta_modelica.h"
#include "util/modelica.h"
#include <stdio.h>
#include <stdlib.h>
#include <errno.h>

#include "simulation/simulation_runtime.h"
#ifdef __cplusplus
extern "C" {
#endif


DLLDirection
modelica_real omc_RIMAEL_mod360(threadData_t *threadData, modelica_real _x_deg);
DLLDirection
modelica_metatype boxptr_RIMAEL_mod360(threadData_t *threadData, modelica_metatype _x_deg);
static const MMC_DEFSTRUCTLIT(boxvar_lit_RIMAEL_mod360,2,0) {(void*) boxptr_RIMAEL_mod360,0}};
#define boxvar_RIMAEL_mod360 MMC_REFSTRUCTLIT(boxvar_lit_RIMAEL_mod360)


DLLDirection
modelica_real omc_RIMAEL_overlapArcLenDeg(threadData_t *threadData, modelica_real _a1_deg, modelica_real _b1_deg, modelica_real _a2_deg, modelica_real _b2_deg);
DLLDirection
modelica_metatype boxptr_RIMAEL_overlapArcLenDeg(threadData_t *threadData, modelica_metatype _a1_deg, modelica_metatype _b1_deg, modelica_metatype _a2_deg, modelica_metatype _b2_deg);
static const MMC_DEFSTRUCTLIT(boxvar_lit_RIMAEL_overlapArcLenDeg,2,0) {(void*) boxptr_RIMAEL_overlapArcLenDeg,0}};
#define boxvar_RIMAEL_overlapArcLenDeg MMC_REFSTRUCTLIT(boxvar_lit_RIMAEL_overlapArcLenDeg)


DLLDirection
modelica_real omc_RIMAEL_overlapInterval(threadData_t *threadData, modelica_real _a, modelica_real _b, modelica_real _c, modelica_real _d);
DLLDirection
modelica_metatype boxptr_RIMAEL_overlapInterval(threadData_t *threadData, modelica_metatype _a, modelica_metatype _b, modelica_metatype _c, modelica_metatype _d);
static const MMC_DEFSTRUCTLIT(boxvar_lit_RIMAEL_overlapInterval,2,0) {(void*) boxptr_RIMAEL_overlapInterval,0}};
#define boxvar_RIMAEL_overlapInterval MMC_REFSTRUCTLIT(boxvar_lit_RIMAEL_overlapInterval)
#include "RIMAEL.Reactor_model.h"


#ifdef __cplusplus
}
#endif
#endif
