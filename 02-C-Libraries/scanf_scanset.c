#include <stdio.h>

int main() {
    char mysentence[100];

    printf("Enter your name: ");

    // scanf("%s", mysentence);

    scanf("%5[^\n]", mysentence);

    printf("My name is: %s", mysentence);

    return 0;
}

/*
%5 ke sath %s nahi aata and %s[^\n] ke sath %5 nahi aata.

%5[^\n] ka matlab hai ki maximum 5 characters read karega
aur newline tak read karega.

int x = 10; these are part of token.

int is keyword,
x is identifier,
= is operator,
10 is constant,
; is punctuator.
*/
