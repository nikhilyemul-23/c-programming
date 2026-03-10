// wap to copy string str1="hello" -> str2="hello"
/*#include<stdio.h>
void str_cpyyy(char str1[], char str2[])
{
    for(int i=0;str1[i]!='\0';i++)
    {
        str2[i]=str1[i];
    }
    printf("%s\n",str2);
}
int main()
{
    char str1[]="nikhil";
    char str2;
    str_cpyyy(str1,str2);
}*/

#include<stdio.h>
void my_strcpy(char *dest, const char *source)
{
    int i;
    
    for(i=0;source[i]!='\0';i++)
    {
        dest[i]=source[i];
    }
    dest[i]='\0';
}
int main()
{
    char source[10]="nikhil";
    char dest[10];
    my_strcpy(dest,source);
    printf("Copied string is: %s\n",dest);
}