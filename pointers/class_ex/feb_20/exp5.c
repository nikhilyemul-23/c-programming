//printf the array in reverse using recursive funtion
#include<stdio.h>
void print(int arr[], int first, int last)
{
    if(first>=last)
    {
        return;
    }
    int temp=arr[first];
    arr[first]=arr[last];
    arr[last]=temp;
    print(arr,first+1,last-1);
}
void output(int arr[],int size)
{
    printf("Before reverse: ");
    for(int i=0;i<size;i++)
    {
        printf("%d ",arr[i]);
    }
}
int main()
{
    int arr[5]={1, 2, 3, 4, 5};
    output(arr,5);
    print(arr,0,4);
    printf("\nAfter the reverse : ");
    for(int i=0;i<5;i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\n");
}