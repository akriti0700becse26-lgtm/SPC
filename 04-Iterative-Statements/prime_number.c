
#include <stdio.h>

int main()
{
    int n, i, count = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    // Check how many factors the number has
    for (i = 1; i <= n; i++)
    {
        if (n % i == 0)
        {
            count++;  // Increase count if i is a factor
        }
    }

    // A prime number has exactly two factors
    if (n > 1 && count == 2)
    {
        printf("%d is a Prime Number", n);
    }
    else
    {
        printf("%d is not a Prime Number", n);
    }

    return 0;
}
