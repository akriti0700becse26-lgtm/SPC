
#include <stdio.h>

// Function declaration
void checkEvenOdd(int);

int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    // Function calling
    checkEvenOdd(num);

    return 0;
}

// Function definition
void checkEvenOdd(int n)
{
    if (n % 2 == 0)
    {
        printf("Even number");
    }
    else
    {
        printf("Odd number");
    }
}
