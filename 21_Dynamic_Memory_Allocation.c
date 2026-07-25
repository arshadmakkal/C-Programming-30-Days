#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *number;

    // Allocate memory dynamically
    number = (int*)malloc(sizeof(int));

    // Check memory allocation
    if(number == Null)
    {
        printf("Memory allocation failed.\n");
        return 1;
    }

    // Store value
    *number = 250;

    // Display value
    printf("Stored Value: %d\n", *number);

    // Release memory
    free(number);

    printf("Memory released successfully.\n")

    return 0;
}
