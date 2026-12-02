
#include <stdio.h>

int main()
{
    int n, original, digit, reverse = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    original = n;  // Store the original number

    // Reverse the number
    while (n > 0)
    {
        digit = n % 10;  // Extract the last digit
        reverse = reverse * 10 + digit;
        n = n / 10;  // Remove the last digit
    }

    // Compare original and reversed numbers
    if (original == reverse)
    {
        printf("Palindrome Number");
    }
    else
    {
        printf("Not a Palindrome Number");
    }

    return 0;
}
