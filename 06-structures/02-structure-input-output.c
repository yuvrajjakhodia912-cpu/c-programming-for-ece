
#include <stdio.h>
struct Student {
    int rollNumber;
    float marks;
};
int main()
{
    struct Student student1;
    printf("Enter roll number: ");
    scanf("%d", &student1.rollNumber);
    printf("Enter marks: ");
    scanf("%f", &student1.marks);
    printf("\nStudent Details\n");
    printf("Roll number = %d\n", student1.rollNumber);
    printf("Marks = %.2f\n", student1.marks);
    return 0;
}
