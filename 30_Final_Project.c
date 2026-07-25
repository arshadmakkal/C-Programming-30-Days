#include <stdio.h>

struct Student
{
    char name[50];
    int age;
    float marks;
};


void displayStudent(struct Student s)
{
    printf("\nStudent Details\n");
    printf("----------------\n");

    printf("Name: %s", s.name);
    printf("Age: %d\n", s.age);
    printf("Marks: %.2f\n", s.marks);
}


int main()
{
    struct Student students[100];

    int count;


    printf("How many students do you want to add? ");
    scanf("%d", &count);


    getchar();


    for(int i = 0; i < count; i++)
    {
        printf("\nEnter student %d name: ", i + 1);

        fgets(students[i].name,
              sizeof(students[i].name),
              stdin);


        printf("Enter age: ");
        scanf("%d", &students[i].age);


        printf("Enter marks: ");
        scanf("%f", &students[i].marks);


        getchar();
    }


    printf("\nAll Students\n");


    for(int i = 0; i < count; i++)
    {
        displayStudent(students[i]);
    }


    printf("\nCongratulations!\n");
    printf("You completed the 30 Days of C Programming Challenge!\n");


    return 0;
}
