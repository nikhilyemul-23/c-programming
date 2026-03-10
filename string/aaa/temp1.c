#include<stdio.h>
int main()
{
    int size;
    printf("Enter the size of string: ");
    scanf("%d",&size);

    char str[size];
    printf("Enter the string: ");
    scanf(" %[^\n]s",str);

    printf("Your string is: ");
    for(int i=0;str[i] != '\0';i++)
    {
        printf("%c",str[i]);
    }
    printf("\n");
    printf("%s\n",str);
}