//WAP to check if a given character is digit or not.
#include<stdio.h>
int main()
{
    char ch;
    printf("Enter any character:\n");
    scanf("%c", &ch);
    if(ch>='0' && ch<='9')
        printf("%c is a digit\n", ch);
    else
        printf("%c is not a digit\n", ch);
    return 0;
}
