/* Initialization */
#include "RIMAEL.Reactor_model.h"
#include "RIMAEL.Reactor_11mix.h"
#include "RIMAEL.Reactor_12jac.h"
#if defined(__cplusplus)
extern "C" {
#endif

void RIMAEL_Reactor_functionInitialEquations_0(DATA *data, threadData_t *threadData);
void RIMAEL_Reactor_functionInitialEquations_1(DATA *data, threadData_t *threadData);
void RIMAEL_Reactor_functionInitialEquations_2(DATA *data, threadData_t *threadData);

int RIMAEL_Reactor_functionInitialEquations(DATA *data, threadData_t *threadData)
{
  data->simulationInfo->discreteCall = 1;
  RIMAEL_Reactor_functionInitialEquations_0(data, threadData);
  RIMAEL_Reactor_functionInitialEquations_1(data, threadData);
  RIMAEL_Reactor_functionInitialEquations_2(data, threadData);
  data->simulationInfo->discreteCall = 0;
  
  return 0;
}

/* No RIMAEL_Reactor_functionInitialEquations_lambda0 function */

int RIMAEL_Reactor_functionRemovedInitialEquations(DATA *data, threadData_t *threadData)
{
  const int *equationIndexes = NULL;
  double res = 0.0;

  
  return 0;
}


#if defined(__cplusplus)
}
#endif
