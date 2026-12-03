
#include <stdio.h>

// Function declaration
void printNumbers(int n);

int main()
{
    int n;

    printf("Enter the value of N: ");
    scanf("%d", &n);

    printNumbers(n);

    return 0;
}

// Function definition
void printNumbers(int n)
{
    if (n > 0)
    {
        printNumbers(n - 1);
        printf("%d\n", n);
    }
}
