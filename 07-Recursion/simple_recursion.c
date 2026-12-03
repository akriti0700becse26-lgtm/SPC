
#include <stdio.h>

// Function declaration
void display(int n);

int main()
{
    display(1);

    return 0;
}

// Function definition
void display(int n)
{
    if (n <= 5)
    {
        printf("%d\n", n);

        display(n + 1);
    }
}
