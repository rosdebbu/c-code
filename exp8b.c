#include <stdio.h>

int main()
{
    int n, num, largest, i;

    printf("Enter the number of inputs: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid input.");
        return 0;
    }

    printf("Enter %d numbers:\n", n);

    scanf("%d", &largest);

    for (i = 1; i < n; i++)
    {
        scanf("%d", &num);

        if (num > largest)
        {
            largest = num;
        }
    }

    printf("Largest value = %d", largest);

    return 0;
}