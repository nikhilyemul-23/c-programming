#include<stdio.h>
int main()
{
    int num=0x12345678;
    int *ptr=&num;
    if(*ptr==78)
    {
        printf("ours is a little endian system\n");
    }
    else
    {   
        printf("ours is a big endian system\n");
    }
return 0;
}