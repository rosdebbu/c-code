/*Keep taking numbers as input from user until user enters a number which is a multiple of 7*/
#include<stdio.h>
int main(){
   int num;
   printf("Enter a number:\n");
   scanf("%d", &num);
   while(num%7==0){
    printf("Enter any number:\n");
    scanf("%d", &num);
   }
   printf("Invalid input");
   return 0;
}

