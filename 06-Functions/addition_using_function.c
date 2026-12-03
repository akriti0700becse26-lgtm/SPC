
#include <stdio.h>

// Function declaration
int addition(int, int);

int main()
{
    int num1, num2, result;

    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    // Function calling
    result = addition(num1, num2);

    printf("Sum = %d", result);

    return 0;
}

// Function definition
int addition(int a, int b)
{
    return a + b;
}
