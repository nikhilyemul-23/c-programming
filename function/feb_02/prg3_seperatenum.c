#include<stdio.h>
void seperate(int num)
{
    int digit,res=0;
    if(num==0)
    {
        return;
    }
    digit=num%10;
    printf("%d ",digit);
    seperate(num/10);
    printf("%d ",digit);
}
int main()
{
    int num;
    printf("Enter the number: ");
    scanf("%d",&num);
    seperate(num);
}