//2Wap to search the number in an array 
#include<stdio.h>
int main()
{
    int s,flag=0,key;
    printf("Enter the size: ");
    scanf("%d",&s);

    int arr[s];
    printf("Enter the array elements: ");
    for(int i=0;i<s;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Enter the key you want to search: ");
    scanf("%d",&key);
    for(int i=0;i<s;i++)
    {
        if(key==arr[i])
        {
            flag=1;
            break;
        }

    }
    if(flag==1)
    {
        printf("Found\n");
    }
    else
    {
        printf("Not Found\n");
    }

}