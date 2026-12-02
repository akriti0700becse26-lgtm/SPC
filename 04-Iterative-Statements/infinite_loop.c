
#include <stdio.h>

int main()
{
    int i = 1;

    while (1)  // Condition is always true
    {
        printf("%d\n", i);

        i++;

        if (i > 5)
        {
            break;  // Exit the loop
        }
    }

    return 0;
}
