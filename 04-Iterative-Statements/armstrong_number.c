
#include <stdio.h>
#include <math.h>

int main()
{
    int n, original, digit, count = 0;
    int sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    original = n;

    // Count the number of digits
    int temp = n;

    while (temp > 0)
    {
        count++;
        temp = temp / 10;
    }

    // Calculate the sum of powered digits
    temp = n;

    while (temp > 0)
    {
        digit = temp % 10;
        sum = sum + (int)pow(digit, count);
        temp = temp / 10;
    }

    // Check whether the number is Armstrong
    if (sum == original)
    {
        printf("Armstrong Number");
    }
    else
    {
        printf("Not an Armstrong Number");
    }

    return 0;
}
