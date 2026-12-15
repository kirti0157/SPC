#include <stdio.h>

int main()
{
    float marks;
    int choice;
    char grade;

    printf("Enter marks: ");
    scanf("%f", &marks);

    if (marks < 0 || marks > 100)
    {
        printf("Invalid marks");
        return 0;
    }

    if (marks >= 90)
        grade = 'A';
    else if (marks >= 80)
        grade = 'B';
    else if (marks >= 70)
        grade = 'C';
    else if (marks >= 60)
        grade = 'D';
    else
        grade = 'F';

    printf("Grade = %c\n", grade);

    printf("Enter choice (1-Excellent, 2-Good, 3-Improve, 4-Fail): ");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            printf("Excellent work!");
            break;

        case 2:
            printf("Good work!");
            break;

        case 3:
            printf("Keep practising!");
            break;

        case 4:
            printf("Please try again.");
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}