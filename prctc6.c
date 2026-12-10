//WAP to check if a no. is even or odd

#include<stdio.h>
int main()
{
    int num;
    printf("Enter any number:\n");
    scanf("%d", &num);
    if(num!=0)
    {
        if(num%2==0){
        printf("The number is even\n");}
    else
    {
        printf("The number is odd\n");
    }
    }
    return 0;
}

