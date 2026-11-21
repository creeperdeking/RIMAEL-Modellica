/* Jacobians */
static _index_t one_dim[1] = { 1 };
static modelica_real nominal_data[1] = { 1.0 };
static modelica_real start_data[1]   = { 0.0 };
static modelica_real min_data[1]   = { -DBL_MAX };
static modelica_real max_data[1]   = { DBL_MAX };
static const REAL_ATTRIBUTE dummyREAL_ATTRIBUTE = {
  .unit = NULL,
  .displayUnit = NULL,
  .min = {
    .ndims     = 1,
    .dim_size  = one_dim,
    .data      = (void*) min_data,
    .flexible  = FALSE
  },
  .max = {
    .ndims     = 1,
    .dim_size  = one_dim,
    .data      = (void*) max_data,
    .flexible  = FALSE
  },
  .fixed = FALSE,
  .useNominal = FALSE,
  .nominal = {
    .ndims     = 1,
    .dim_size  = one_dim,
    .data      = (void*) nominal_data,
    .flexible  = FALSE
  },
  .start = {
    .ndims     = 1,
    .dim_size  = one_dim,
    .data      = (void*) start_data,
    .flexible  = FALSE
  }
};

#if defined(__cplusplus)
extern "C" {
#endif

/* Jacobian Variables */
#define RIMAEL_Reactor_INDEX_JAC_LSJac0 0
int RIMAEL_Reactor_functionJacLSJac0_column(DATA* data, threadData_t *threadData, JACOBIAN *thisJacobian, JACOBIAN *parentJacobian);
int RIMAEL_Reactor_initialAnalyticJacobianLSJac0(DATA* data, threadData_t *threadData, JACOBIAN *jacobian);
void RIMAEL_Reactor_JacLSJac0_DAG(DATA* data, threadData_t *threadData, JACOBIAN *jacobian);


#define RIMAEL_Reactor_INDEX_JAC_LSJac1 1
int RIMAEL_Reactor_functionJacLSJac1_column(DATA* data, threadData_t *threadData, JACOBIAN *thisJacobian, JACOBIAN *parentJacobian);
int RIMAEL_Reactor_initialAnalyticJacobianLSJac1(DATA* data, threadData_t *threadData, JACOBIAN *jacobian);
void RIMAEL_Reactor_JacLSJac1_DAG(DATA* data, threadData_t *threadData, JACOBIAN *jacobian);


#define RIMAEL_Reactor_INDEX_JAC_LSJac2 2
int RIMAEL_Reactor_functionJacLSJac2_column(DATA* data, threadData_t *threadData, JACOBIAN *thisJacobian, JACOBIAN *parentJacobian);
int RIMAEL_Reactor_initialAnalyticJacobianLSJac2(DATA* data, threadData_t *threadData, JACOBIAN *jacobian);
void RIMAEL_Reactor_JacLSJac2_DAG(DATA* data, threadData_t *threadData, JACOBIAN *jacobian);


#define RIMAEL_Reactor_INDEX_JAC_LSJac3 3
int RIMAEL_Reactor_functionJacLSJac3_column(DATA* data, threadData_t *threadData, JACOBIAN *thisJacobian, JACOBIAN *parentJacobian);
int RIMAEL_Reactor_initialAnalyticJacobianLSJac3(DATA* data, threadData_t *threadData, JACOBIAN *jacobian);
void RIMAEL_Reactor_JacLSJac3_DAG(DATA* data, threadData_t *threadData, JACOBIAN *jacobian);


#define RIMAEL_Reactor_INDEX_JAC_ADJ 4
int RIMAEL_Reactor_functionJacADJ_column(DATA* data, threadData_t *threadData, JACOBIAN *thisJacobian, JACOBIAN *parentJacobian);
int RIMAEL_Reactor_initialAnalyticJacobianADJ(DATA* data, threadData_t *threadData, JACOBIAN *jacobian);
void RIMAEL_Reactor_JacADJ_DAG(DATA* data, threadData_t *threadData, JACOBIAN *jacobian);


#define RIMAEL_Reactor_INDEX_JAC_H 5
int RIMAEL_Reactor_functionJacH_column(DATA* data, threadData_t *threadData, JACOBIAN *thisJacobian, JACOBIAN *parentJacobian);
int RIMAEL_Reactor_initialAnalyticJacobianH(DATA* data, threadData_t *threadData, JACOBIAN *jacobian);
void RIMAEL_Reactor_JacH_DAG(DATA* data, threadData_t *threadData, JACOBIAN *jacobian);


#define RIMAEL_Reactor_INDEX_JAC_F 6
int RIMAEL_Reactor_functionJacF_column(DATA* data, threadData_t *threadData, JACOBIAN *thisJacobian, JACOBIAN *parentJacobian);
int RIMAEL_Reactor_initialAnalyticJacobianF(DATA* data, threadData_t *threadData, JACOBIAN *jacobian);
void RIMAEL_Reactor_JacF_DAG(DATA* data, threadData_t *threadData, JACOBIAN *jacobian);


#define RIMAEL_Reactor_INDEX_JAC_D 7
int RIMAEL_Reactor_functionJacD_column(DATA* data, threadData_t *threadData, JACOBIAN *thisJacobian, JACOBIAN *parentJacobian);
int RIMAEL_Reactor_initialAnalyticJacobianD(DATA* data, threadData_t *threadData, JACOBIAN *jacobian);
void RIMAEL_Reactor_JacD_DAG(DATA* data, threadData_t *threadData, JACOBIAN *jacobian);


#define RIMAEL_Reactor_INDEX_JAC_C 8
int RIMAEL_Reactor_functionJacC_column(DATA* data, threadData_t *threadData, JACOBIAN *thisJacobian, JACOBIAN *parentJacobian);
int RIMAEL_Reactor_initialAnalyticJacobianC(DATA* data, threadData_t *threadData, JACOBIAN *jacobian);
void RIMAEL_Reactor_JacC_DAG(DATA* data, threadData_t *threadData, JACOBIAN *jacobian);


#define RIMAEL_Reactor_INDEX_JAC_B 9
int RIMAEL_Reactor_functionJacB_column(DATA* data, threadData_t *threadData, JACOBIAN *thisJacobian, JACOBIAN *parentJacobian);
int RIMAEL_Reactor_initialAnalyticJacobianB(DATA* data, threadData_t *threadData, JACOBIAN *jacobian);
void RIMAEL_Reactor_JacB_DAG(DATA* data, threadData_t *threadData, JACOBIAN *jacobian);


#define RIMAEL_Reactor_INDEX_JAC_A 10
int RIMAEL_Reactor_functionJacA_column(DATA* data, threadData_t *threadData, JACOBIAN *thisJacobian, JACOBIAN *parentJacobian);
int RIMAEL_Reactor_initialAnalyticJacobianA(DATA* data, threadData_t *threadData, JACOBIAN *jacobian);
void RIMAEL_Reactor_JacA_DAG(DATA* data, threadData_t *threadData, JACOBIAN *jacobian);

#if defined(__cplusplus)
}
#endif
