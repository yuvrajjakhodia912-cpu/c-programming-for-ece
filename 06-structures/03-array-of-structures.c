#include <stdio.h>
struct Student {
    int rollNumber;
    float marks;
};
int main()
{
    struct Student students[3];
    int i;
    for (i = 0; i < 3; i++) {
        printf("Enter details of student %d\n", i + 1);
        printf("Enter roll number: ");
        scanf("%d", &students[i].rollNumber);
        printf("Enter marks: ");
        scanf("%f", &students[i].marks);
    }
    printf("\nStudent Details\n");
    for (i = 0; i < 3; i++) {
        printf("\nStudent %d\n", i + 1);
        printf("Roll number = %d\n", students[i].rollNumber);
        printf("Marks = %.2f\n", students[i].marks);
    }
    return 0;
}
