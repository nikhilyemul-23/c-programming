#include<stdio.h>
int main()
{
    int num=0x12345678;
    int *ptr=&num;
    printf("%X\n",*ptr);
    if(*ptr==0x78)
    {
        printf("Little endian\n");
    }
    else
    {
        printf("Big endian\n");
    }
}