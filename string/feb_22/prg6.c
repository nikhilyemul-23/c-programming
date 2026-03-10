//wap to remove a character from the string ip="hello" -> key ="e" op="hllo"

#include<stdio.h>
void letter_r(char str[])
{
    char ch;
    printf("Enter the char you want to remove: ");
    scanf(" %c",&ch);
    for(int i=0;str[i]!='\0';i++)
    {
        if(str[i]==ch)
        {
            for(int j=i; str[j]!='\0';j++)
            {
                str[j]=str[j+1];
            }
            i--;
        }
    }
    printf("Your updated string is : %s\n",str);
}
int main()
{
    char str[]="hello";
    letter_r(str);
}