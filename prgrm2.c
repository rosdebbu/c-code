//Wap to calculate and print the area of a circle
#include <stdio.h>
int main()
{
    float radius, pi=3.14, area;
    printf("Enter radius: \n");
    scanf("%f", &radius);
    printf("The entered radius is : %f \n", radius);
    area= pi*radius*radius;
    printf("The area of the circle is: %f \n", area);
    return 0;
}