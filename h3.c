//WAP to print the smallest number
#include<stdio.h>
int main()
{
    int num1, num2, num3, s;
    printf("Enter 1st number:\n");
    scanf("%d", &num1);
    printf("Enter 2nd number:\n");
    scanf("%d", &num2);
    printf("Enter 3rd number:\n");
    scanf("%d", &num3);

    if(num1 <= num2 && num1 <= num3) {
        s = num1;
    }
    else if(num2 <= num1 && num2 <= num3) {
        s = num2;
    }
    else {
        s = num3;
    }

    printf("The smallest number is %d\n", s);
    return 0;
}
