#include<stdio.h>
int main()
{
    int size;
    printf("Enter the size: ");
    scanf("%d",&size);
    char arr[size];
    printf("Enter the elements of array: ");
    for(int i=0;i<size;i++)
    {
        scanf(" %c",&arr[i]);
    }
    for(int i=0;i<size;i++)
    {
        if(arr[i]>='A' && arr[i]<='Z')
        {
            printf("%c\n",arr[i]+1);
        }
        else if(arr[i]>='a' && arr[i]<='z')
        {
            printf("%c ",arr[i]+1);
        }
        else
        {
            printf("Invalid\n");
        }

    }
}