
#include <stdio.h>

int main()
{
    int i, j, k;

    // Outer loop controls the rows
    for (i = 1; i <= 5; i++)
    {
        // Print spaces before the stars
        for (j = 1; j <= 5 - i; j++)
        {
            printf(" ");
        }

        // Print stars
        for (k = 1; k <= 2 * i - 1; k++)
        {
            printf("*");
        }

        // Move to the next row
        printf("\n");
    }

    return 0;
}
