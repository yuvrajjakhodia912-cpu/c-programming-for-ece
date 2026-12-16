#include <stdio.h>
struct Student {
    int rollNumber;
    float marks;
};
int main()
{
    struct Student student1;
    student1.rollNumber = 101;
    student1.marks = 85.5;
    printf("Student roll number = %d\n", student1.rollNumber);
    printf("Student marks = %.2f\n", student1.marks);
    return 0;
}
