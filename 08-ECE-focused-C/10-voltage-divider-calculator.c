#include <stdio.h>
int main()
{
    float inputVoltage, r1, r2, outputVoltage;
    printf("Voltage Divider Calculator\n");
    printf("Enter input voltage (V): ");
    scanf("%f", &inputVoltage);
    printf("Enter R1 resistance (Ohms): ");
    scanf("%f", &r1);
    printf("Enter R2 resistance (Ohms): ");
    scanf("%f", &r2);
    if (r1 < 0 || r2 <= 0) {
        printf("Invalid resistor values.\n");
    } else {
        outputVoltage = inputVoltage * (r2 / (r1 + r2));
        printf("Output Voltage = %.2f V\n", outputVoltage);
    }
    return 0;
}
