#include<stdio.h>
void area_circle(int rad)
{
    float pi=3.14;
    printf("Area of circle is : %g \n",pi*(rad*rad));
}
int main()
{
    int rad;
    printf("Enter the radius: ");
    scanf("%d",&rad);
    area_circle(rad);
}