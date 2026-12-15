#include <stdio.h>

#define PI 3.14159
#define MESSAGE "Learning C Programming"

int main()
{
    float radius = 5;

    printf("%s\n", MESSAGE);
    printf("PI = %.5f\n", PI);

    printf("Area of circle = %.2f",
           PI * radius * radius);

    return 0;
}