
#include <stdio.h>

// Global variable
int a = 100;

void display()
{
    printf("Value of a = %d\n", a);
}

int main()
{
    display();

    printf("Global variable in main = %d", a);

    return 0;
}
