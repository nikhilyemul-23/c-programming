/*
syntax :
for (initialization;condition;post_evaluation_expression)
{
    //statements
    for(initialization;condition;post_evaluation_expression)
    {
        //statement
    }
}
*/
/*#include<stdio.h>
int main()
{
    for(int i=1;i<=3;i++)
    {
        for(int j=1;j<=5;j++)
        {
            printf("%d",j);
            
        }
        printf("\t");

    }
}
*/
/*#include<stdio.h>
int main()
{
    for(int i=1;i<=5;i++)
    {
        for(int j=1;j<=5;j++)
        {
            printf("*");
            
        }
        printf("\n");

    }
}*/

/*#include<stdio.h>
int main()
{
    int row,column,num=1;
    printf("Enter the no. of rows & columns: ");
    scanf("%d%d",&row,&column);
    for(int i=0;i<row;i++)
    {
        for(int j=1;j<=column;j++)
        {
            printf(" %d",num);
            num++;
        }
        printf("\n");

    }
}*/

/*
#include<stdio.h>
int main()
{
    int row,column,num=1;
    int n=4;
    printf("Enter the no. of rows & columns: ");
    scanf("%d%d",&row,&column);
    for(int i=1;i<=row;i++)
    {
        num=n-i+1;
        for(int j=1;j<=column;j++)
        {
            printf(" %d",num);
            num--;
        }
        printf("\n");

    }
}

*/
/*
#include<stdio.h>
int main()
{
    int row,column,num=1;
    int n=4;
    printf("Enter the no. of rows & columns: ");
    scanf("%d%d",&row,&column);
    for(int i=row;i>=1;i--)
    {
        for(int j=i;j>i-column;j--)
        {
            printf(" %d",j);
        }
        printf("\n");

    }
}
*/

/*
#include<stdio.h>
int main()
{
    int row,column,num=1;
    int n=4;
    printf("Enter the no. of rows & columns: ");
    scanf("%d%d",&row,&column);
    for(int i=1;i<=row;i++)
    {
        for(int j=1;j<=i;j++)
        {
            printf(" * ");
        }
        printf("\n");

    }
}
*/

 /*
 _  _  _  _  * 
 _  _  _  *  _
 _  _  *  _  _
 _  *  _  _  _
 */

/*#include<stdio.h>
int main()
{
    int row,column,num=1;
    
    printf("Enter the no. of rows & columns: ");
    scanf("%d%d",&row,&column);
    for(int i=row;i>=1;i--)
    {
        for(int j=0;j<=column;j++)
        {
            if(i==j)
                printf(" * ");
            else
                printf(" _ ");
        }
        printf("\n");
    }
}*/


/*#include<stdio.h>
int main()
{
    int row,column;
    
    printf("Enter the no. of rows & columns: ");
    scanf("%d%d",&row,&column);
    char ch='A';
    for(int i=1;i<=row;i++)
    {
        for(int j=1;j<=column;j++)
        {
           printf("%c",ch);
        }
        printf("\n");
    }
}*/

/*#include<stdio.h>
int main()
{
    int row,column;
    char ch='A';
    printf("Enter the no. of rows & columns: ");
    scanf("%d%d",&row,&column);
    for(char i=1;i<=row;i++)
    {
        for(int j=1;j<=column;j++)
        {
            printf("%c",ch);
            ch='A';
            
        }
        ch++;
        
        printf("\n");
    }
}*/

#include<stdio.h>
int main()
{
    for(int i=1;i<=5;i++)
    {
        for(int j=1;j<=i;j++)
        {
            printf("*");
        }
        printf("\n");
    }
}