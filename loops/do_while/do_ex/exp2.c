#include<stdio.h>
int main()
{
    int choice;
    do{
        printf("1. Start\n2. Stop\n3. Exit\nEnter the choice: ");
        scanf("%d",&choice);
        switch (choice)
        {
        case 1:
            printf("Started\n");
            break;
        
        case 2:
            printf("Stopped\n");
            break;
        
        case 3: 
            printf("Exiting...\n");
            break;
        
        default:
            printf("Invalid choice\n");
            break;
        }
    }while(choice != 3);
}