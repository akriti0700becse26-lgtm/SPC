#include <stdio.h>

int main() {
    int category, choice;

    printf("1. Food\n2. Drinks\n");
    printf("Enter category: ");
    scanf("%d", &category);

    // Outer switch selects the category
    switch(category) {

        case 1:
            printf("1. Pizza\n2. Burger\n");
            printf("Enter choice: ");
            scanf("%d", &choice);

            // Inner switch selects the food item
            switch(choice) {
                case 1:
                    printf("Pizza selected");
                    break;

                case 2:
                    printf("Burger selected");
                    break;

                default:
                    printf("Invalid choice");
            }
            break;

        case 2:
            printf("1. Tea\n2. Coffee\n");
            printf("Enter choice: ");
            scanf("%d", &choice);

            switch(choice) {
                case 1:
                    printf("Tea selected");
                    break;

                case 2:
                    printf("Coffee selected");
                    break;

                default:
                    printf("Invalid choice");
            }
            break;

        default:
            printf("Invalid category");
    }

    return 0;
}
