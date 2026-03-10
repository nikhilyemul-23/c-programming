#include<stdio.h>
int main()
{
    int num1=0,num2=0,num3=0;
    printf("Enter the values of num1, num2 & num3: ");
    scanf("%d%d%d",&num1,&num2,&num3);
    if((num1<num2 && num2<num3) || (num1>num2 && num2>num3))
    {
        printf("num2:%d is middle number\n",num2);
    }
    else if ((num3>num2 && num3<num1)|| (num3<num2 && num3>num1))
    {
        printf("num3:%d is middle number\n",num3);
    }
    else 
    {
        printf("num1:%d is middle number\n",num1);
    }
    return 0;
}