
#include <stdio.h>

// Function declaration
int largest(int, int);

int main()
{
    int num1, num2, result;

    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    // Function calling
    result = largest(num1, num2);

    printf("Largest number = %d", result);

    return 0;
}

// Function definition
int largest(int a, int b)
{
    if (a > b)
    {
        return a;
    }
    else
    {
        return b;
    }
}
