#include <stdio.h>

int main()
{
    int n, i, found = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("%d is not a perfect square.", n);
        return 0;
    }

    for (i = 0; i <= n / 2 + 1; i++)
    {
        if (i * i == n)
        {
            found = 1;
            break;
        }
    }

    if (found)
        printf("%d is a perfect square.", n);
    else
        printf("%d is not a perfect square.", n);

    return 0;
}