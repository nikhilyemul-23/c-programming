#include<stdio.h>
void up_low_case(char ch)
{
    if(ch>='A' && ch<='Z')
    {
        printf("%c\n",ch+32);
    }
    else if(ch>='a' && ch<='z')
    {
        printf("%c\n",ch-32);
    }
    else
    {
        printf("Special Character\n");
    }
}
int main()
{
    char ch;
    printf("Enter the Character: ");
    scanf("%c",&ch);
    up_low_case(ch);
}