#include <stdio.h>

int main()
{
    int choice = 0;

    // Menu
    while(choice != 3)
    {
        printf("\n----- MENU -----\n");
        printf("1. Say Hello\n");
        printf("2. Show Number\n");
        printf("3. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

    // Conditions
    if(choice == 1)
    {
        printf("Hello! Welcome to Day 17.\n");
    }

    else if(choice == 2)
    {
        int number;

        printf("Enter a number: ");
        scanf("%d", &number);

        printf("You entered: %d\n", number);
    }

    else if(choice == 3)
    {
        printf("Program closed successfully.\n");
    }

    else
    {
        printf("Invalid choice\n");
    }
    }

    return 0;
}
