
#include <stdio.h>

// Function declaration
int isPrime(int);

int main()
{
    int num, result;

    printf("Enter a number: ");
    scanf("%d", &num);

    // Function calling
    result = isPrime(num);

    if (result == 1)
    {
        printf("Prime number");
    }
    else
    {
        printf("Not a prime number");
    }

    return 0;
}

// Function definition
int isPrime(int n)
{
    int i;

    if (n <= 1)
    {
        return 0;
    }

    for (i = 2; i <= n / 2; i++)
    {
        if (n % i == 0)
        {
            return 0;
        }
    }

    return 1;
}
