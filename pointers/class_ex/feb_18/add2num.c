#include<stdio.h>
int main()
{
    int num1,num2;
    printf("Enter the two num: ");
    scanf("%d%d",&num1,&num2);
    int *ptr1=&num1,*ptr2=&num2;
    printf("Sum : %d\n",*ptr1+*ptr2);
}