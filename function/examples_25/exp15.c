//WAF to find sum of first n natural numbers
#include<stdio.h>
int sum_of_nnatural(int num)
{
    int sum=0;
    for(int i=1;i<=num;i++)
    {
        sum=sum+i;
    }
    return sum;
}
int main()
{
    int num,add;
    printf("Enter the num: ");
    scanf("%d",&num);
    add=sum_of_nnatural(num);
    printf("Sum: %d\n",add);
}