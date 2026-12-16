#include <stdio.h>
struct Student {
    int rollNumber;
    float marks;
};
int main()
{
    struct Student student1;
    struct Student *pointer;
    student1.rollNumber = 101;
    student1.marks = 92.5;
    pointer = &student1;
    printf("Student Details\n");
    printf("Roll number = %d\n", pointer->rollNumber);
    printf("Marks = %.2f\n", pointer->marks);
    return 0;
}
