
#include <stdio.h>

int main()
{
    int n, digit, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    // Extract and add each digit
    while (n > 0)
    {
        digit = n % 10;  // Extract the last digit
        sum = sum + digit;  // Add digit to sum
        n = n / 10;  // Remove the last digit
    }

    printf("Sum of digits = %d", sum);

    return 0;
}
