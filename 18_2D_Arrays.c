#include <stdio.h>

int main()
{
    int marks[2][3];

    // Taking input
    for(int row = 0; row < 2; row++)
    {
        printf("Enter marks for student %d\n", row + 1);

        for(int column = 0; column < 3; column++)
        {
            printf("Subject %d:", column + 1);
            scanf("%d", &marks[row][column]);
        }
    }

    printf("\nMarks Table\n");

    // Displaying Values
    for(int row = 0; row < 2; row++)
    {
        for(int column = 0; column < 3; column++)
        {
            printf("%d ", marks[row][column]);
        }

    printf("\n");
    }

    return 0;
}
