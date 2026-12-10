#include <stdio.h>

int reverse(int n, int rev)
{
    if (n == 0)
        return rev;

    return reverse(n / 10, rev * 10 + n % 10);
}

int main()
{
    int n, result;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("Negative numbers are not considered palindromes.");
    }
    else
    {
        result = reverse(n, 0);

        if (n == result)
            printf("%d is a Palindrome.", n);
        else
            printf("%d is not a Palindrome.", n);
    }

    return 0;
}