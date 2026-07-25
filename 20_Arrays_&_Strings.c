#include <stdio.h>
#include <string.h>

int main()
{
    char students[5][50];

    // Input names
    for(int i = 0; i < 5; i++)
    {
        printf("Enter Student %d Name: ", i+1);
        scanf("%s", students[i]);
    }

    printf("\nStudent List\n");
    printf("---------------\n");

    // Display names and length
    for(int i = 0; i < 5; i++)
    {
        printf("%s has %lu characters.\n",
            students[i],
            strlen(students[i]);
    }

    return 0;
}
