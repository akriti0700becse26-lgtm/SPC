
#include <stdio.h>

// Function declaration
void add(int, int);

int main()
{
    int a = 10, b = 20;

    // Function calling
    add(a, b);

    return 0;
}

// Function definition
void add(int x, int y)
{
    int sum = x + y;

    printf("Sum = %d", sum);
}
