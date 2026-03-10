#include<stdio.h>
int main()
{
    int size,sum1=0,sum2=0,diff=0;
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
        if(arr[i]%2==0)
        {
            sum1=sum1+arr[i];
        }
        else
        {
            sum2=sum2+arr[i];
        }
    }
    if(sum1>sum2)
    {
        diff=sum1-sum2;
    }
    else
    {
        diff=sum2-sum1;
    }
    printf("Output = %d\n",diff);

}