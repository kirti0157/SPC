#include <stdio.h>

struct Student
{
    int roll;
    char name[50];
    float marks;
};

int main()
{
    struct Student s[50];
    int n;

    printf("Enter number of students: ");
    scanf("%d", &n);

    if (n < 1 || n > 50)
        return 0;

    for (int i = 0; i < n; i++)
    {
        printf("Enter roll number, name and marks:\n");

        scanf("%d %49s %f",
              &s[i].roll,
              s[i].name,
              &s[i].marks);
    }

    printf("\nStudent Records:\n");

    for (int i = 0; i < n; i++)
    {
        printf("Roll: %d\n", s[i].roll);
        printf("Name: %s\n", s[i].name);
        printf("Marks: %.2f\n", s[i].marks);
    }

    return 0;
}