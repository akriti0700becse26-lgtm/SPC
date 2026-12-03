
#include <stdio.h>

// Function declaration
int multiply(int, int);

int main()
{
    int result;

    // Function calling
    result = multiply(5, 4);

    printf("Product = %d", result);

    return 0;
}

// Function definition
int multiply(int a, int b)
{
    int product = a * b;

    return product;
}
