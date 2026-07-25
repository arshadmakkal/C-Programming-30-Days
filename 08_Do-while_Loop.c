#include <stdio.h>

int main()
{

    int number = 1;

    // First runs code block
    do
    {
        printf("Current Number: %d\n", number);

        // Update Value
        number++;
    }
    // Checks condition
    while(number <= 5);

    printf("Loop finished\n");
    return 0;
}
