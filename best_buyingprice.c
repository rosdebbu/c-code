            /*Write a C program to find the best buying price and selling price from an array of 8 stock prices to obtain the maximum profit. The buying price must occur before the selling price.*/
            #include<stdio.h>
            int main(){
                int arr_stock[8], best_buy,profit,best_sell,max_index,prof_max;
                printf("Enter 8 stock prices in an array:\n");
                for(int i=0;i<8;i++){
                scanf("%d", &arr_stock[i]);}
                best_buy =arr_stock[0];
                best_sell=arr_stock[1];
                profit= best_sell-best_buy;
                for(int i=0;i<8;i++){
                for(int j=i+1;j<8;j++){
                profit=arr_stock[j]-arr_stock[i];
                prof_max=profit;
                if(profit>=prof_max){
                prof_max=profit;
                best_buy=arr_stock[i];
                best_sell=arr_stock[j];
            }
        }
                }
                printf("Maximum profit:%d\n",prof_max);
                printf("Best buying price:%d \n", best_buy);
                printf("Best selling price:%d",best_sell);
                return 0;
            }