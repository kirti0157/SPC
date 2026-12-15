#include <stdio.h>

int main()
{
    int r, c, a[10][10];

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    if (r < 1 || c < 1 || r > 10 || c > 10)
        return 0;

    printf("Enter matrix elements:\n");

    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &a[i][j]);

    printf("Transpose of matrix:\n");

    for (int j = 0; j < c; j++)
    {
        for (int i = 0; i < r; i++)
            printf("%d ", a[i][j]);

        printf("\n");
    }

    return 0;
}