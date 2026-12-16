#include <stdio.h>
int main()
{
    unsigned int number = 5;
    int position = 0;
    printf("Original number = %u\n", number);
    number = number & ~(1U << position);
    printf("Number after clearing bit = %u\n", number);
    return 0;
}
