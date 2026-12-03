
#include <stdio.h>

// Function declaration
int square(int);

int main()
{
    int num, result;

    printf("Enter a number: ");
    scanf("%d", &num);

    // Function calling
    result = square(num);

    printf("Square = %d", result);

    return 0;
}

// Function definition
int square(int n)
{
    return n * n;
}
