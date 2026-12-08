#include <stdio.h>

struct Employee
{
    int id;
    char name[50];
    float salary;
    char skills[3][30];   /* Array within a structure */
};

int main()
{
    struct Employee employees[5];   /* Array of structures */
    int i, j;

    for(i = 0; i < 5; i++)
    {
        printf("\nEnter details of Employee %d\n", i + 1);

        printf("Enter employee ID: ");
        scanf("%d", &employees[i].id);

        printf("Enter employee name (one word): ");
        scanf("%49s", employees[i].name);

        printf("Enter salary: ");
        scanf("%f", &employees[i].salary);

        printf("Enter 3 skills (one word each):\n");
        for(j = 0; j < 3; j++)
        {
            printf("Skill %d: ", j + 1);
            scanf("%29s", employees[i].skills[j]);
        }
    }

    printf("\n========== EMPLOYEE DETAILS ==========\n");

    for(i = 0; i < 5; i++)
    {
        printf("\nEmployee %d\n", i + 1);
        printf("ID: %d\n", employees[i].id);
        printf("Name: %s\n", employees[i].name);
        printf("Salary: %.2f\n", employees[i].salary);

        printf("Skills: ");
        for(j = 0; j < 3; j++)
        {
            printf("%s", employees[i].skills[j]);
            if(j < 2)
                printf(", ");
        }
        printf("\n");
    }

    return 0;
}
