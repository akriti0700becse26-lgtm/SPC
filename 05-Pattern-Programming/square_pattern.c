
#include <stdio.h>

int main()
{
    int i, j;

    // Outer loop controls the rows
    for (i = 1; i <= 5; i++)
    {
        // Inner loop prints 5 stars in each row
        for (j = 1; j <= 5; j++)
        {
            printf("* ");
        }

        // Move to the next row
        printf("\n");
    }

    return 0;
}

