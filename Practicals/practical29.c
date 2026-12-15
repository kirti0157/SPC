#include <stdio.h>

struct Employee
{
    int id;
    char name[40];
    float salary;
};

struct Team
{
    int count;
    struct Employee employees[5];
};

int main()
{
    struct Employee e[5];
    struct Team team;

    team.count = 5;

    printf("Enter details of five employees:\n");

    for (int i = 0; i < 5; i++)
    {
        scanf("%d %39s %f",
              &e[i].id,
              e[i].name,
              &e[i].salary);
    }

    for (int i = 0; i < 5; i++)
    {
        team.employees[i] = e[i];
    }

    printf("\nEmployee Details:\n");

    for (int i = 0; i < 5; i++)
    {
        printf("ID: %d\n", e[i].id);
        printf("Name: %s\n", e[i].name);
        printf("Salary: %.2f\n", e[i].salary);
    }

    printf("\nUsing nested structure:\n");

    for (int i = 0; i < team.count; i++)
    {
        printf("%d %s %.2f\n",
               team.employees[i].id,
               team.employees[i].name,
               team.employees[i].salary);
    }

    return 0;
}