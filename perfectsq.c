        //check if a no. is perfect square or not
        #include<stdio.h>
        #include<math.h>
        int main(){
            int n;
            printf("Enter any number:");
            scanf("%d", &n);
            if(n>=0){
                int root=(int)sqrt((double)(n));
            if(root*root==n)
            printf("perfect square no.");
            else {
            printf("not a perfect square no.");
        }
            }
            return 0;
        }