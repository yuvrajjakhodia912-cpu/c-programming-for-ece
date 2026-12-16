#include <stdio.h>
struct Student {
    int rollNumber;
    float marks;
};
void displayStudent(struct Student s)
{
    printf("\nStudent Details\n");
    printf("Roll number = %d\n", s.rollNumber);
    printf("Marks = %.2f\n", s.marks);
}
int main()
{
    struct Student student1;
    printf("Enter roll number: ");
    scanf("%d", &student1.rollNumber);
    printf("Enter marks: ");
    scanf("%f", &student1.marks);
    displayStudent(student1);
    return 0;
}
