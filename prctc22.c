//Print reverse of the table for a number n.
#include<stdio.h>
int main(){
    int n,p;
    printf("Enter any number :\n");
    scanf("%d", &n);
    printf("The product of %d is:\n",n);
    for(int i=10;i>=1;i--)
    {
        p=n*i;
    
    printf("%d x %d = %d \n",n,i,p);}
    return 0;
}