#include<stdio.h>
int main()
{
    int size,i;
    printf("Enter the size of array: ");
    scanf("%d",&size);

    int arr1[size],arr2[size];
    printf("Enter the array elements: ");
    for(int i=0;i<size;i++)
    {
        scanf("%d",&arr1[i]);
    }

    for(int i=0;i<size;i++)
    {
        printf("%d ",arr2[i]=arr1[i]);
    }
}