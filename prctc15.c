/*Print the sum of first n natural numbers. Also, print them in reverse*/
#include<stdio.h>
int main(){
int n,s=0,i,j;
printf("Enter the value of n:\n");
scanf("%d", &n);
for( i=1;i<=n;i++){
s=s+i;
}
printf("The sum is :%d \n",s);
printf("The reversed number series is:\n");
for( j=n;j>=1;j--){
    printf("%d\n",j);
}
return 0;
}


