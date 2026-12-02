#include <stdio.h>

int main() {
    int marks, attendance, feepaid;

    printf("Enter marks, attendance and fee status: ");
    scanf("%d %d %d", &marks, &attendance, &feepaid);

    // Outer if checks whether the student has passed
    if (marks >= 40) {
        printf("Pass\n");

        // Nested if checks whether the student gets Grade A
        if (marks >= 90) {
            printf("Grade A\n");

            // Checks scholarship eligibility for students scoring 75 or above
            if (marks >= 75) {
                if (feepaid == 1) {
                    printf("Eligible for Scholarship\n");
                } else {
                    printf("Not Eligible for Scholarship\n");
                }
            }

        } else if (marks >= 75) {
            printf("Grade B\nNot Eligible for Scholarship\n");

        } else if (marks >= 60) {
            printf("Grade C\nNot Eligible for Scholarship\n");

        } else {
            printf("Grade D\nNot Eligible for Scholarship\n");
        }

    } else {
        printf("Fail\n");
    }

    return 0;
}
