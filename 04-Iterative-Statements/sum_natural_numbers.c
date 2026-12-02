
#include <stdio.h>

int main()
{
    int n, i, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    // Loop from 1 to n
    for (i = 1; i <= n; i++)
    {
        sum = sum + i;  // Add each number to sum
    }

    printf("Sum = %d", sum);

    return 0;
}
