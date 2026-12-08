#include <stdio.h>
#include <string.h>

/* strrev() is not part of standard C.
   This function provides the same operation for GCC compatibility. */
void strrev(char str[])
{
    int i, j;
    char temp;

    i = 0;
    j = (int)strlen(str) - 1;

    while(i < j)
    {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
        i++;
        j--;
    }
}

int main()
{
    char str1[100], str2[100], copy[100];
    int choice, result;

    do
    {
        printf("\n========== STRING FUNCTIONS MENU ==========\n");
        printf("1. Find length (strlen)\n");
        printf("2. Concatenate strings (strcat)\n");
        printf("3. Copy a string (strcpy)\n");
        printf("4. Compare strings (strcmp)\n");
        printf("5. Reverse a string (strrev)\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter a string (one word): ");
                scanf("%99s", str1);
                printf("Length = %lu\n", (unsigned long)strlen(str1));
                break;

            case 2:
                printf("Enter first string (one word): ");
                scanf("%99s", str1);
                printf("Enter second string (one word): ");
                scanf("%99s", str2);

                if(strlen(str1) + strlen(str2) < sizeof(str1))
                {
                    strcat(str1, str2);
                    printf("Concatenated string = %s\n", str1);
                }
                else
                {
                    printf("The combined string is too long.\n");
                }
                break;

            case 3:
                printf("Enter a string to copy (one word): ");
                scanf("%99s", str1);
                strcpy(copy, str1);
                printf("Copied string = %s\n", copy);
                break;

            case 4:
                printf("Enter first string (one word): ");
                scanf("%99s", str1);
                printf("Enter second string (one word): ");
                scanf("%99s", str2);

                result = strcmp(str1, str2);

                if(result == 0)
                    printf("Both strings are equal.\n");
                else if(result < 0)
                    printf("First string is smaller than second string.\n");
                else
                    printf("First string is greater than second string.\n");
                break;

            case 5:
                printf("Enter a string to reverse (one word): ");
                scanf("%99s", str1);
                strrev(str1);
                printf("Reversed string = %s\n", str1);
                break;

            case 0:
                printf("Program ended.\n");
                break;

            default:
                printf("Invalid choice. Please try again.\n");
        }

    } while(choice != 0);

    return 0;
}
