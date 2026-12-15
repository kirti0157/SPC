#include <stdio.h>

int main()
{
    int a, b, c, largest;
    float f = 12.75;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    largest = (a > b) ?
              ((a > c) ? a : c) :
              ((b > c) ? b : c);

    printf("Largest number = %d\n", largest);

    printf("Float to integer = %d\n", (int)f);

    printf("Integer to float = %.2f", (float)a);

    return 0;
}