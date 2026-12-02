
#include <stdio.h>

int main()
{
    int i, j;

    // Outer loop controls rows
    for (i = 1; i <= 5; i++)
    {
        // Inner loop controls columns
        for (j = 1; j <= 5; j++)
        {
            // Print stars on the boundary
            if (i == 1 || i == 5 || j == 1 || j == 5)
            {
                printf("* ");
            }
            else
            {
                printf("  ");
            }
        }

        // Move to the next row
        printf("\n");
    }

    return 0;
}
