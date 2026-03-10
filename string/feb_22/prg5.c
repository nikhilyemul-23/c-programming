// wap to check the string is palindrome or not ip="madam" -> op="palindrome"
#include<stdio.h>
#include<string.h>
void check(char str[])
{
    int flag=0;
    int size=strlen(str);
    for(int i=0;i<size/2;i++)
    {
        if(str[i]!= str[size-i-1])
        {
            flag=1;
            break;
        }
    }
    if(flag==0)
    {
        printf("Palindrome\n");
    }
    else
    {
        printf("Not palindrome\n");
    }
}
int main()
{
    const int s;
    printf("Enter the size of string: ");
    scanf("%d",&s);

    char str[s];
    printf("Enter the string : ");
    scanf(" %s",str);
    check(str);
}