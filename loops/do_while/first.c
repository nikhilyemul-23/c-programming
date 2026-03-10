// Wap to find 7th even no. from 1 to 100
#include<stdio.h>
int main()
{
    int num, count=0;
    printf("Enter n: ");
    scanf("%d",&num);
    for(int i=1;i<=100;i++)
    {
        if(i%2==0)
        {
            count++;
        }
        if(count == num)
        {
            printf("%d\n",i);
            break;
        }
    }
}

