#include <stdio.h>
#include <ctype.h>

int countVowels(char str[], int i)
{
    if (str[i] == '\0')
        return 0;

    char ch = tolower((unsigned char)str[i]);

    if (ch == 'a' || ch == 'e' || ch == 'i' ||
        ch == 'o' || ch == 'u')
        return 1 + countVowels(str, i + 1);

    return countVowels(str, i + 1);
}

int main()
{
    char str[100];
    int count;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    count = countVowels(str, 0);

    printf("Number of vowels = %d", count);

    return 0;
}