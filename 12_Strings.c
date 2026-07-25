#include <stdio.h>

int main()
{
    char fullName[50];

    // Ask user for name
    printf("Enter full name: ");

    fgets(fullName, sizeof(fullName),stdin);

    // Display name
    printf("\nHello, %s", fullName);

    printf("Welcome to Day 12 of C programming Challenge.\n");

    return 0;
}
