#include<stdio.h>
int main()
{
    int fact =1;
    int num=50;
    int digit,sum=0;
    int temp=num;
    while(num>0)
    {
        fact =1;
        for(int i=num%10;i>0;i--)
        {
            fact =fact *i;
        }
    sum=sum+fact;
    num=num/10;

    }
    if(sum==temp)
    {
        printf("perfect no.\n");
    }
    else
    {
        printf("not perfect no.\n");
    }
    return 0;
}