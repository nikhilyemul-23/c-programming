#include<stdio.h>
void max3_numbers(int num1,int num2,int num3)
{
    if(num1>num2 && num1>num3)
    {
        printf("%d is largest\n",num1);
    }
    else if(num2>num1 && num2>num3)
    {
        printf("%d is largest\n",num2);
    }
    else
    {
        printf("%d is largest\n",num3);
    }
}
int main()
{
    int num1,num2,num3;
    printf("Enter the 3 numbers: ");
    scanf("%d%d%d",&num1, &num2 ,&num3 );
    max3_numbers(num1,num2,num3);
}