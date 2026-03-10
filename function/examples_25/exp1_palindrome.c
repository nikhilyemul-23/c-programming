//WAF to check num is palindrome or not
#include<stdio.h>
void check_palindrome (int num)
{
    int temp,digit,res=0;
    temp=num;
    while(num!=0)
    {
        digit=num%10;
        res=res*10+digit;
        num=num/10;
    }
    if(res==temp)
    {
        printf("The number: %d is palindrome\n",temp);
    }
    else
    {
        printf("The number: %d is not palindrome\n",temp);
    }
}
int main()
{
    int num;
    printf("Enter the number: ");
    scanf("%d",&num);
    check_palindrome(num);
}