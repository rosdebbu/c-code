    #WAF to count the no. of odd numbers in array.
    #include<stdio.h>
    int count(int num[]);
    int main(){
        int i,n,a[];
        printf("Enter size of array:");
        scanf("%d", &n);
        for(i=0;i<n;i++){
            printf("Enter any element");
            scanf("%d", a[i]);
        count(a[i]);

        }

    }
    int count(int num[i]){
        int count;
        if(num[]%2!=0){
        count++;   
        }
        return count;
    }

