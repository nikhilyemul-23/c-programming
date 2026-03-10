//WAF to find 2 numbers are equal or not
#include<stdio.h>
int check_equal(int num1,int num2)
{
    if(num1==num2)
    {

         return 1;
    }
    else
    {
        return 0;
    }
}
int main()
{
    int num1,num2,equal,flag;
    printf("Enter the 2 numbers: ");
    scanf("%d%d",&num1,&num2);
    equal=check_equal(num1,num2);
    if(check_equal(num1,num2))
    {
        printf("num is equal\n");
    }
    else
    {
        printf("num is not equal\n");
    }
}