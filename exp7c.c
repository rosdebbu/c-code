#include <stdio.h>
#include <string.h>

void reverseString(char str[], int index)
{
    if (index < 0)
        return;

    printf("%c", str[index]);

    reverseString(str, index - 1);
}

int main()
{
    char str[100];
    int len;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    len = strlen(str);

    if (len > 0 && str[len - 1] == '\n')
    {
        str[len - 1] = '\0';
        len--;
    }

    printf("Reversed string: ");
    reverseString(str, len - 1);

    return 0;
}