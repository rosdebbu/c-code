#include <stdio.h>

int main()
{
    int a[3][3], i, j;
    int sum, diagonal1 = 0, diagonal2 = 0;

    printf("Enter the elements of 3x3 matrix:\n");

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    printf("\nMatrix:\n");

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }

    for (i = 0; i < 3; i++)
    {
        sum = 0;

        for (j = 0; j < 3; j++)
        {
            sum += a[i][j];
        }

        printf("Sum of row %d = %d\n", i + 1, sum);
    }

    for (j = 0; j < 3; j++)
    {
        sum = 0;

        for (i = 0; i < 3; i++)
        {
            sum += a[i][j];
        }

        printf("Sum of column %d = %d\n", j + 1, sum);
    }

    for (i = 0; i < 3; i++)
    {
        diagonal1 += a[i][i];
        diagonal2 += a[i][2 - i];
    }

    printf("Sum of main diagonal = %d\n", diagonal1);
    printf("Sum of secondary diagonal = %d\n", diagonal2);

    return 0;
}