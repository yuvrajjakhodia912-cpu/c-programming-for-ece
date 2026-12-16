#include <stdio.h>
int main()
{
    int ledState;
    printf("LED Control System\n");
    printf("Enter 1 to turn LED ON\n");
    printf("Enter 0 to turn LED OFF\n");
    printf("Enter your choice: ");
    scanf("%d", &ledState);
    if (ledState == 1) {
        printf("LED is ON.\n");
    } else if (ledState == 0) {
        printf("LED is OFF.\n");
    } else {
        printf("Invalid input.\n");
    }
    return 0;
}
