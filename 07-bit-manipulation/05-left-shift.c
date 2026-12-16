#include <stdio.h>
int main()
{
    unsigned int a = 5;
    unsigned int result;
    result = a << 1;
    printf("Original number = %u\n", a);
    printf("After left shift = %u\n", result);
    return 0;
}
