/*Write functions to calculate area of square, a circle & a rectangle*/
#include<stdio.h>
float areaofSquare(int x);
float areaofCircle(int r);
float areaofRectangle(int l,int b);
float pi=3.14;
int main(){
    int n,rad,a,b;
    printf("Enter side of square:");
    scanf("%d", &n);
    printf("Enter radius of circle:");
    scanf("%d", &rad);
    printf("Enter length & breadth of rectangle:");
    scanf("%d %d", &a, &b);

    printf("Area of square: %.2f\n", areaofSquare(n));
    printf("Area of circle: %.2f\n", areaofCircle(rad));
    printf("Area of rectangle: %.2f\n", areaofRectangle(a,b));
    return 0;
}
float areaofSquare(int x){
    return x*x;
}
float areaofCircle(int r){
    return pi*r*r;
}
float areaofRectangle(int l,int b){
    return l*b;
}
