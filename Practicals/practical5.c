#include <stdio.h>

int main()
{
    int a = 10;
    short int b = 20;
    long int c = 30000;
    float x = 2.5;
    double y = 5.75;
    char ch = 'K';

    printf("Size of int = %zu bytes\n", sizeof(a));
    printf("Size of short = %zu bytes\n", sizeof(b));
    printf("Size of long = %zu bytes\n", sizeof(c));
    printf("Size of float = %zu bytes\n", sizeof(x));
    printf("Size of double = %zu bytes\n", sizeof(y));
    printf("Size of char = %zu byte\n", sizeof(ch));

    return 0;
}