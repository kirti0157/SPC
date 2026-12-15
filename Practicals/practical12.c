#include <stdio.h>

int main()
{
    int n, temp, digit, sum = 0;
    int digits = 0, power;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("Enter a positive number");
        return 0;
    }

    temp = n;

    do
    {
        digits++;
        temp = temp / 10;
    } while (temp != 0);

    temp = n;

    do
    {
        digit = temp % 10;
        power = 1;

        for (int i = 0; i < digits; i++)
            power = power * digit;

        sum = sum + power;
        temp = temp / 10;

    } while (temp != 0);

    if (sum == n)
        printf("Armstrong number");
    else
        printf("Not an Armstrong number");

    return 0;
}