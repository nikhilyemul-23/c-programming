#include<stdio.h>
int sum_of_digit(int num)
{
    int sum=0,digit;
    while(num!=0)
    {
        digit=num%10;
        sum=sum+digit;
        num=num/10;
    }
    return sum;
}
int main()
{
    int num,sum;
    printf("Enter the number: ");
    scanf("%d",&num);
    sum=sum_of_digit(num);

    printf("Sum of digit: %d\n",sum);
}