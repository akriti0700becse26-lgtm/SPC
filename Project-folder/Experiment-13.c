#include <stdio.h>

int main()
{
    int n, rem, count = 0, reverse = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    while(n != 0)
    {
        rem = n % 10;

        reverse = reverse * 10 + rem;

        count++;

        n = n / 10;
    }

    printf("Number of digits = %d\n", count);
    printf("Reverse = %d", reverse);

    return 0;
}
