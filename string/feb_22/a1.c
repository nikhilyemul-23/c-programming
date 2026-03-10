/*#include<stdio.h>
char output(char str[])
{
   printf("%s\n",str);
}
int main()
{
    char str[]="Hello world";
    output(str);
}*/

#include<stdio.h>
char output(char *str)
{
   printf("%s\n",str);
}
int main()
{
    char str[]="Hello world";
    output(str);
}