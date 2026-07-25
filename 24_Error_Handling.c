#include <stdio.h>

int main()
{
    int numerator;
    int denominator;
    int result;

    printf("Enter numerator: ");
    scanf("%d", &numerator);

    printf("Enter denominator: ");
    scanf("%d", &denominator);

    // Error Checking
    if(denominator == 0)
    {
        printf("Error: Division by zero is not allowed.\n");
        return 1;
    }

    // Final Result
    result = numerator/denominator;

    printf("Result: %d\n", result);

    return 0;
}
