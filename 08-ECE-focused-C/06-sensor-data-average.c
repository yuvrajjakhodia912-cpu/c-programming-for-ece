#include <stdio.h>
int main()
{
    float readings[5];
    float sum = 0, average;
    int i;
    printf("Enter 5 sensor readings:\n");
    for (i = 0; i < 5; i++) {
        printf("Reading %d: ", i + 1);
        scanf("%f", &readings[i]);
        sum = sum + readings[i];
    }
    average = sum / 5;
    printf("\nSensor Readings:\n");
    for (i = 0; i < 5; i++) {
        printf("%.2f ", readings[i]);
    }
    printf("\nAverage Sensor Reading = %.2f\n", average);
    return 0;
}
