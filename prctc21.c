//WAP to print the factorial of a number n.
#include<stdio.h>
int main(){
    int p=1,n;
    printf("Enter any number:\n");
    scanf("%d", &n);
    for(int i=1;i<=n;i++){
        p=p*i;
    }
    printf("The factorial of %d is: %d",n,p);
    return 0;

}

