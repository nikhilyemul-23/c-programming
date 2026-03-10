#include<stdio.h>
float average(int num1,int num2, int num3)
{
    float avg;
    avg=(num1+num2+num3)/3;
    return avg;
}
int main()
{
    int num1,num2,num3;
    float avgg;
    printf("Enter the 3 numbers: ");
    scanf("%d%d%d",&num1,&num2,&num3);
    avgg=average(num1,num2,num3);
    printf("The average of 3 nums: %g\n",avgg);
}