#if 0
#include<stdio.h>
struct student
{
    int id;
    char name[30];
    char address[150];
};
void data(struct student *s)
{
    s -> id = 10;
}
int main()
{
    struct student s;
    data (&s);
    printf("ID = %d\n",s.id);
    return 0; 
}
#endif


#if 0
#include<stdio.h>
struct student
{
    int id;
    char name[30];
    char address[150];
};
struct student data()
{
    struct student s = {10, "nikhil", "solapur"};
    return s;
}
int main()
{
    struct student s1;
    s1 = data();
    printf("ID : %d\nName : %s\nAddress : %s\n",s1.id, s1.name, s1.address);
}
#endif 


#if 0
#include<stdio.h>
struct student
{
    int id;
    char name[30];
    char address[150];
};
void read_data(struct student *s)
{
    for(int i = 0; i < 2; i++)
    {
        scanf("%d", &s[i].id);
        scanf("%s",s[i].name);
        scanf("%s", s[i].address);
    }
}
void print_date(struct student *s)
{
    for(int i = 0; i < 2; i++)
    {
        printf("\nId = %d\nName : %s\nAdress : %s\n",s[i].id, s[i].name, s[i].address);
        printf("\n");
    }
}
int main()
{
    struct student s[2];
    printf("Enter 5 elements\nId name address : \n");
    read_data(s);
    print_date(s);
}
#endif 


#if 1
#include<stdio.h>
struct college
{
    struct Student 
    {
        int id;
        char name[20];
        char add[60];
    }student;
    struct 
    {
        int id;
        char name[20];
        char add[60];
    }faculty;
};
int main()
{
    struct college member;
    member.student.id = 1;
    member.faculty.id = 2;

    printf("Std id: %d\nfaculty id: %d\n",member.student.id,member.faculty.id);

    printf("%zu\n%zu\n",sizeof(struct Student),sizeof(struct college));
}
#endif