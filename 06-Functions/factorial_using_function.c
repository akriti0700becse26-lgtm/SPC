
#include <stdio.h>

// Function declaration
int factorial(int);

int main()
{
    int num, result;

    printf("Enter a number: ");
    scanf("%d", &num);

    // Function calling
    result = factorial(num);

    printf("Factorial = %d", result);

    return 0;
}

// Function definition
int factorial(int n)
{
    int fact = 1;

    for (int i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    return fact;
}
