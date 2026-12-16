#include <stdio.h>
struct Student {
    int rollNumber;
    float marks;
};
int main()
{
    struct Student student1, student2;
    student1.rollNumber = 101;
    student1.marks = 92.5;
    student2 = student1;
    printf("First Student\n");
    printf("Roll number = %d\n", student1.rollNumber);
    printf("Marks = %.2f\n", student1.marks);
    printf("\nCopied Student\n");
    printf("Roll number = %d\n", student2.rollNumber);
    printf("Marks = %.2f\n", student2.marks);
    return 0;
}
