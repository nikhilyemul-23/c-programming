//wap to take the even digits sum of number
#include<stdio.h>
int main()
{
    int num,sum=0;
    printf("Enter the number: ");
    scanf("%d",&num);
    while(num!=0)
    {
        if(num%2 == 0) //12345
        {
            sum += num % 10;
        }
        num=num/10;
    }
     printf("sum:%d\n",sum);
}
//wap to reverese a number
//wap to check the number is palindrome or not 
// wap cehck the number is perfect or not 
/*145-> 1! + 2! + 5!*/