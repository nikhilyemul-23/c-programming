#if 0
#include<stdio.h>
#include<string.h>
struct studnet 
{
    int id;
    char name[20];
    char address[40];
};
int main()
{
    struct studnet s1;
    s1.id = 45;
    strcpy(s1.name,"Name");
    strcpy(s1.address,"Banglore");

    printf("%d %s %s \n", s1.id, s1.name, s1.address);
}

#endif 

#if 1
#include<stdio.h>
struct student
{
    int id;
    char name[20];
    char address[40];
};
int main()
{
    //taking the unout from the user
    struct student s;
    scanf("%d",&s.id);
    scanf("%s",s.name);
    scanf("%s",s.address); 

    printf(" %d %s %s\n",s.id,s.name,s.address);
}
#endif

#if 0

#include<stdio.h>
#include<string.h>
struct student
{
    int id;
    char name[20];
    char address[40];
}s;
void fun(void )
{
    s.id=45;
    printf("%d\n",s.id);
    printf("%s\n",s.name);
    printf("%s\n",s.address);
}
void new(void)
{
    printf("in new funtion : %d\n",s.id);
}
int main()
{
    s.id=1;
    strcpy(s.name,"name");
    strcpy(s.address,"banglore");
    fun();
    new();
}

#endif