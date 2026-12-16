#include <stdio.h>
int main()
{
    int number = 10;
    int *pointer;
    int **pointer2;
    pointer = &number;
    pointer2 = &pointer;
    printf("Value of number = %d\n", number);
    printf("Value using pointer = %d\n", *pointer);
    printf("Value using pointer to pointer = %d\n", **pointer2);
    return 0;
}
