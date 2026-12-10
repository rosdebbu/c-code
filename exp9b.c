#include <stdio.h>

void countFrequency(int arr[], int n)
{
    int i, j, count;
    int visited[100] = {0};

    printf("Element\tFrequency\n");

    for (i = 0; i < n; i++)
    {
        if (visited[i] == 1)
            continue;

        count = 1;

        for (j = i + 1; j < n; j++)
        {
            if (arr[i] == arr[j])
            {
                count++;
                visited[j] = 1;
            }
        }

        printf("%d\t%d\n", arr[i], count);
    }
}

int main()
{
    int arr[100], n, i;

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

    countFrequency(arr, n);

    return 0;
}