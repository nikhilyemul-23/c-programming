#include<stdio.h>
int main()
{
    int s,flag=0,key,i;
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
        printf("%d is present in the array.\n",key);
    }
    else
    {
        printf("%d is not present in the array.\n",key);
    }

}