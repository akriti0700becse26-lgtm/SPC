
#include <stdio.h>

// Function declaration
int add(int, int, int);

int main()
{
    int a = 10, b = 20, c = 30;
    int result;

    // Function calling
    result = add(a, b, c);

    printf("Sum = %d", result);

    return 0;
}

// Function definition
int add(int x, int y, int z)
{
    return x + y + z;
}
