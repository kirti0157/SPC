#include <stdio.h>
#include <ctype.h>

int main()
{
    char ch;
    int n;

    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    switch (tolower(ch))
    {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
            printf("Vowel\n");
            break;

        default:
            if (isalpha(ch))
                printf("Consonant\n");
            else
                printf("Not an alphabet\n");
    }

    printf("Enter a number: ");
    scanf("%d", &n);

    switch ((n > 0) - (n < 0))
    {
        case 1:
            printf("Positive");
            break;

        case -1:
            printf("Negative");
            break;

        default:
            printf("Zero");
    }

    return 0;
}