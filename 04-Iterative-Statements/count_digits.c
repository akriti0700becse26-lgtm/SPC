
#include <stdio.h>

int main()
{
    int n, count = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    // Count the digits
    while (n > 0)
    {
        n = n / 10;  // Remove the last digit
        count++;    // Increase the digit count
    }

    printf("Number of digits = %d", count);

    return 0;
}
