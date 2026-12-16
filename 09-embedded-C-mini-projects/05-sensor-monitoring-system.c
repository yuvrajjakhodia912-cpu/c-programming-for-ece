#include <stdio.h>
struct Sensor {
    int sensorID;
    float temperature[5];
};
float calculateAverage(float readings[], int size)
{
    int i;
    float sum = 0;
    for (i = 0; i < size; i++) {
        sum = sum + readings[i];
    }
    return sum / size;
}
float findHighest(float readings[], int size)
{
    int i;
    float highest = readings[0];
    for (i = 1; i < size; i++) {
        if (readings[i] > highest) {
            highest = readings[i];
        }
    }
    return highest;
}
int main()
{
    struct Sensor sensor1;
    int i, alert = 0;
    float average, highest;
    sensor1.sensorID = 101;
    printf("SENSOR MONITORING SYSTEM\n");
    printf("------------------------\n");
    for (i = 0; i < 5; i++) {
        printf("Enter temperature reading %d: ", i + 1);
        scanf("%f", &sensor1.temperature[i]);
        if (sensor1.temperature[i] > 40) {
            alert = 1;
        }
    }
    average = calculateAverage(sensor1.temperature, 5);
    highest = findHighest(sensor1.temperature, 5);
    printf("\nSensor ID = %d\n", sensor1.sensorID);
    printf("Temperature Readings:\n");
    for (i = 0; i < 5; i++) {
        printf("%.2f C ", sensor1.temperature[i]);
    }
    printf("\nAverage Temperature = %.2f C\n", average);
    printf("Highest Temperature = %.2f C\n", highest);
    if (alert == 1) {
        printf("WARNING: High temperature detected!\n");
    } else {
        printf("All temperature readings are normal.\n");
    }
    return 0;
}
