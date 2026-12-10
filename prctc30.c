//Print sum of first n natural numbers using recursion.
#include<stdio.h>
int sum(int n);
int main(){
    int a ;
    printf("Enter the limit.:");
    scanf("%d", &a);
    printf("The sum is: %d",sum(a));
    return 0;

}
int sum(int n){
    if(n==1){
        return 1;
    }
    int s=0;
    s=sum(n-1);
    s= s+n;
    return s;
}