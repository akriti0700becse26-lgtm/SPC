#include <stdio.h>

int main() {
    int marks;

    printf("Enter marks between 0 and 100: ");
    scanf("%d", &marks);

    // Checks whether the entered marks are within the valid range
    if(marks >= 0 && marks <= 100) {
        printf("Valid marks");

        if(marks >= 40) {
            printf("\nPass");
        }
        else {
            printf("\nFail");
        }
    }
    else {
        printf("Invalid marks");
    }

    return 0;
}
