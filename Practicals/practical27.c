#include <stdio.h>

struct Distance
{
    int feet;
    float inches;
};

int main()
{
    struct Distance d1, d2, sum;

    printf("Enter first distance (feet inches): ");
    scanf("%d %f", &d1.feet, &d1.inches);

    printf("Enter second distance (feet inches): ");
    scanf("%d %f", &d2.feet, &d2.inches);

    sum.feet = d1.feet + d2.feet;
    sum.inches = d1.inches + d2.inches;

    if (sum.inches >= 12)
    {
        sum.feet += (int)(sum.inches / 12);
        sum.inches -= 12 * (int)(sum.inches / 12);
    }

    printf("Total distance = %d feet %.2f inches",
           sum.feet, sum.inches);

    return 0;
}