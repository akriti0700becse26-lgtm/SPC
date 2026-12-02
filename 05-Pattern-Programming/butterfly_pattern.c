
#include <stdio.h>

int main()
{
    int i, j, space;
    int n = 5;

    // Upper half
    for (i = 1; i <= n; i++)
    {
        // Left stars
        for (j = 1; j <= i; j++)
        {
            printf("* ");
        }

        // Middle spaces
        for (space = 1; space <= 2 * (n - i); space++)
        {
            printf("  ");
        }

        // Right stars
        for (j = 1; j <= i; j++)
        {
            printf("* ");
        }

        printf("\n");
    }

    // Lower half
    for (i = n; i >= 1; i--)
    {
        // Left stars
        for (j = 1; j <= i; j++)
        {
            printf("* ");
        }

        // Middle spaces
        for (space = 1; space <= 2 * (n - i); space++)
        {
            printf("  ");
        }

        // Right stars
        for (j = 1; j <= i; j++)
        {
            printf("* ");
        }

        printf("\n");
    }

    return 0;
}
