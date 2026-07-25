#include <stdio.h>


int main()
{
    int numbers[5] = {45, 10, 25, 60, 15};

    int search = 25;
    int found = 0;


    // Bubble sort
    for(int i = 0; i < 5; i++)
    {
        for(int j = 0; j < 4; j++)
        {
            if(numbers[j] > numbers[j + 1])
            {
                int temp = numbers[j];

                numbers[j] = numbers[j + 1];

                numbers[j + 1] = temp;
            }
        }
    }


    printf("Sorted Numbers:\n");


    for(int i = 0; i < 5; i++)
    {
        printf("%d ", numbers[i]);
    }


    printf("\n");


    // Linear search
    for(int i = 0; i < 5; i++)
    {
        if(numbers[i] == search)
        {
            found = 1;
            break;
        }
    }


    if(found)
    {
        printf("Number found.\n");
    }
    else
    {
        printf("Number not found.\n");
    }


    return 0;
}
