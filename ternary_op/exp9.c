#include<stdio.h>
int main()
{
    int num;
    printf("Enter the number: ");
    scanf("%d",&num);
    (num%2==0)?printf("%d\n",num*num):(num%2)?printf("%d\n",num*num*num):printf("Invalid\n");
}