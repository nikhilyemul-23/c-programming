#include<stdio.h>
int main()
{
    int num,digit=0,res=0,temp;
    printf("Enter the number: ");
    scanf("%d",&num);
    temp=num;
    while(num!=0)
    {
        digit=num%10;
        res=res*10+digit;
        num=num/10;
    }
    if(res==temp)
    {
        printf("Palindrome\n");
    }
    else
    {
        printf("Not Palindrome\n");
    }
}