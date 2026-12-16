#include <stdio.h>
int main()
{
    unsigned int a = 5;
    unsigned int result;
    result = ~a;
    printf("A = %u\n", a);
    printf("A after NOT = %u\n", result);
    return 0;
}
