#include <stdio.h>
int main()
{
    unsigned int number = 5;
    int position = 0;
    if ((number & (1U << position)) != 0) {
        printf("Bit is SET (1).\n");
    } else {
        printf("Bit is CLEAR (0).\n");
    }
    return 0;
}
