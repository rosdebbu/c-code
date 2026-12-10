/*Write a C program to calculate the Body Mass Index (BMI) of multiple persons using a two-dimensional array. Read the weight (in kg) and height (in metres) of each person and display their BMI.
Use the formula:
\[
BMI = \frac{Weight}{Height \times Height}
\]
*/
#include <stdio.h>
#define row 4
#define column 2

int main() {
    int n, i;
    float BMI, arr[row][column];
    printf("Enter no. of persons:");
    scanf("%d", &n);
    for(int i=0;i<n;i++){
        printf("Enter weight(in kg) and height(in metres):\n");
        for(int j=0;j<2;j++){
            scanf("%f", &arr[i][j]);
        }
    }
    printf("Person\tBMI\n");
    for(int i=0;i<n;i++){
        BMI= arr[i][0]/(arr[i][1] * arr[i][1]);
        printf("%d\t %f\n", i+1,BMI);
    }
    return 0;

}
