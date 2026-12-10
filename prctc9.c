/*WAP to check if a student passed or failed
marks>30 is pass
marks<=30 is Fail*/

#include<stdio.h>
int main(){
    int marks;
    printf("Enter your marks:\n");
    scanf("%d", &marks);

    if(marks >= 0 && marks < 30){
        printf("Fail\n");
    }
    else if(marks >= 30){
        printf("Pass\n");
    }
    else{
        printf("Invalid input\n");
    }

    return 0;
}
