
#include <stdio.h>

int main()
{
    int i, j;

    // Outer loop controls the rows
    for (i = 5; i >= 1; i--)
    {
        // Inner loop prints stars
        for (j = 1; j <= i; j++)
        {
            printf("* ");
        }

        // Move to the next row
        printf("\n");
    }

    return 0;
}
