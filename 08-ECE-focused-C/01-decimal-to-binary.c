#include <stdio.h>
int main()
{
    int number, remainder;
    int binary[32];
    int i = 0;
    printf("Enter a decimal number: ");
    scanf("%d", &number);
    if (number == 0) {
        printf("Binary number = 0\n");
        return 0;
    }
    while (number > 0) {
        remainder = number % 2;
        binary[i] = remainder;
        number = number / 2;
        i++;
    }
    printf("Binary number = ");
    for (i = i - 1; i >= 0; i--) {
        printf("%d", binary[i]);
    }
    printf("\n");
    return 0;
}
