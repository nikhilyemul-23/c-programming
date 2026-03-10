#include<stdio.h>
int main()
{
    int size,U,L,S;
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
        if(arr[i]>='A' && arr[i]<='Z')
        {
            U++;
        }
        else if(arr[i]>='a' && arr[i]<='z')
        {
            L++;
        }
        else 
        {
            S++;
        }
    }
    printf("Uppercase = %d, Lowercase = %d, Special char = %d\n",U,L,S);
}