#include <stdio.h>

int main()
{
    int a[10][10], m, n, i, j;
    int zero = 0, total;
    float threshold, percentage;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &m, &n);

    if (m <= 0 || n <= 0 || m > 10 || n > 10)
    {
        printf("Invalid matrix size.");
        return 0;
    }

    printf("Enter matrix elements:\n");

    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);

            if (a[i][j] == 0)
                zero++;
        }
    }

    total = m * n;
    percentage = (float)zero / total * 100;

    printf("Enter zero percentage threshold: ");
    scanf("%f", &threshold);

    if (threshold < 0 || threshold > 100)
    {
        printf("Invalid threshold.");
        return 0;
    }

    printf("Percentage of zero elements = %.2f%%\n", percentage);

    if (percentage >= threshold)
        printf("The matrix is a Sparse Matrix.");
    else
        printf("The matrix is not a Sparse Matrix.");

    return 0;
}