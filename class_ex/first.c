#include<stdio.h>
int main()
{
    int size1,size2,flag=0;
    printf("Enter array1 size: ");
    scanf("%d",&size1);
    
    printf("Enter array2 size: ");
    scanf("%d",&size2);
    
    int arr1[size1],arr2[size2];
    printf("Enter array1 elements: ");
    for(int i=0;i<size1;i++)
    {
        scanf("%d",&arr1[i]);
    }
    printf("Enter array2 elements");
    for(int i=0;i<size2;i++)
    {
        scanf("%d",&arr2[i]);
    }
    
    for(int i=0;i<size1;i++)
    {
        if(arr1[i]==arr2[i])
        {
            flag=1;
        }
        else
        {
            flag=0;
        }
    }
    if(flag==1)
    {
        printf("Array elements are equal");
    }
    else
    {
        printf("Array elements are not equal");
    }
}