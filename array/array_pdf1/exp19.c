#include<stdio.h>
int main()
{
    int size,num,i,count1=0,count2=0;
    printf("Enter the size of array: ");
    scanf("%d",&size);

    int arr[size],flag=0;
    printf("Enter the elements of array: ");
    for(int i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<size;i++)
    {
        if(arr[i]==arr[i])
        {
            count1++;
        }
        else
        {
            count2++;
        }
    }
    if(count2==0)
    {
        printf("No duplicates found\n");
        
    }
    else
    {
        printf("Contains Duplicates\n");
    }

}