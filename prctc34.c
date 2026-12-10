/*Write a function to calculate Percentage of a student from Marks in Science, Maths & Sanskrit */
#include<stdio.h>
float percentage(int m1, int m2, int m3);
int main(){
    int sc,mt,sns;
    printf("Enter marks of Science:");
    scanf("%d", &sc);
    printf("Enter marks of Maths:");
    scanf("%d", &mt);
    printf("Enter marks of Sanskrit:");
    scanf("%d", &sns);
    printf("The percentage of the student is: %f", percentage(sc,mt,sns));
    return 0;
}
float percentage(int m1, int m2, int m3){
    int s=m1+m2+m3;
    if(s==0){
        return 0;
    }
    float per=(s/3.0);
    return per;
}
