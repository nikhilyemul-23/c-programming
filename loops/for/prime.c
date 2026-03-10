#include<stdio.h>
int main()
{
    int num;
    printf("Enter the value of num: ");
    scanf("%d",&num);
    int count=0;

    for(int i=1;i<=num;i++)
    {
        if(num %i == 0)
        {
            count++;
        }
    }
    if(count == 2)
    {
        printf("Prime number is : %d\n",num);
    }
    else
    {
        printf("%d is Not a prime number\n",num);
    }
}