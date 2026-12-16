#include <stdio.h>
int main()
{
    int digitalInput;
    printf("Enter digital input (0 or 1): ");
    scanf("%d", &digitalInput);
    if (digitalInput == 1) {
        printf("Digital Input: HIGH\n");
        printf("Button is PRESSED.\n");
        printf("LED is ON.\n");
    } else if (digitalInput == 0) {
        printf("Digital Input: LOW\n");
        printf("Button is NOT PRESSED.\n");
        printf("LED is OFF.\n");
    } else {
        printf("Invalid input. Enter only 0 or 1.\n");
    }
    return 0;
}
