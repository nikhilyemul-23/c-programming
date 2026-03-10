#include<stdio.h>
void max_two(int num1, int num2)
{
    if(num1>num2)
    {
        printf("%d is greater\n",num1);
    }
    else
    {
        printf("%d is greater\n",num2);
    }
}
int main()
{
    int num1,num2;
    printf("Enter the num1 and num2: ");
    scanf("%d%d",&num1,&num2);
    max_two(num1,num2);
}