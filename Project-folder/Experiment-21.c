#include <stdio.h>

int x = 100;

void display()
{
    auto int a = 10;
    static int b = 20;
    register int c = 30;
    extern int x;

    printf("Auto = %d\n", a);
    printf("Static = %d\n", b);
    printf("Register = %d\n", c);
    printf("Extern = %d\n", x);

    b++;
}

int main()
{
    display();

    printf("\nSecond Call:\n");

    display();

    return 0;
}
