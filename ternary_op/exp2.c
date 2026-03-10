#include<stdio.h>
int main()
{
    int num;
    printf("Enter the number: ");
    scanf("%d",&num);
    (num%10==0)? printf("The number is multiple of 10\n"):printf("The number is not multiple of 10\n");
}