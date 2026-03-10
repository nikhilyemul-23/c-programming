#include<stdio.h>
int main()
{
    int row,column;
    printf("Enter the no. of rows & columns: ");
    scanf("%d%d",&row,&column);
    for(char i=1;i<=row;i++)
    {
        for(int j=1;j<=i;j++)
        {
           printf("*");
        }
     
        
        printf("\n");
    }
}