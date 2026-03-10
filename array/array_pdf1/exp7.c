#include<stdio.h>
int main()
{
    int size,flag=0,l,s;
    printf("Enter the size of array: ");
    scanf("%d",&size);

    int arr[size];
    printf("Enter the elements of array: ");
    for(int i=0;i<size;i++)
    {
        scanf(" %d",&arr[i]);
    }
    l=arr[0];
    s=arr[0];
    for(int i=0;i<size;i++)
    {
        if(s>arr[i])
        {
            s=arr[i];
        }
        else if(l<arr[i])
        {
            l=arr[i];
        }
        else
        {
            continue;
        }
        
    }
    printf("Largest = %d, Smallest = %d\n",l,s);
}