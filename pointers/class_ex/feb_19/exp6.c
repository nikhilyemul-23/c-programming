#include<stdio.h>
int main()
{
    int arr[]={5,4,9,1};
    int *ptr=arr;
    for(int i=0;i<4;i++)
    {
        printf("%d ",*ptr+i);
    }
    printf("\n");
}