/*WAP to give grades to a student
marks<30 is C
30<=marks<70 is B
70<=marks <90 is A
90<=marks <=100 is A+*/
#include<stdio.h>
int main(){
    int marks;
    printf("Enter marks of a student:\n");
    scanf("%d", &marks);
    if(marks>=0 && marks < 30){
        printf("The Grade of the student is: C\n");
    }
    else if(marks >= 30 && marks < 70){
        printf("The Grade of the student is: B\n");
    }
    else if(marks >= 70 && marks < 90){
        printf("The grade of the student is: A\n");
    }
    else if(marks >= 90 && marks <= 100){
        printf("The grade of the student is: A+\n");
    }
    else{
        printf("Invalid input\n");
    }

    return 0;
}
