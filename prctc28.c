/*Write a function that prints Namaste if user is Indian & Bonjour if user is French*/
#include<stdio.h>
void printNamaste();
void printBonjoure();
int main(){
char ch;
printf("Enter 'I'if you are Indian & 'F' for French:");
scanf("%c", &ch);
if(ch=='I'){
    printNamaste();
}
else if(ch=='F'){
    printBonjoure();
}
else{
    printf("Invalid input");
}
return 0;
}
void printNamaste(){
printf("Namaste ji \n");
}
void printBonjoure(){
printf("Bonjoure \n");
}
