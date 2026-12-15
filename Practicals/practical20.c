#include <stdio.h>

unsigned long long factorial(int n)
{
    unsigned long long f = 1;

    for (int i = 1; i <= n; i++)
    {
        f = f * i;
    }

    return f;
}

int isPrime(int n)
{
    if (n < 2)
        return 0;

    for (int i = 2; i <= n / i; i++)
    {
        if (n % i == 0)
            return 0;
    }

    return 1;
}

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int n, a, b;

    printf("Enter number for factorial: ");
    scanf("%d", &n);

    if (n >= 0 && n <= 20)
        printf("Factorial = %llu\n", factorial(n));
    else
        printf("Enter number between 0 and 20\n");

    printf("Enter number to check prime: ");
    scanf("%d", &n);

    if (isPrime(n))
        printf("Prime number\n");
    else
        printf("Not a prime number\n");

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    swap(&a, &b);

    printf("After swapping: %d %d", a, b);

    return 0;
}