#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100];

    printf("Enter first string: ");
    scanf("%99s", str1);

    printf("Enter second string: ");
    scanf("%99s", str2);

    printf("Length of first string = %zu\n", strlen(str1));

    strcpy(str2, str1);

    printf("Copied string = %s\n", str2);

    return 0;
}
