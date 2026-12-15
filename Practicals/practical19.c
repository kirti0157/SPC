#include <stdio.h>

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

int main()
{
    int low, high;

    printf("Enter lower and upper limits: ");
    scanf("%d %d", &low, &high);

    printf("Prime numbers are: ");

    for (int i = low; i <= high; i++)
    {
        if (isPrime(i))
            printf("%d ", i);
    }

    return 0;
}