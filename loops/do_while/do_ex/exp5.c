#include<stdio.h>
int main()
{
    int num,digit=0,sum=0;
    printf("Enter the number: ");
    scanf("%d",&num);
    do
    {
        digit=num%10;
        sum=sum+digit;
        num=num/10;
    } while (num!=0);
    printf("%d\n",sum);
    
}