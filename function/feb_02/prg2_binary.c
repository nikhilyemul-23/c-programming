#include<stdio.h>
int main()
{
    int num;
    printf("Enter the number: ");
    scanf("%d",&num);
    while(num!=0)
    {
        num=num/2;
        printf("%d",num %2);
    }
    printf("\n");
}