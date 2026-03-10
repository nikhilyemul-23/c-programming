#include<stdio.h>
int main()
{
    int N,i=1;
    printf("Enter the N: ");
    scanf("%d",&N);
    do{
        printf("%d\n",i);
        i++;
    }while(i<=N);
}   