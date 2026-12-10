#include <stdio.h>

int recursiveCalls = 0;
int loopIterations = 0;

int powerRecursive(int a, int n)
{
    recursiveCalls++;

    if (n == 0)
        return 1;

    return a * powerRecursive(a, n - 1);
}

int powerIterative(int a, int n)
{
    int result = 1, i;

    for (i = 1; i <= n; i++)
    {
        loopIterations++;
        result = result * a;
    }

    return result;
}

int main()
{
    int a, n, result1, result2;

    printf("Enter the base: ");
    scanf("%d", &a);

    printf("Enter the exponent: ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("Please enter a non-negative exponent.");
        return 0;
    }

    result1 = powerRecursive(a, n);
    result2 = powerIterative(a, n);

    printf("Power using recursion = %d\n", result1);
    printf("Power using iteration = %d\n", result2);

    printf("Total recursive calls = %d\n", recursiveCalls);
    printf("Total loop iterations = %d\n", loopIterations);

    return 0;
}