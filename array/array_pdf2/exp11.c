#include<stdio.h>
int main()
{
    int s,i,flag=0;
    printf("Enter the size: ");
    scanf("%d",&s);

    int arr1[s],arr2[s];
    printf("Enter the array1 elements: ");
    for(int i=0;i<s;i++)
    {
        scanf("%d",&arr1[i]);
    }
    printf("Enter the array2 elements: ");
    for(int i=0;i<s;i++)
    {
        scanf("%d",&arr2[i]);
    }
    for(int i=0;i<s;i++)
    {
        if(arr1[i]==arr2[i])
        {
            flag=1;
        }
        else
        {
            flag=0;
            break;
        }
    }
    if(flag==1)
    {
        printf("Arrays are equal\n");
    }
    else
    {
        printf("Arrays not equal\n");
    }

}