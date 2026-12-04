#include <stdio.h>

int main()
{
    int a = 10, b = 5;
    float x = 5.5;
    char ch = 'A';
    double d = 12.456;

    printf("Size of int = %zu bytes\n", sizeof(a));
    printf("Size of float = %zu bytes\n", sizeof(x));
    printf("Size of char = %zu bytes\n", sizeof(ch));
    printf("Size of double = %zu bytes\n", sizeof(d));

    printf("\nAddition = %d", a + b);
    printf("\nSubtraction = %d", a - b);
    printf("\nMultiplication = %d", a * b);
    printf("\nDivision = %d", a / b);

    return 0;
}
