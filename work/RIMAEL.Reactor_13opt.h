#if defined(__cplusplus)
  extern "C" {
#endif
  int RIMAEL_Reactor_mayer(DATA* data, modelica_real** res, short*);
  int RIMAEL_Reactor_lagrange(DATA* data, modelica_real** res, short *, short *);
  int RIMAEL_Reactor_getInputVarIndicesInOptimization(DATA* data, int* input_var_indices);
  int RIMAEL_Reactor_pickUpBoundsForInputsInOptimization(DATA* data, modelica_real* min, modelica_real* max, modelica_real*nominal, modelica_boolean *useNominal, char ** name, modelica_real * start, modelica_real * startTimeOpt);
  int RIMAEL_Reactor_setInputData(DATA *data, const modelica_boolean file);
  int RIMAEL_Reactor_getTimeGrid(DATA *data, modelica_integer * nsi, modelica_real**t);
#if defined(__cplusplus)
}
#endif
