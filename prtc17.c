/*WAP to write a program that keeps on taking numbers from a user until the user enters an odd number*/
#include<stdio.h>
int main(){
    int num;
    printf("Enter any number:\n");
    scanf("%d", &num);

    while(num%2==0){
        printf("Enter any number:\n");
        scanf("%d", &num);
    }

    printf("You entered an odd number: %d\n", num);
    return 0;
}
