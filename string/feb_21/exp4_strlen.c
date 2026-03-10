#include<stdio.h>
#include<string.h>
int main()
{
    char str[]="Hello";
    printf("%zu\n",sizeof(str));
    printf("%u\n",strlen(str));

    int count=0;
    for(int i=0;i<str[i]!='\0';i++)
    {
        count ++;
    }
    printf("count=%d\n",count);
}