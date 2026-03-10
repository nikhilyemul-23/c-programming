#include<stdio.h>
void binary(int num)
{
    if(num==0)
    {
        return;
    }
    binary(num/2);
    printf("%d",num%2);
}
int main()
{
    int num;
    printf("Enter the number: ");
    scanf("%d",&num);
    binary(num);
}