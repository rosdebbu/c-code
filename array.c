/*Write a C program to demonstrate the declaration, initialization and accessing of elements in an array. Also demonstrate the use of the sizeof() operator to find the memory occupied by different arrays.*/
#include<stdio.h>
int main(){
    int a[5];//declaration
    a[0]=10;
    a[1]=25;
    a[2]=45;
    a[3]=78;
    a[4]=100;
    printf("Size of a[2]%zu bytes\n", sizeof(a[5]));
    printf("Size of a %zu bytes\n", sizeof(a));
    return 0;    
}

