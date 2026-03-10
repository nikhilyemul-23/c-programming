/*#include<stdio.h>
int my_strcmp(const char *str1, const char *str2)
{
    for(int i=0;str1[i]!='\0';i++)
    {
        if(str1[i] != str2[i])
            return str1[i] - str2[i];
    }
    return 0;
}
int main()
{
    char str1[]="Hello";
    char str2[]="hello";
    int res=my_strcmp(str1,str2);
    if(res==0)
    {
        printf("String is equal\n");
    }
    else
    {
        printf("String is not equal: %d \n",res);
    }
}*/

#include<stdio.h>
#include<string.h>
void compare_string(char str1[], char str2[])
{
    int value=strcmp(str1,str2);
    if(value==0)
    {
        printf("Both strings are same\n");
    }
    else
    {
        printf("Both strings are not same\n");
    }
}
int main()
{
    char str1[30];
    printf("Enter the string1: ");
    scanf(" %[^\n]s",str1);

    char str2[30];
    printf("Enter the string2: ");
    scanf(" %[^\n]s",str2);

    compare_string(str1,str2);
}