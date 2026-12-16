#include <stdio.h>
int main()
{
    char name[] = "Yuvraj";
    char *pointer;
    pointer = name;
    printf("String using pointer: %s\n", pointer);
    printf("First character: %c\n", *pointer);
    printf("Second character: %c\n", *(pointer + 1));
    printf("Third character: %c\n", *(pointer + 2));
    return 0;
}
