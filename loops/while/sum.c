// Wap to take the sum of difits of a number
/*#include<stdio.h>
int main()
{
    int num,sum=0;
    printf("Enter the value num1 & num2: ");
    scanf("%d",&num);
    int i=1;
    while(i<=num)
    {
        printf("%d\n",i);
        sum=sum+i;
        i++;
    }
    printf("sum:%d\n",sum);

}*/
#include<stdio.h>
int main()
{
    int num,sum=0;
    printf("Enter the value num1 & num2: ");
    scanf("%d",&num);
    int i=1;
    while(num>0)
    {
        sum=sum+i;
        i++;
    }
    printf("sum:%d\n",sum);

}