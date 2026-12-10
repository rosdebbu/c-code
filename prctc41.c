/*wap to enter price of 3 items & print their final cost with gst*/
#include<stdio.h>
int main(){
    float itemprice[3];
    printf("Enter price of 3 items:\n");
    scanf("%f", &itemprice[0]);
    scanf("%f", &itemprice[1]);
    scanf("%f", &itemprice[2]);
    printf("The final price of 1st item is:%f\n", itemprice[0]*0.18+itemprice[0]);
     printf("The final price of 2nd item is:%f\n", itemprice[1]*0.18+itemprice[1]);
      printf("The final price of 3rd item is:%f\n", itemprice[2]*0.18+itemprice[2]);
      return 0;
}