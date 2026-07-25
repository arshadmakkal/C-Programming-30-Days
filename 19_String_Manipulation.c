#include <stdio.h>
#include <string.h>

int main()
{
    char firstName[30];
    char lastName[30];
    char fullName[60];


    printf("Enter first name: ");
    scanf("%s", firstName);


    printf("Enter last name: ");
    scanf("%s", lastName);


    // Copy first name
    strcpy(fullName, firstName);


    // Add space
    strcat(fullName, " ");


    // Add last name
    strcat(fullName, lastName);


    printf("\nFull Name: %s\n", fullName);


    printf("Length: %lu\n", strlen(fullName));


    return 0;
}
