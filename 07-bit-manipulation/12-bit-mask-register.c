#include <stdio.h>
int main()
{
    unsigned int registerValue = 0;
    printf("Initial register = %u\n", registerValue);
    registerValue = registerValue | (1U << 0);
    printf("After enabling bit 0 = %u\n", registerValue);
    registerValue = registerValue | (1U << 2);
    printf("After enabling bit 2 = %u\n", registerValue);
    registerValue = registerValue & ~(1U << 0);
    printf("After disabling bit 0 = %u\n", registerValue);
    return 0;
}
