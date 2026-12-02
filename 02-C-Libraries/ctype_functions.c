#include <stdio.h>
#include <ctype.h>

int main() {
    char ch;

    printf("Enter a character: ");
    scanf("%c", &ch);

    printf("Uppercase = %c\n", toupper((unsigned char)ch));
    printf("Lowercase = %c\n", tolower((unsigned char)ch));

    if (isalpha((unsigned char)ch))
        printf("It is an alphabet.\n");
    else if (isdigit((unsigned char)ch))
        printf("It is a digit.\n");
    else
        printf("It is a special character.\n");

    return 0;
}
