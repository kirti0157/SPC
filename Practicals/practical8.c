#include <stdio.h>
#include <math.h>

int main()
{
    float u, a, t, b, c, p;

    printf("Enter u, a and t: ");
    scanf("%f %f %f", &u, &a, &t);

    printf("V = %.2f\n", u + a * t);

    printf("S = %.2f\n",
           u * t + 0.5 * a * t * t);

    printf("Enter a, b and c: ");
    scanf("%f %f %f", &a, &b, &c);

    if (b >= 0)
        printf("T = %.2f\n", 2 * a + sqrt(b) + 9 * c);

    printf("Enter b and p: ");
    scanf("%f %f", &b, &p);

    printf("H = %.2f", sqrt(b * b + p * p));

    return 0;
}