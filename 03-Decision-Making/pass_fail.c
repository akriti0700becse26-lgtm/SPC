#include <stdio.h>

int main() {
    int marks;

    printf("Enter marks: ");
    scanf("%d", &marks);

    // if checks whether marks are greater than or equal to 40
    if (marks >= 40) {
        printf("Pass");
    }
    // else executes when the if condition is false
    else {
        printf("Fail");
    }

    return 0;
}
