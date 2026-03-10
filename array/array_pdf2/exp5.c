  #include<stdio.h>
int main()
{
    int size,flag=0,l;;
    printf("Enter the size of array: ");
    scanf("%d",&size);

    int arr[size];
    printf("Enter the elements of array: ");
    for(int i=0;i<size;i++)
    {
        scanf(" %d",&arr[i]);
    }
    l=arr[0];
    for(int i=0;i<size;i++)
    {
        if(l<arr[i])
        {
            l=arr[i];
            flag=1;
        }
        else
        {
            flag=0;
        }
    }
    if(flag==1)
    {
        printf("Largest number: %d\n",l);
    }
    
}