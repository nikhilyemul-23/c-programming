#include<stdio.h>
int main()
{
    int choice;
    do
    {
        printf("______________Menu______________\n1.tea\n2.coffee\n3.cold coffee\n4.lemon tea\n5.exit\nEnter your choice:  ");
        scanf("%d",&choice);
        switch (choice)
        {
        case 1:
            {
                printf("Enjoy your Tea\n");
            }
            break;
        case 2:
            {
               printf("Enjoy your Tea\n");
            }
            break;
        case 3:
        {
            printf("Enjoy your Tea\n");
        }
        break;
        case 4:
        {
            printf("Enjoy your Tea\n");
        }
        break;
        case 5:
        {
            printf("Exit\n");
        }
        break;
        
        default:
        {
            printf("Invalid choice\n");
        }
            break;
        }
    } while (choice != 5);
    {
        printf("thanks visit again\n");
    }
    return 0;
    
}