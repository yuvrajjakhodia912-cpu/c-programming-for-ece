#include <stdio.h>
void displayArray(int *pointer, int size)
{
    int i;
    for (i = 0; i < size; i++) {
        printf("%d ", *(pointer + i));
    }
}
int main()
{
    int numbers[5] = {10, 20, 30, 40, 50};
    printf("Array elements: ");
    displayArray(numbers, 5);
    printf("\n");
    return 0;
}
