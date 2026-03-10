#include<stdio.h>
int main()
{
    int n;
    printf("Enter n:");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n-i+1;j++)
        {
            printf("*");
        }
        printf("\n");
    }
}
/*
method 2
if(i+j <= n+1)
{
    printf("*");
}
else
{
    printf(" ");
}


method 2

for(int i=1;i<=n;i++)
{
    for(int j-n;j>-1;j--)
    {
        printf("*");
    }
    printf("\n")
}*/