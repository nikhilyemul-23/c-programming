#include<stdio.h>
int main()
{
    int num;
    printf("Enter the value of num: ");
    scanf("%d",&num);
    int count=0;
    int i=1;
    while (i<=num)
    {
        if(num%2 ==0)
        {
            count++;
        }
    i++;
    }
     if(count == 2)
    {
        printf("%d is Prime number\n",num);
    }
    else
    {
        printf("%d is Not a prime number\n",num);
    }
}