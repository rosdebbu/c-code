#include <stdio.h>

int findMax(int arr[], int n)
{
    int max;

    if (n == 1)
        return arr[0];

    max = findMax(arr, n - 1);

    if (arr[n - 1] > max)
        return arr[n - 1];
    else
        return max;
}

int main()
{
    int arr[100], n, i, max;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100)
    {
        printf("Invalid array size.");
        return 0;
    }

    printf("Enter array elements: ");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    max = findMax(arr, n);

    printf("Maximum element = %d", max);

    return 0;
}