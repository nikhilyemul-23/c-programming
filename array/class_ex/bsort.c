#include<stdio.h>
int main()
{
    int size,temp;
    printf("Enter array size: ");
    scanf("%d",&size);
    
    int arr1[size];
    printf("Enter array1 elements: ");
    for(int i=0;i<size;i++)
    {
        scanf("%d",&arr1[i]);
    }
    for(int i=0;i<size-1;i++)
    {
        for(int j=0;j<size-i-1;j++)
        {
            if(arr1[j]>arr1[j+1])
            {
                temp=arr1[j];
                arr1[j]=arr1[j+1];
                arr1[j+1]=temp;
            }
        }
    }
    for(int i=0;i<size;i++)
    {
        printf("%d ",arr1[i]);
    }
}