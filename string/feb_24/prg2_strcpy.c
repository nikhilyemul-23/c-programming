/*#include<stdio.h>
void string_copy(char str1[],char str2[])
{
    int i=0;
    while(str1[i]!='\0')
    {
        str2[i]=str1[i];
        i++;
    }
}
int main()
{
    char str1[30],str2[30];
    printf("Enter the string1: ");
    scanf("%[^\n]s",str1);
    printf("Your string is: %s\n",str1);
    string_copy(str1,str2);
    printf("copied string is: %s\n",str2);
}*/

#include<stdio.h>
#include<string.h>  
void string_copy(char str1[],char str2[])
{
    strcpy(str2,str1);
    printf("copied string is: %s\n",str2);
}
int main()
{
    char str1[30],str2[30];
    printf("Enter the string1: ");
    scanf("%[^\n]s",str1);

    printf("Your string is: %s\n",str1);
    string_copy(str1,str2);
    
}