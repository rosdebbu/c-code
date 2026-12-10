        /*Write a C program to read 5 elements into an array and search for a given key element. If the element is found, display the key; otherwise, display 0.*/
        #include<stdio.h>
        int main(){
            int arr[5],element;
            printf("Enter element to find:\n");
            scanf("%d", &element);
            printf("Enter any 5 elements in an array:\n");
            for(int i=0; i<5; i++){
            scanf("%d", &arr[i]);}
            for(int i=0; i<5; i++){
            if(arr[i]==element){
            printf("%d", i);
            }
            else {
               printf("0\n");
            }
            }
            return 0;
        }
