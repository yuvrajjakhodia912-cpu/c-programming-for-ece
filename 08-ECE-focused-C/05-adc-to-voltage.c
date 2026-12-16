#include <stdio.h>
int main()
{
    int adcValue;
    float referenceVoltage = 5.0;
    float voltage;
    printf("Enter ADC value (0-1023): ");
    scanf("%d", &adcValue);
    if (adcValue < 0 || adcValue > 1023) {
        printf("Invalid ADC value.\n");
    } else {
        voltage = (adcValue * referenceVoltage) / 1023.0;
        printf("ADC Value = %d\n", adcValue);
        printf("Input Voltage = %.2f V\n", voltage);
    }
    return 0;
}
