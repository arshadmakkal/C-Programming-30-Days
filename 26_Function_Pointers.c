#include <stdio.h>

// Addition Function
int add(int a, int b)
{
    return a + b;
}

// Subtraction Function
int subtract(int a, int b)
{
    return a - b;
}

int main()
{
    int number1 = 20;
    int number2 = 10;

    // Function pointer
    int (*operation)(int, int);

    // Point to add function
    operation = add;
    printf("Addition: %d\n",
           operation(number1, number2));

    // Point to subtract function
    operation = subtract;
    printf("Subtraction: %d\n",
        operation(number1, number2));

    return 0;
}
