#include <stdio.h>

int main()
{
    int marks[5];

    // Taking input
    for(int i = 0; i < 5; i++)
    {
        printf("Enter mark %d: ", i+1);
        scanf("%d", &marks[i]);
    }

    printf("\nMarks Entered:\n");

    // Displaying array values
    for(int i = 0; i < 5; i++)
    {
        printf("Mark %d: %d\n", i + 1, marks[i]);
    }

    return 0;
}
