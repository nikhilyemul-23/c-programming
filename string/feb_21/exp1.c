#include<stdio.h>
int main()
{
    char str[6]="Hello";
    printf("%s\n",str);
    printf("%s\n",str+2);

    char str2[10];
    printf("Enter the str: ");
    scanf("%s",str2);
    printf("%s\n",str2);

    char str3[15];
    printf("Enter char with space: ");
    scanf(" %[^\n]s",str3);
    printf("%s\n",str3);

    int size;
    char str4[size];
    printf("Enter the size of string : ");
    scanf("%d",&size);
    printf("Enter the string: ");
    scanf(" %[^\n]s",str4);
    printf("%s\n",str4);

    for(int i=0;str[i]!='\0';i++)
    {
        printf(" %c ",str[i]);
    }
}