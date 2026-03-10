#include<stdio.h>
int main()
{
    int base,exp,res=1;
    printf("Enter the base: ");
    scanf("%d",&base);
    printf("Enter the exp: ");
    scanf("%d",&exp);
    while(exp!=0)
    {
        res=res*base;
        exp--;
    }
    printf("Result = %d\n",res);
}