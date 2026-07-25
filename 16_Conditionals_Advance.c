#include <stdio.h>

int main()
{
    int marks;

    // Ask user for marks
    printf("Enter your marks (0-100): ");
    scanf("%d", &marks);

    // Conditionals
    if(marks >= 90)
    {
        printf("Grade A\n");
    }
    else if(marks >= 80)
    {
        printf("Grade B\n");
    }
    else if(marks >= 70)
    {
        printf("Grade C\n");
    }
    else if(marks >= 60)
    {
        printf("Grade D\n");
    }
    else
    {
        printf("Failed\n");
    }

    return 0;
}
