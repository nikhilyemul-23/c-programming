#include<stdio.h>
int main()
{
    int row,column;
    printf("Enter the no. of rows & columns: ");
    scanf("%d%d",&row,&column);
    for(char i=1;i<=row;i++)
    {
        for(int j=1;j<=column;j++)
        {
            if((i+j)%2==0)
            {
                printf("%d",i+j);
            }
            else
            {
                printf("_");
            }
            
        }
        printf("\n");
    }
}
