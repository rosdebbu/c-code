#include<stdio.h>
float calculateBill(float u);
void displayBill(float ut);
    int main()
    {
       float unit;
       int ch;
        printf("Enter no. of electricity units consumed: \n");
        if(scanf("%f", &unit)!=1||unit<0)
        {
            printf("Invalid input");
            return 1;
        }
        else{
        printf("1.Calculate Electricity Bill: \n");
         printf("2.Check consumption category: \n");
          printf("3.Display Final Bill: \n");
           printf("4.Exit: \n");
           printf("Enter your choice \n");
           scanf("%d", &ch);
           switch(ch){
            case 1:
            {
             float eb;
             eb= calculateBill(unit);
             printf("The Electricity bill is: %f \n",eb);
             break;
            }
            case 2:{
                if(unit<=100)
                {
                    printf("Low consumption \n");
                }
                else if(unit<=200)
                 {
                    printf("Medium consumption \n");
                }
                else
                {
                   printf("High consumption \n");
                }
               break;  
            }
            case 3:{
                float bill= calculateBill(unit);
                displayBill(unit,bill);
                break;
             }
             case 4:{
                printf("Thank you!\n");
                break;
             }
             default:{
                printf("Invalid choice");
             }
           }
-    }
float calculateBill(float u){
    float bill=0;
    if (u<=100)
    {
        bill= u*2;
    }
    else if(u <= 200)
    {
        bill= u*3;}
        else
        {
            bill=u*5;
        }
    return bill+100;
    }
  void displayBill(float ut, float bill){
   float charge= bill-100;

 printf("Units_consumed  Electricity_charge  Service_charge  final_billamount \n");
 printf("%f %f 100 %f ",ut,charge,bill);
 }
 }

      
        