#include <stdio.h>
int main()
{
    int choice;
    int ledState = 0;
    printf("UART MENU SYSTEM\n");
    printf("----------------\n");
    printf("1. LED ON\n");
    printf("2. LED OFF\n");
    printf("3. System Status\n");
    printf("Enter command: ");
    scanf("%d", &choice);
    if (choice == 1) {
        ledState = 1;
        printf("Command received: LED ON\n");
    } else if (choice == 2) {
        ledState = 0;
        printf("Command received: LED OFF\n");
    } else if (choice == 3) {
        printf("System Status:\n");
        if (ledState == 1) {
            printf("LED is ON.\n");
        } else {
            printf("LED is OFF.\n");
        }
    } else {
        printf("Invalid command.\n");
    }
    return 0;
}
