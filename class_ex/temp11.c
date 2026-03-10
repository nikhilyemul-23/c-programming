#include<stdio.h>
void check_prime(int num)
{
    int count=0;
    for(int i=2;i<=num;i++)
    {
        if(i%2==0)
        {
            count++;
            break;
        }
    }
}
int main()
{
    int num,count=0,prime;
    printf("Enter the number: ");
    scanf("%d",&num);
    check_prime(num);
    if(count==2)
    {
        printf("%d is a prime number\n",prime);
    }
    else
    {
        printf("%d is not a prime number\n",prime);
    }
}