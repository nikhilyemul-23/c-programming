#include<stdio.h>
void input(int size,int arr[])
{
    

    printf("Enter the array elements: ");
    for(int i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
}
void output(int size, int arr[])
{
    int *ptr=arr;
    printf("Elements: ");
    for(int i=0;i<size;i++)
    {
        printf("%d ",ptr[i]);
    }
}
int main()
{
    int size;

    printf("Enter array size: ");
    scanf("%d",&size);
   
    int arr[size];
    input(size,arr);
    output(size,arr);
}