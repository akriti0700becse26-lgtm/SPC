#include <stdio.h>

int main() {
    int age;
    char citizenship;

    printf("Enter age and citizenship (y/n): ");
    scanf("%d %c", &age, &citizenship);

    // Checks whether the person's age is 18 or above
    if (age >= 18) {

        // Checks whether the person is a citizen
        if (citizenship == 'y' || citizenship == 'Y') {
            printf("Eligible to vote");
        }
        else {
            printf("Not eligible to vote");
        }

    }
    else {
        printf("Not eligible to vote");
    }

    return 0;
}
