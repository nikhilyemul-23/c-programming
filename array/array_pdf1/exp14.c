#include<stdio.h>
int main()
{
    int size,count=0;
    printf("Enter the size of array: ");
    scanf("%d",&size);

    int arr[size];
    printf("Enter the elements of array: ");
    for(int i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<size;i++)
    { 
        if(arr[i]<arr[i+1] || arr[i-1]<arr[i])
        {
            count++;
        }
    }                
    if(count==arr[size-1])
    {
        printf("Yes, it is sorted\n");
    }
    else
    {
        printf("No, it is not sorted\n");
    }

}