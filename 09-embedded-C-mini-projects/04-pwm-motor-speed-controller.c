#include <stdio.h>
int main()
{
    float dutyCycle, motorSpeed;
    float maximumSpeed = 2000;
    printf("PWM Motor Speed Controller\n");
    printf("Enter PWM Duty Cycle (0-100): ");
    scanf("%f", &dutyCycle);
    if (dutyCycle < 0 || dutyCycle > 100) {
        printf("Invalid duty cycle.\n");
    } else {
        motorSpeed = (dutyCycle * maximumSpeed) / 100;
        printf("PWM Duty Cycle = %.2f%%\n", dutyCycle);
        printf("Motor Speed = %.2f RPM\n", motorSpeed);
        if (dutyCycle == 0) {
            printf("Motor is OFF.\n");
        } else {
            printf("Motor is running.\n");
        }
    }
    return 0;
}
