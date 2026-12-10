//WAF to convert celsius to fahrenheit.
#include<stdio.h>
float convert(float t);
int main(){
float c;
printf("Enter temperature in celsius:");
scanf("%f", &c);
printf("The temperature in Fahrenheit scale is: %f", convert(c));
return 0;
}
float convert(float t){
if(t==0){
    return 32;
}
float temp= (t*9/5)+32;
return temp;
}