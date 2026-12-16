#include <stdio.h>
struct Sensor {
    float temperature;
    float voltage;
    float current;
};
int main()
{
    struct Sensor sensor1;
    printf("Enter temperature (C): ");
    scanf("%f", &sensor1.temperature);
    printf("Enter voltage (V): ");
    scanf("%f", &sensor1.voltage);
    printf("Enter current (A): ");
    scanf("%f", &sensor1.current);
    printf("\nSensor Readings\n");
    printf("Temperature = %.2f C\n", sensor1.temperature);
    printf("Voltage = %.2f V\n", sensor1.voltage);
    printf("Current = %.2f A\n", sensor1.current);
    return 0;
}
