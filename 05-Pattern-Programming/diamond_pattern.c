
#include <stdio.h>

int main()
{
    int i, j, k;

    // Upper half of the diamond
    for (i = 1; i <= 5; i++)
    {
        // Print spaces
        for (j = 1; j <= 5 - i; j++)
        {
            printf(" ");
        }

        // Print stars
        for (k = 1; k <= 2 * i - 1; k++)
        {
            printf("*");
        }

        printf("\n");
    }

    // Lower half of the diamond
    for (i = 4; i >= 1; i--)
    {
        // Print spaces
        for (j = 1; j <= 5 - i; j++)
        {
            printf(" ");
        }

        // Print stars
        for (k = 1; k <= 2 * i - 1; k++)
        {
            printf("*");
        }

        printf("\n");
    }

    return 0;
}
