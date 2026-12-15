#include <stdio.h>

int main()
{
    int a = 0, b = 1, next;

    printf("Fibonacci Series: ");

    for (int i = 0; i < 10; i++)
    {
        printf("%d ", a);

        next = a + b;
        a = b;
        b = next;
    }

    int n, sum = 0;

    printf("\nEnter a number: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        if (i % 2 == 0)
            sum = sum + i;
    }

    printf("Sum of even numbers = %d\n", sum);

    printf("Break example: ");

    for (int i = 1; i <= 10; i++)
    {
        if (i == 5)
            break;

        printf("%d ", i);
    }

    printf("\nContinue example: ");

    for (int i = 1; i <= 5; i++)
    {
        if (i == 3)
            continue;

        printf("%d ", i);
    }

    printf("\nGoto example: ");

    int k = 1;

start:
    printf("%d ", k);
    k++;

    if (k <= 3)
        goto start;

    return 0;
}