
#include <stdio.h>

int main()
{
    int n, digit, reverse = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    // Repeat until all digits are processed
    while (n > 0)
    {
        digit = n % 10;  // Extract the last digit
        reverse = reverse * 10 + digit;  // Build reversed number
        n = n / 10;  // Remove the last digit
    }

    printf("Reversed number = %d", reverse);

    return 0;
}
