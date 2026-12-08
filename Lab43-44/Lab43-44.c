#include <stdio.h>

int main()
{
    int marks[5], i, total = 0;
    int highest, lowest;
    float average;

    for(i = 0; i < 5; i++)
    {
        printf("Enter marks of student %d: ", i+1);
        scanf("%d", &marks[i]);

        total = total + marks[i];
    }

    highest = lowest = marks[0];

    for(i = 1; i < 5; i++)
    {
        if(marks[i] > highest)
            highest = marks[i];

        if(marks[i] < lowest)
            lowest = marks[i];
    }

    average = total / 5.0;

    printf("\nTotal = %d", total);
    printf("\nAverage = %.2f", average);
    printf("\nHighest = %d", highest);
    printf("\nLowest = %d", lowest);

    return 0;
}
