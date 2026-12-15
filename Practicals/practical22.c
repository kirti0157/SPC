#include <stdio.h>

int main()
{
    int n, marks[100], total = 0;
    int highest, lowest;

    printf("Enter number of students: ");
    scanf("%d", &n);

    if (n < 1 || n > 100)
        return 0;

    for (int i = 0; i < n; i++)
    {
        printf("Enter marks: ");
        scanf("%d", &marks[i]);

        total = total + marks[i];
    }

    highest = lowest = marks[0];

    for (int i = 1; i < n; i++)
    {
        if (marks[i] > highest)
            highest = marks[i];

        if (marks[i] < lowest)
            lowest = marks[i];
    }

    printf("Total = %d\n", total);
    printf("Average = %.2f\n", (float)total / n);
    printf("Highest = %d\n", highest);
    printf("Lowest = %d\n", lowest);

    int a[2][2], b[2][2];

    printf("Enter first matrix:\n");

    for (int i = 0; i < 2; i++)
        for (int j = 0; j < 2; j++)
            scanf("%d", &a[i][j]);

    printf("Enter second matrix:\n");

    for (int i = 0; i < 2; i++)
        for (int j = 0; j < 2; j++)
            scanf("%d", &b[i][j]);

    printf("Matrix addition:\n");

    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
            printf("%d ", a[i][j] + b[i][j]);

        printf("\n");
    }

    return 0;
}