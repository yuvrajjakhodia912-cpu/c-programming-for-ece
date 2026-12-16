#include <stdio.h>
int main()
{
    float onTime, totalTime, dutyCycle;
    printf("Enter ON time: ");
    scanf("%f", &onTime);
    printf("Enter total time: ");
    scanf("%f", &totalTime);
    if (totalTime <= 0 || onTime < 0 || onTime > totalTime) {
        printf("Invalid time values.\n");
    } else {
        dutyCycle = (onTime / totalTime) * 100;
        printf("PWM Duty Cycle = %.2f%%\n", dutyCycle);
    }
    return 0;
}
