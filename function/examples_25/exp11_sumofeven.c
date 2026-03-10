//WAF to find sum of even numbers from 1 to n
#include<stdio.h>
void sum_of_even(int num)
{
    int sum=0;
    for(int i=1;i<=num;i++)
    {
        if(i%2==0)
        {
            sum=sum+i;
        }
    }
    printf("Sum: %d\n",sum);
}
int main()
{
    int num;
    printf("Enter the number: ");
    scanf("%d",&num);
    sum_of_even(num);
}