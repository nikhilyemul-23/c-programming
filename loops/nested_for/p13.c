#include<stdio.h>
int main()
{
    int n;
    char a='A';
    printf("Enter n: ");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            if(j==1 || j==4)
            {
                printf("%c",a);
                a++;
            }
            else
            {
                printf("%c",a);
            }
            if(j==3)
                a--;

        }
       
        printf("\n");
    }
}