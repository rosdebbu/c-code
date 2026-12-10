        //find largest among n numbers
        #include <stdio.h>

        int main() {
            int n;
            printf("Enter the value of n:");
            scanf("%d", &n);
            if(n>0){
            int a[n];
            printf("Enter an array of numbers:");
            for (int j = 0; j < n; j++){
                scanf("%d", &a[j]);
            }
            int l=a[0];
                for (int i = 1; i < n; i++) {
                if (a[i] > l) {
                    l = a[i];
                }
                else{
                    l=a[0];
                }
            }
            printf("The largest number is: %d\n", l);}
            return 0;
        }

