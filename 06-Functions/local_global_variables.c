
#include <stdio.h>

// Global variable
int a = 100;

void display()
{
    // Local variable
    int b = 50;

    printf("Local variable b = %d\n", b);
    printf("Global variable a = %d\n", a);
}

int main()
{
    // Local variable
    int c = 25;

    display();

    printf("Local variable c = %d\n", c);
    printf("Global variable a = %d", a);

    return 0;
}
