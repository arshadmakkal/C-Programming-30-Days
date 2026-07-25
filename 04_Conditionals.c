#include <stdio.h>

int main()
{
    int age;

    // Ask user for age
    printf("Enter your age: ");
    scanf("%d", &age);

    // Check condition
    if(age >= 18)
    {
        printf("You are adult\n");
    }
    else
    {
        printf("You are a minor\n");
    }

    return 0;
}
