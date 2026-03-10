//wap to convert uppercase to lower and vice versa ip="hello" -> op="HELLO"
#include<stdio.h>
char low_upp(char *str)
{
    int i=0;
    while(str[i]!=0)
    {
        if(str[i]>='A' && str[i]<='Z')
        {
            str[i]=str[i]+32;
        }
        else if(str[i]>='a' && str[i]<='z')
        {
            str[i]=str[i]-32;
        }
        i++;
    }
}
int main()
{
    char str[]="AbCd";
    low_upp(str);
    printf("%s\n",str);
}