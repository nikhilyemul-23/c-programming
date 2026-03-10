#include<stdio.h>
int main()
{
    int exp,sal=40000,b;
    printf("Enter the experience: ");
    scanf("%d",&exp);
    b=(exp>=10)?sal*0.15:(exp>=5 && exp<10)?sal*0.10:(exp<5)?sal*0.05:exp;
    printf("Bonus: %d\n",b);
}