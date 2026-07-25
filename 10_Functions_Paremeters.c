#include <stdio.h>

// Function with parameters & Return value
int addnumbers(int a, int b)
{
    int sum;
    sum = a+b;
    return sum;
}

int main()
{
    int first_num;
    int second_num;
    int result;

    // Input first number
    printf("First num: ");
    scanf("%d", &first_num);

    // Input second number
    printf("First num: ");
    scanf("%d", &second_num);

    // Function call
    result = addnumbers(first_num, second_num);
    printf("Sum = %d\n", result);

    return 0;
}
