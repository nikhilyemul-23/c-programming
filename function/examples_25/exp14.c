//WAF to check character is vowel
/*#include<stdio.h>
void check_vowel(char ch)
{
    
    if(ch=='a' || ch=='e'|| ch=='i' || ch=='o'|| ch=='u')
    {
        printf("It is vowel\n");
    }
    else
    {
        printf("It is not a vowel\n");
    }
}
int main()
{
    char ch;
    printf("Enter the character: ");
    scanf("%c",&ch);
    check_vowel(ch);
}*/

#include<stdio.h>
int check_vowel(char ch)
{
    int flag=0;
   if(ch=='a' || ch=='e'|| ch=='i' || ch=='o'|| ch=='u')
    {
        flag =1;
    }
    else
    {
        flag=0;
    }
    return flag;
}
int main()
{
    char ch;
    int flag;
    printf("Enter the character: ");
    scanf("%c",&ch);
    flag=check_vowel(ch);
    if(flag==1)
    {
        printf("It is vowel\n");
    }
    else
    {
        printf("It is not vowel\n");
    }
}