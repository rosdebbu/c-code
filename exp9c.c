#include <stdio.h>

void mergeStrings(char s1[], char s2[], char result[])
{
    int i, j;

    for (i = 0; s1[i] != '\0'; i++)
    {
        result[i] = s1[i];
    }

    for (j = 0; s2[j] != '\0'; j++)
    {
        result[i + j] = s2[j];
    }

    result[i + j] = '\0';
}

int main()
{
    char s1[100], s2[100], result[200];

    printf("Enter first string: ");
    scanf("%99s", s1);

    printf("Enter second string: ");
    scanf("%99s", s2);

    mergeStrings(s1, s2, result);

    printf("Concatenated string: %s", result);

    return 0;
}