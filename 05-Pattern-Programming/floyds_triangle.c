
#include <stdio.h>

int main()
{
    int i, j, num = 1;

    // Outer loop controls rows
    for (i = 1; i <= 5; i++)
    {
        // Inner loop prints numbers
        for (j = 1; j <= i; j++)
        {
            printf("%d ", num);
            num++;  // Increase number by 1
        }

        // Move to the next row
        printf("\n");
    }

    return 0;
}
