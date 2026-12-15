#include <stdio.h>

int main()
{
    char name[50];
    int age;
    float m1, m2, m3;

    printf("Enter your name: ");
    scanf(" %49[^\n]", name);

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    printf("\nStudent Details\n");
    printf("Name: %s\n", name);
    printf("Age: %d\n", age);

    printf("Total: %.2f\n", m1 + m2 + m3);
    printf("Average: %.2f",
           (m1 + m2 + m3) / 3);

    return 0;
}