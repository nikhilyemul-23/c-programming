// #include<stdio.h>
// void check_length(char *str)
// {
//     int i=0, count=0;
//     while(str[i]!='\0')
//     {
//         count++;
//         i++;
//     }
//     printf("length of string is %d\n",count);
// }
// int main()
// {
//     char str[30], count=0;
//     printf("Enter the string: ");
//     scanf("%[^\n]s",str);
//     puts(str);
//     check_length(str);
// }

#include<stdio.h>
#include<string.h>
void len_string(char str[])
{
    int count=strlen(str);
    printf("Length of string is: %d\n",count);
}
int main()
{
    char str[30];
    printf("Enter the string: ");
    scanf("%[^\n]s",str);
    len_string(str);
}