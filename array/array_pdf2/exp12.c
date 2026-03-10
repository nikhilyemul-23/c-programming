/*#include<stdio.h>
int main()
{
    int size,count=0,temp=0;
    printf("Enter the size of array: ");
    scanf("%d",&size);

    int arr[size];
    printf("Enter the elements of array: ");
    for(int i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<size/2;i++)
    {
        temp=arr[i];
        arr[i]=arr[size-i-1];
        arr[size-i-1]=temp;
        
    }
 

}*/

#include<stdio.h>
int main()
{
    int size,flag=0;
    printf("Enter the size of array: ");
    scanf("%d",&size);

    int arr[size];
    printf("Enter the elements of array: ");
    for(int i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    flag=0;
    for(int i=0;i<size/2;i++)
    {
        if(arr[i]!=arr[size-i-1])
        {
            flag=1;
            break;
        }
    }
    if(flag == 0)
    {
        printf("Palindrome\n");
    }
    else
    {
        printf("Not a Palindrome\n");
    }
}