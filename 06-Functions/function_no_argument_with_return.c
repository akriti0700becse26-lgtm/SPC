
#include <stdio.h>

// Function declaration
int getNumber();

int main()
{
    int num;

    // Function calling
    num = getNumber();

    printf("Number = %d", num);

    return 0;
}

// Function definition
int getNumber()
{
    int a = 50;

    return a;
}
