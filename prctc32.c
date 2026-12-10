//Factorial of n numbers.
#include<stdio.h>
int fact(int n);
int main(){
    int lim;
    printf("Enter limit of natural number:");
    scanf("%d", &lim);
    printf("The factorial is: %d\n", fact(lim));
    return 0;

}
int fact(int n){
    if(n==1){
        return 1;
    }
    int f= fact(n-1);
    f= f*n;
    return f;
}