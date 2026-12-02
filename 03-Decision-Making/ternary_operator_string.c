#include <stdio.h>
#include <string.h>

int main() {
    int age = 15;

    char canvote[] = "Eligible";
    char cannotvote[] = "Not Eligible";
    char result[25];

    // Conditional operator checks whether age is 18 or above
    // If true, canvote is selected; otherwise, cannotvote is selected

    // strcpy() copies the selected string into result
    strcpy(result, ((age >= 18) ? canvote : cannotvote));

    // Displays the final result
    printf("%s", result);

    return 0;
}
