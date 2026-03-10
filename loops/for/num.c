#include<stdio.h>
int main()
{
    int row,column;
    
    printf("Enter the no. of rows & columns: ");
    scanf("%d%d",&row,&column);
    for(int i=1;i<=row;i++)
    {
        for(int j=1;j<=column;j++)
        {
            printf("%d",(i-1)+j);
        }
        printf("\n");
    }
}