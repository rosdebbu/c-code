//WAP to find if a character entered by user is upper case or not.
#include<stdio.h>
int main(){
    char ch;
    printf("Enter any character:\n");
    scanf("%c", &ch);
    if(ch>='a'&& ch<='z'){
        printf("The entered character is in Lowercase\n");}
    else if(ch>='A'&& ch<='Z'){
        printf("The entered character is in Upercase\n");}
    else {
        printf("Invalid input");
    }
    return 0;
    }
