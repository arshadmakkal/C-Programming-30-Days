#include <stdio.h>
#include <stdlib.h>


int main()
{
    int size;

    printf("Enter array size: ");
    scanf("%d", &size);

    // Dynamic memory allocation
    int *numbers = (int*)malloc(size * sizeof(int));

    if(numbers == NULL)
    {
        printf("Memory allocation failed.\n");
        return 1;
    }


    // Taking values
    for(int i = 0; i < size; i++)
    {
        printf("Enter number %d: ", i + 1);
        scanf("%d", &numbers[i]);
    }


    printf("\nArray Values:\n");


    // Display values
    for(int i = 0; i < size; i++)
    {
        printf("%d\n", numbers[i]);
    }


    // Free memory
    free(numbers);


    return 0;
}
