//WAP to check if a no. is divisible by 2 or not
#include<stdio.h>
int main()
{
    int num;
    printf("Enter any number:\n");
    scanf("%d", &num);
    if(num!=0)
    {
        if(num%2==0){
        printf("The number is divisible by 2\n");}
    else
    {
        printf("The number is not divisible by 2\n");
    }
    }
    return 0;
}
