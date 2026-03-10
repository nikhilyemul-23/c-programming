#include<stdio.h>
void my_strcmp(char str1[], char str2[])
{
    int i=0;
    int flag=0;
    while(str1[i]!='\0'||str2[i]!='\0')
    {
        if(str2[i] != str1[i])
        {
            flag=1;
            break;
        }
        else
        {
            //flag=0;
        }
        i++;
    }
    if(flag==1)
    {
        printf("Entered Strings are not equal\n");
    }
    else
    {
        printf("Entered Strings are equal\n");
    }
}
int main()
{
    char str1[30];
    printf("Enter the string1 : ");
    scanf(" %[^\n]s",str1);
    
    char str2[30];
    printf("Enter the string2 : ");
    scanf(" %[^\n]s",str2);
    
    my_strcmp(str1,str2);
}