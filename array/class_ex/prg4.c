//4Wap to remove and element from an array
#include<stdio.h>
int main()
{
    int size,num;
    printf("Enter the size array: ");
    scanf("%d",&size);

    int arr[size];
    printf("Enter the array elements: ");
    for(int i=0;i<size;i++)
    {
        scanf("%d",arr[i]);
    }
    printf("Enter the element to remove: ");
    scanf("%d",&num);
    for(int i=0;i<size;i++)
    {
        if(arr[i]=num)
        {
            for(int j=1;j<size;j++)
            {
                arr[i]=arr[j+1];
            }
            size--;
            i--;
        }

    }
    for(int i=0;i<size;i++)
    {
        printf("%d",arr[i]);
    }
    printf("\n");
}