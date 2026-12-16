#include <stdio.h>
int main()
{
    unsigned int a = 20;
    unsigned int result;
    result = a >> 1;
    printf("Original number = %u\n", a);
    printf("After right shift = %u\n", result);
    return 0;
}
