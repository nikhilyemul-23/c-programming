#include<stdio.h>
int main()
{
    int size,count1=0,count2=0;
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
        if(arr[i]>0)
        {
            count1++;
        }
        else
        {
            count2++;
        }
    }
    printf("Positive = %d, Negative = %d\n",count1,count2);
}