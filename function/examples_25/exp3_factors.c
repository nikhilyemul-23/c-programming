//WAF to print the factors of the num
#include<stdio.h>
void factors_num(int num)
{
    printf("Factors: ");
    for(int i=2;i<num;i++)
    {
        if(num%i==0)
        {
            printf("%d ",i);
        }
    }
}
int main()
{
    int num;
    printf("Enter the number: ");
    scanf("%d",&num);
    factors_num(num);
}