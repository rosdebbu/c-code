//Print the table of a number input by the user.
#include<stdio.h>
int main(){
    int num,p=1;
    printf("Enter the number to print table:\n");
    scanf("%d", &num);
    printf("Table of the number is:\n");
    for(int i=1;i<=10;i++){
        p=num*i;
        printf("%d x %d = %d\n",num,i,p);
    }

}
