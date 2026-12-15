#include <stdio.h>

int main()
{
    int age = 18;
    float percentage = 89.5;
    char grade = 'A';

    const int YEAR = 2026;

    printf("Age = %d\n", age);
    printf("Percentage = %.2f\n", percentage);
    printf("Grade = %c\n", grade);
    printf("Year = %d\n", YEAR);

    return 0;
}