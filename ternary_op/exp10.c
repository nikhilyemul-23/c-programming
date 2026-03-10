#include<stdio.h>
int main()
{
    int a,b,c;
    printf("Enter the value of a, b & c: ");
    scanf("%d %d %d",&a,&b,&c);
    (a>b && a>c)?printf("%d\n",a):(b>a && b>c)?printf("%d\n",b):(c>a && c>b)?printf("%d\n",c):printf("Invalid");
}