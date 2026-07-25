#include <stdio.h>

// Create Structure
struct Student
{
    char name[50];
    int age;
    float marks;
};

int main()
{
    struct Student student;

    // Taking input
    printf("Enter your name: ");
    fgets(student.name,sizeof(student.name), stdin);

    printf("Enter your age: ");
    scanf("%d", &student.age);

    printf("Enter your marks: ");
    scanf("%f", &student.marks);


    // Display information
    printf("\nStudent Details\n");
    printf("-----------------\n");

    printf("Name: %s", student.name);
    printf("Age: %d\n", student.age);
    printf("Marks: %f\n", student.marks);

    return 0;
}
