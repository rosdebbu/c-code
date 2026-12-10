#include <stdio.h>

int main()
{
    int n, i, j;

    printf("Enter the size of the square: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid size.");
        return 0;
    }

    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= n; j++)
        {
            if (i == 1 || i == n || j == 1 || j == n)
                printf("* ");
            else
                printf("  ");
        }
        printf("\n");
    }

    return 0;
}