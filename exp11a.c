#include <stdio.h>
#include <string.h>

int recursiveCalls = 0;
int loopIterations = 0;

int recursivePalindrome(char str[], int start, int end)
{
    recursiveCalls++;

    if (start >= end)
        return 1;

    if (str[start] != str[end])
        return 0;

    return recursivePalindrome(str, start + 1, end - 1);
}

int iterativePalindrome(char str[], int n)
{
    int i;

    for (i = 0; i < n / 2; i++)
    {
        loopIterations++;

        if (str[i] != str[n - i - 1])
            return 0;
    }

    return 1;
}

int main()
{
    char str[100];
    int n;

    printf("Enter a string: ");
    scanf("%99s", str);

    n = strlen(str);

    if (recursivePalindrome(str, 0, n - 1))
        printf("Recursive: Palindrome\n");
    else
        printf("Recursive: Not a Palindrome\n");

    if (iterativePalindrome(str, n))
        printf("Iterative: Palindrome\n");
    else
        printf("Iterative: Not a Palindrome\n");

    printf("Total recursive calls = %d\n", recursiveCalls);
    printf("Total loop iterations = %d\n", loopIterations);

    return 0;
}