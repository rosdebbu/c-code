/*Use library functions to calculate the square of a number given by user*/
#include<stdio.h>
int square(int x);
int main(){
int n;
printf("Enter any number to print square:");
scanf("%d", &n);
printf("The square of the number is: %d", square(n));
}
int square(int x){
return x*x;
}
