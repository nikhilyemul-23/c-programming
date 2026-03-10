#include<stdio.h>
int main()
{
    int n,j;
    char ch='A';
    printf("Enter n: ");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            printf("%c",ch);
            if(i%2==0)
            {
                printf("%c",'A'+j);
            }
            else
            {
                printf("%c",'A'+(3-j));
            }
            
            //ch++;
        }
        if(ch=='E')
            ch--;
        printf("\n");
    }
}