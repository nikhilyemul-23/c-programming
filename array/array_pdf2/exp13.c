#include<stdio.h>
int main()
{
    int size,temp=0;
    printf("Enter the size of array: ");
    scanf("%d",&size);

    int arr[size];
    printf("Enter the elements of array: ");
    for(int i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    temp=arr[0];
    for(int i=0;i<size-1;i++)
    {
        arr[i]=arr[i+1];
    }
    arr[size-1]=temp;

    for(int i=0;i<size;i++)
    {
        printf("%d ",arr[i]);
    }
   
}