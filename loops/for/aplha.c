#include<stdio.h>
int main()
{
    int n=4;
    char ch='A';
    for(int i=0;i<n;i++)
    {
        ch='A'+1;
        for(int j=1;j<=n;j++)
        {
            printf("%c",ch);
            ch++;
        }
        printf("\n");
    }
}