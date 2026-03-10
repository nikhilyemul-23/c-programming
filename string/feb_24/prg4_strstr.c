#if 0
#include<stdio.h>
#include<string.h>
int main()
{
    char str[]="Good morning, how are you";

    char search[]="are";
    char *ptr=strstr(str,search);

    printf("%s\n",ptr);

}
#endif

#include<stdio.h>
#include<string.h>
char * my_strstr(char str[],char sub[])
{
    int i,j;

    for(i=0; str[i]!='\0';i++)
    {
        if(sub[0] == str[i])
        {
            for(j = 1; sub[j]!= '\0'; j++)
            {
                if(str[i+j] != sub[j])
                {
                    i= i+j;
                    break;
                }
            }
            if(sub[j] == '\0')
            {
                return &str[i];
            }
        }
    }
    return NULL;
}
int main()
{
    char str[]="Good morning, How are you";
    char sub[]="hi";
    char *ptr=strstr(str,sub);

    if(ptr == NULL)
    {
        printf("Sunstring is not found\n");
    }
    else
    {
        printf("%s\n",ptr);
    }

}