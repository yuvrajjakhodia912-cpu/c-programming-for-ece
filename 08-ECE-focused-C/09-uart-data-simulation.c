#include <stdio.h>
int main()
{
    char receivedData[100];
    int i;
    printf("UART Data Reception Simulation\n");
    printf("Enter received data: ");
    scanf("%99s", receivedData);
    printf("\nReceived UART Data: ");
    for (i = 0; receivedData[i] != '\0'; i++) {
        printf("%c", receivedData[i]);
    }
    printf("\n");
    printf("Total characters received = %d\n", i);
    return 0;
}
