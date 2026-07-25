#include <stdio.h>

int main()
{

    int number = 1;

    // Continue while condition is true
    while(number <= 5)
    {
        printf("Current Number: %d\n", number);

        // Update Value
        number++;
    }

    printf("Loop finished\n");
    return 0;
}
