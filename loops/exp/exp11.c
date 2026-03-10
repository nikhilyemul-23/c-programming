#include<stdio.h>
int main()
{
    int num,digit=0,sum=0;
    printf("Enter the number: ");
    scanf("%d",&num);
    while(num!=0)
    {
        digit=num%10;
        if(num%2==0)
        {
            sum = sum+digit;
        }
        num = num/10;
       
    }
    printf("Sum=%d\n",sum);
}