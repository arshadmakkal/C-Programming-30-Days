#include <stdio.h>

int main()
{
    int number = 100;

    int *pointer = &number;

    // Display value
    printf("Value of number: %d\n", number);

    // Display address
    printf("Memory address: %p\n", pointer);

    // Display value using pointer
    printf("Value using pointer: %d\n", *pointer);

    return 0;
}
