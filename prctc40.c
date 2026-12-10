/*WAF to calculate the sum, product & average of 2 numbers. Print that average in the main function*/
#include<stdio.h>
int sum(int a, int b);
int product(int x, int y);
int avg(int u, int v);
int main(){
    int c,d;
    printf("Enter 1st no.:");
    scanf("%d", &c);
    printf("Enter 2nd no.:");
    scanf("%d", &d);
    printf("The sum is: %d\n", sum(c,d));
    printf("The product is: %d\n", sum(c,d));
    printf("The average is:%d\n", sum(c,d));

}
int sum(int a, int b){
    return a+b;
}
int product(int x, int y){
    return x*y;
}
int avg(int u, int v){
    return (u+v)/2;
}
