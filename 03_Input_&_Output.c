#include <stdio.h>

int main()
{
    // Declaring variables
    char name[50];
    int age;

    // Ask user for name
    printf("What's your name: ");
    scanf("%s", name);

    // Ask user for age
    printf("What's your age: ");
    scanf("%d", &age);

    // Display information
    printf("Name: %s\n", name);
    printf("Age: %d\n", age);

    return 0;
}
