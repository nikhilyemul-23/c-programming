#include<stdio.h>
int main ()
{
    int qual,exp,s,certi,age;
    char ch,intern;
    printf("1=Graduate\t2=Post Graduate\t3=PHD\nSelect the qualification:");
    scanf("%d",&qual);
    if (qual==1)
    {
        printf("Years of experience:");
        scanf("%d",&exp);
        printf("Enter apt score:");
        scanf("%d",&s);
        if(exp>=6 && s>=75)
        {
            printf("select 1.With certification\t2.without certification but with internship:");
            scanf("%d",&certi);
            printf("internship:");
            scanf(" %c",&intern);
            if(certi==1)
            {
                printf("Shortlisted (Extra Skills)\n");
            }
            else if(certi==2 || intern=='y')
            {
                printf("Waitlisted\n");
            }
            else
            {
                printf("Not Shortlisted\n");
            }
        
        }
        else if(exp>=3 && s>=85)
        {
            char ch;
            printf("Select Gender:");
            scanf(" %c",&ch);
            if(ch=='F' || ch=='f')
            {
                printf("Female candidates -> Waitlisted with preference\n");
            }
            else if(ch=='M' || ch=='m')
            {
                printf("Waitlisted\n");
            }
            else
            {
                printf("Invalid Gender selection!\n");
            }
        }
        else if(exp<3 && s>=90)
        {
            printf("Special case waitlisted\n");
        }
        else
        {
            printf("Not shortlisted\n");
        }
    }
    else if(qual==2)
    {
        printf("Years of experience:");
        scanf("%d",&exp);
        printf("Enter apt score:");
        scanf("%d",&s);
        if(exp>=4 && s>=70)
        {
            printf("select-> \t1.certification\t2.without certification but internship: ");
            scanf("%d",&certi);
            printf("Enter age:");
            scanf("%d",&age);
            printf("internship:");
            scanf(" %c",&intern);
            if(certi==1)
            {
                printf("Enter age:");
                scanf("%d",&age);
                if(age<=35 && certi==1)
                {
                    printf("Priority shortlisted\n");
                }
                else if(age>35 && certi==1)
                {
                    printf("Normally shortlisted\n");
                }
                else
                {
                    printf("Not Shortlisted\n");
                }

            }
            else if(certi==2 || intern=='y')
            {
                printf("Waitlisted\n");
            }
            else
            {
                printf("Not shortlisted\n");
            }
        }
        else if(exp>=2 && s>=80)
        {
            printf("Enter gender:");
            scanf(" %c",&ch);
            if(ch=='F' || ch=='f')
            {
                printf("shortlisted under Diversity Quota\n");
            }
            else if(ch=='M' && ch=='m')
            {
                printf("Waitlisted\n");
            }
            else
            {
                printf("Not Shortlisted\n");
            }

        }
    }
    else if(qual==3)
    {   
        printf("Enter experience:");
        scanf("%d",&exp);
        if(exp>=2)
        {
            printf("Enter the apt Score:");
            scanf("%d",&s);
            if(s>=60)
            {
                printf("Enter the age:");
                scanf("%d",&age);
                if(age<=45)
                {
                    printf("1.Certification\t2.No Certification but with internship:");
                    scanf("%d",&certi);
                    if(certi==1)
                    {
                        printf("Directly Shortlisted\n");
                    } 
                    else if(certi ==2)
                    {
                        printf("Internship:");
                        scanf(" %c",&intern);
                        if(intern=='y')
                        {
                            printf("Shortlisted with condition\n");
                        }
                        else
                        {
                            printf("Not shortlisted\n");
                        }
                    }
                    else
                    {
                        printf("Not shortlisted\n");
                    }
                }
                else
                {
                    printf("This age:%d is not shortlisted\n",age);
                }

            }
            else
            {
                printf("score is less not shortlisted\n");
            }

        }
        else 
        {
            printf("experience should be at least 2 years\n");
        }
    }
    else
    {
        printf("Invalid Qualification code -> not shortlisted\n");
    }
}