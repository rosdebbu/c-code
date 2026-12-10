    /*Write a C program to read two 3 × 3 matrices and perform matrix addition. Display both input matrices and the resultant matrix.*/
    #include<stdio.h>
    int main(){
        int arr1[3][3],arr2[3][3],sum=0;
        printf("Enter any  3x3 matrix:\n");
        printf("First matrix:\n");
        for(int i=0;i<3;i++){
            for(int j=0;j<3;j++){
               
                
                    scanf("%d", &arr1[i][j]);}}
                    printf("\n");
                    printf("Second matrix:\n");
                    for(int i=0;i<3;i++){      
                     for(int j=0;j<3;j++){
                    scanf("%d", &arr2[i][j]);}}
                    printf("\n");
                    printf("Input matrices:\n");
                     for(int i=0;i<3;i++){
            for(int j=0;j<3;j++){
                    
                    sum= arr1[i][j]+arr2[i][j];
                    printf("%d\t%d",arr1[i][j],arr2[i][j]);
                    printf("Resultant matrix:%d\n",sum);}}
                return 0;
        }
    
