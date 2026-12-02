
#include <stdio.h>

int main()
{
    int n, i;
    int first = 0, second = 1, next;

    printf("Enter the number of terms: ");
    scanf("%d", &n);

    // Print the Fibonacci series
    for (i = 1; i <= n; i++)
    {
        printf("%d ", first);

        next = first + second;  // Add previous two numbers
        first = second;  // Update first number
        second = next;  // Update second number
    }

    return 0;
}
