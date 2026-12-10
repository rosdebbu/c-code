//Wap to calculate and print the area of a square

#include <stdio.h>
int main()
{
    int side, area;
    printf("Enter side of a square: \n ");
    scanf("%d", &side);
    printf("The side of the square is : %d \n",side);
    area= side*side;
    printf("The area of the square is: %d \n", area);
    return 0;
    }
