#include <stdio.h>

// Create Structure
struct Student
{
    char name[50];
    int age;
    float marks;
};

// Function to display student
void displayStudent(struct Student s)
{
    printf("\nStudent Information\n");
    printf("------------------\n");

    printf("Name: %s", s.name);
    printf("Age: %d\n", s.age);
    printf("Marks: %.2f\n", s.marks);
}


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

    // Function call
    displayStudent(student);

    return 0;
}
