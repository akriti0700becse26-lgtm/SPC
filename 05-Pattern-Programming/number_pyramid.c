
#include <stdio.h>

int main()
{
    int i, j, space;
    int n = 5;

    for (i = 1; i <= n; i++)
    {
        // Print spaces
        for (space = 1; space <= n - i; space++)
        {
            printf("  ");
        }

        // Print numbers
        for (j = 1; j <= i; j++)
        {
            printf("%d ", j);
        }

        printf("\n");
    }

    return 0;
}
