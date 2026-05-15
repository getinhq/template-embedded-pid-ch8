#include <stdio.h>
float pid_step(float setpoint, float measured, float *integral, float prev_err, float kp, float ki, float kd);
int main(void) {
    float i=0;
    float u = pid_step(100, 0, &i, 0, 1, 0, 0);
    if (u <= 0) return 1;
    puts("ok");
    return 0;
}
