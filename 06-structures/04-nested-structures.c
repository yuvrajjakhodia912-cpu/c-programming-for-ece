#include <stdio.h>
struct Address {
    char city[50];
    int pinCode;
};
struct Student {
    int rollNumber;
    float marks;
    struct Address address;
};
int main()
{
    struct Student student1;
    printf("Enter roll number: ");
    scanf("%d", &student1.rollNumber);
    printf("Enter marks: ");
    scanf("%f", &student1.marks);
    printf("Enter city: ");
    scanf("%49s", student1.address.city);
    printf("Enter PIN code: ");
    scanf("%d", &student1.address.pinCode);
    printf("\nStudent Details\n");
    printf("Roll number = %d\n", student1.rollNumber);
    printf("Marks = %.2f\n", student1.marks);
    printf("City = %s\n", student1.address.city);
    printf("PIN code = %d\n", student1.address.pinCode);
    return 0;
}
