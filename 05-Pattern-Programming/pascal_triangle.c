
#include <stdio.h>

int main()
{
    int i, j, space, num;
    int n = 5;

    for (i = 0; i < n; i++)
    {
        // Print spaces
        for (space = 1; space <= n - i; space++)
        {
            printf("  ");
        }

        num = 1;

        // Print numbers
        for (j = 0; j <= i; j++)
        {
            printf("%4d", num);
            num = num * (i - j) / (j + 1);
        }

        printf("\n");
    }

    return 0;
}
