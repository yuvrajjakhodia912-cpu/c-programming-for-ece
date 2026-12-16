#include <stdio.h>
struct Student {
    int rollNumber;
    float marks;
    char grade;
};
int main()
{
    struct Student student1;
    printf("Size of int = %zu bytes\n", sizeof(int));
    printf("Size of float = %zu bytes\n", sizeof(float));
    printf("Size of char = %zu byte\n", sizeof(char));
    printf("Size of Student structure = %zu bytes\n", sizeof(student1));
    return 0;
}
