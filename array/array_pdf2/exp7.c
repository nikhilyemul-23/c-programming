#include<stdio.h>
int main()
{
    int size,count;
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
        count=0;
        for(int j=2;j<arr[i];j++)
        {
            if(arr[i]%j==0)
            {
                count++;
                break;
            }
        }
        if(count==0)
        {
            printf("%d \n",arr[i]);
        }
    }
    

}
