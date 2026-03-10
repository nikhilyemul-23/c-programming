#include<stdio.h>
void sec_small(int size, int arr[])
{
    int s1=arr[0], s2=arr[0];
    for(int i=0; i< size; i++)
    {
        if(arr[i] < s1)
        {
            s1=arr[i];
        }
    }
    s2=9999;
    for(int i=0; i< size; i++)
    {
        if(arr[i] > s1 && arr[i] < s2)
        {
            s2=arr[i];
        }
    }
    printf("Third smallest number in arr is %d\n",s2);
}
int main()
{
    int size;
    scanf("%d",&size);

    int arr[size];
    for(int i=0; i<size; i++)
    {
        scanf("%d",&arr[i]);
    }
    sec_small(size,arr);
}
