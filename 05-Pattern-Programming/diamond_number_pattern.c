
#include <stdio.h>

int main()
{
    int i, j, space;
    int n = 5;

    // Upper half
    for (i = 1; i <= n; i++)
    {
        // Print leading spaces
        for (space = 1; space <= n - i; space++)
        {
            printf("  ");
        }

        // Print increasing numbers
        for (j = 1; j <= i; j++)
        {
            printf("%d ", j);
        }

        // Print decreasing numbers
        for (j = i - 1; j >= 1; j--)
        {
            printf("%d ", j);
        }

        printf("\n");
    }

    // Lower half
    for (i = n - 1; i >= 1; i--)
    {
        // Print leading spaces
        for (space = 1; space <= n - i; space++)
        {
            printf("  ");
        }

        // Print increasing numbers
        for (j = 1; j <= i; j++)
        {
            printf("%d ", j);
        }

        // Print decreasing numbers
        for (j = i - 1; j >= 1; j--)
        {
            printf("%d ", j);
        }

        printf("\n");
    }

    return 0;
}
