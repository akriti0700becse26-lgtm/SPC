
#include <stdio.h>

// Function declaration
int add(int, int);

int main()
{
    int a = 10, b = 20, result;

    // Function calling
    result = add(a, b);

    printf("Sum = %d", result);

    return 0;
}

// Function definition
int add(int x, int y)
{
    return x + y;
}
