
#include <stdio.h>

int main()
{
    int num, i;

    printf("Enter a number: ");
    scanf("%d", &num);

    // Repeat the loop 10 times
    for (i = 1; i <= 10; i++)
    {
        // Multiply the number by i
        printf("%d x %d = %d\n", num, i, num * i);
    }

    return 0;
}
