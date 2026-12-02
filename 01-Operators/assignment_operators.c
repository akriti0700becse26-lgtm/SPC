#include <stdio.h>

int main()
{
    int a = 10;

    printf("Initial value = %d\n", a);

    a += 5;
    printf("After += : %d\n", a);

    a -= 3;
    printf("After -= : %d\n", a);

    a *= 2;
    printf("After *= : %d\n", a);

    a /= 4;
    printf("After /= : %d\n", a);

    a %= 3;
    printf("After %%= : %d\n", a);

    return 0;
}
