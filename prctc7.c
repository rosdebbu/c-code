//WAP to print the avg of 3 nos.
#include<stdio.h>
int main(){
    int num1,num2,num3;
    printf("Enter 1st number:\n");
    scanf("%d", &num1);
    printf("Enter 2nd number:\n");
    scanf("%d", &num2);
    printf("Enter 3rd number:\n");
    scanf("%d", &num3);
    printf("The avg of 3 nos.is:%d",(num1+num2+num3)/3);
    return 0;
}