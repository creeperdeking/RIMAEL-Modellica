/* Live channel for one running RIMAEL.Reactor process.
 * The solver calls rimael_live_exchange at each communication sample.
 * Power and disk speed are read from the control file; temperatures are
 * appended to the state file; the call then sleeps so model time tracks
 * wall time times the requested scale.
 */
#include <locale.h>
#include <stdio.h>
#include <time.h>

static int g_locale_ready = 0;
static int g_have = 0;
static double g_last_sim = -1.0;
static double g_power = 0.0;
static double g_rps = 0.0;

static double wall_sec(void) {
  struct timespec ts;
  clock_gettime(CLOCK_MONOTONIC, &ts);
  return (double)ts.tv_sec + (double)ts.tv_nsec * 1e-9;
}

static void sleep_sec(double seconds) {
  struct timespec req;
  if (seconds <= 0.0) return;
  req.tv_sec = (time_t)seconds;
  req.tv_nsec = (long)((seconds - (double)req.tv_sec) * 1e9);
  if (req.tv_nsec < 0) req.tv_nsec = 0;
  nanosleep(&req, 0);
}

static int read_control(const char* path, double* power, double* rps, double* scale, int* run) {
  double p, w, sc;
  int rn;
  FILE* in = fopen(path, "r");
  if (!in) return 0;
  if (fscanf(in, "%lf %lf %lf %d", &p, &w, &sc, &rn) != 4) {
    fclose(in);
    return 0;
  }
  fclose(in);
  if (p < 0.0) p = 0.0;
  if (p > 1e9) p = 1e9;
  if (w < 0.0) w = 0.0;
  if (w > 20.0) w = 20.0;
  if (sc < 1.0) sc = 1.0;
  if (sc > 60.0) sc = 60.0;
  *power = p;
  *rps = w;
  *scale = sc;
  *run = rn ? 1 : 0;
  return 1;
}

static void publish_command(
  const char* controlPath,
  double fallbackPower,
  double fallbackRps,
  double enabled,
  double* powerW,
  double* rps,
  double* stopReq
) {
  double scale = 1.0;
  int run = 1;
  if (!g_locale_ready) {
    setlocale(LC_NUMERIC, "C");
    g_locale_ready = 1;
  }
  if (enabled < 0.5) {
    *powerW = fallbackPower;
    *rps = fallbackRps;
    *stopReq = 0.0;
    return;
  }
  if (!g_have) {
    g_power = fallbackPower;
    g_rps = fallbackRps;
    g_have = 1;
  }
  read_control(controlPath, &g_power, &g_rps, &scale, &run);
  *powerW = g_power;
  *rps = g_rps;
  *stopReq = run ? 0.0 : 1.0;
}

void rimael_live_read(
  const char* controlPath,
  double fallbackPower,
  double fallbackRps,
  double enabled,
  double* powerW,
  double* rps,
  double* stopReq
) {
  publish_command(controlPath, fallbackPower, fallbackRps, enabled, powerW, rps, stopReq);
}

/* Write the fuel power that is actually applied, then pace wall time.
 * A command of 0 is recorded as decay heat, which the caller passes in. */
void rimael_live_commit(
  const char* controlPath,
  const char* statePath,
  double simTime,
  double reportPower,
  double reportRps,
  double enabled,
  double fuelK,
  double shellK,
  double shieldK,
  double s0, double s1, double s2, double s3, double s4, double s5,
  double s6, double s7, double s8, double s9, double s10, double s11,
  double* powerW,
  double* rps,
  double* stopReq
) {
  double scale = 1.0;
  int run = 1;
  double remain;
  double dSim;
  FILE* out;
  if (enabled < 0.5) {
    *powerW = reportPower;
    *rps = reportRps;
    *stopReq = 0.0;
    return;
  }
  out = fopen(statePath, "a");
  if (out) {
    fprintf(out, "%.6f %.8g %.8g %.6f %.6f %.6f %.6f %.6f %.6f %.6f %.6f %.6f %.6f %.6f %.6f %.6f %.6f %.6f\n",
      simTime, reportPower, reportRps, fuelK, shellK, shieldK,
      s0, s1, s2, s3, s4, s5, s6, s7, s8, s9, s10, s11);
    fflush(out);
    fclose(out);
  }
  if (!read_control(controlPath, &g_power, &g_rps, &scale, &run)) {
    scale = 1.0;
    run = 1;
  }
  if (g_last_sim < 0.0) {
    g_last_sim = simTime;
    publish_command(controlPath, reportPower, reportRps, enabled, powerW, rps, stopReq);
    return;
  }
  dSim = simTime - g_last_sim;
  g_last_sim = simTime;
  if (dSim > 1e-9 && run) {
    remain = dSim / scale;
    while (remain > 0.0 && run) {
      double slice = remain > 0.05 ? 0.05 : remain;
      sleep_sec(slice);
      remain -= slice;
      read_control(controlPath, &g_power, &g_rps, &scale, &run);
    }
  }
  publish_command(controlPath, reportPower, reportRps, enabled, powerW, rps, stopReq);
}
