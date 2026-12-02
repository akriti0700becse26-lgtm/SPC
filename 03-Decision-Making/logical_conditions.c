#include <stdio.h>

int main() {
    int age, citizenship;

    printf("Enter age: ");
    scanf("%d", &age);

    printf("Are you a citizen? (1 for Yes, 0 for No): ");
    scanf("%d", &citizenship);

    // && means AND: both conditions must be true
    if(age >= 18 && citizenship == 1) {
        printf("Eligible to vote");
    }

    // || means OR: at least one condition must be true
    else if(age < 18 || citizenship == 0) {
        printf("Not eligible to vote");
    }

    // ! means NOT: reverses a condition
    if(!(citizenship == 1)) {
        printf("\nCitizenship not verified");
    }

    return 0;
}
