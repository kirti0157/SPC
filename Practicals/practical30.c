#include <stdio.h>
#include <string.h>

void reverseString(char s[])
{
    int i = 0;
    int j = strlen(s) - 1;

    while (i < j)
    {
        char temp = s[i];
        s[i] = s[j];
        s[j] = temp;

        i++;
        j--;
    }
}

int main()
{
    char a[100], b[100], copy[100];
    int choice;

    printf("Enter first string: ");
    scanf("%99s", a);

    printf("Enter second string: ");
    scanf("%99s", b);

    do
    {
        printf("\n1. Length of string");
        printf("\n2. Concatenate strings");
        printf("\n3. Copy string");
        printf("\n4. Compare strings");
        printf("\n5. Reverse string");
        printf("\n0. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Length = %zu", strlen(a));
                break;

            case 2:
                if (strlen(a) + strlen(b) < sizeof(a))
                {
                    strcat(a, b);
                    printf("Concatenated string = %s", a);
                }
                else
                {
                    printf("String is too long");
                }
                break;

            case 3:
                strcpy(copy, a);
                printf("Copied string = %s", copy);
                break;

            case 4:
                if (strcmp(a, b) == 0)
                    printf("Strings are equal");
                else
                    printf("Strings are different");
                break;

            case 5:
                strcpy(copy, a);
                reverseString(copy);
                printf("Reverse = %s", copy);
                break;

            case 0:
                printf("Exiting program");
                break;

            default:
                printf("Invalid choice");
        }

    } while (choice != 0);

    return 0;
}