#include <stdio.h>
struct Student {
    int rollNumber;
    float marks;
};
int main()
{
    struct Student students[3];
    int i, searchRoll, found = 0;
    for (i = 0; i < 3; i++) {
        printf("Enter roll number of student %d: ", i + 1);
        scanf("%d", &students[i].rollNumber);
        printf("Enter marks: ");
        scanf("%f", &students[i].marks);
    }
    printf("\nEnter roll number to search: ");
    scanf("%d", &searchRoll);
    for (i = 0; i < 3; i++) {
        if (students[i].rollNumber == searchRoll) {
            printf("\nStudent found!\n");
            printf("Roll number = %d\n", students[i].rollNumber);
            printf("Marks = %.2f\n", students[i].marks);
            found = 1;
            break;
        }
    }
    if (found == 0) {
        printf("Student not found.\n");
    }
    return 0;
}
