#include<stdio.h>
int main()
{
    int size,flag=0;
    printf("Enter the size of array: ");
    scanf("%d",&size);

    char arr[size];
    printf("Enter the elements of array: ");
    for(int i=0;i<size;i++)
    {
        scanf(" %c",&arr[i]);
    }
    for(int i=0;i<size;i++)
    {
        if((arr[i]>='A' && arr[i]<='Z') || (arr[i]>='a' && arr[i]<='z'))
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
        printf("All characters are alphabets.\n");
    }
    else
    {
        printf("Not all characters are alphabets.\n");
    }

}