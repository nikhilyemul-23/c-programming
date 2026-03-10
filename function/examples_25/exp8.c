//WAF to reverse a num
#include<stdio.h>
void reverse(int num)
{
    int digit,rev=0;
    while(num!=0)
    {
        digit=num%10;
        rev=rev*10+digit;
        num=num/10;
    }
    printf("reversed num: %d\n",rev);
}
int main()
{
    int num;
    printf("Enter the number: ");
    scanf("%d",&num);
    reverse(num);
}