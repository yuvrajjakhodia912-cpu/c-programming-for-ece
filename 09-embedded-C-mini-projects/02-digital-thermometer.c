#include <stdio.h>
int main()
{
    float temperature;
    printf("Digital Thermometer\n");
    printf("Enter temperature in Celsius: ");
    scanf("%f", &temperature);
    printf("\nTemperature = %.2f C\n", temperature);
    if (temperature > 40) {
        printf("WARNING: High temperature detected!\n");
    } else {
        printf("Temperature is normal.\n");
    }
    return 0;
}
