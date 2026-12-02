#include <stdio.h>

int main()
{
    int a = 20, b = 10, c = 5;

    int result1 = a - b - c;

    printf("Left to right = %d\n", result1);

    a = 5;
    b = 10;
    c = 15;

    a = b = c;

    printf("a = %d\n", a);
    printf("b = %d\n", b);
    printf("c = %d\n", c);

    return 0;
}
