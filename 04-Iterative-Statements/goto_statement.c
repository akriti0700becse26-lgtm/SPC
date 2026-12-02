
#include <stdio.h>

int main()
{
    int i = 1;

    // Label where the program jumps
    repeat:

    printf("%d\n", i);

    i++;

    // Jump back to the repeat label
    if (i <= 5)
    {
        goto repeat;
    }

    return 0;
}
