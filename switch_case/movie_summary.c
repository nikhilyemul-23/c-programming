#include<stdio.h>
int main()
{
    int lang;
    char ch;
    printf("_____________________________INOX_____________________________\n\nChoose the regional language:\n1.Hindi\n2.Marathi\n3.Kannda\n4.Tamil\nEnter your choice: ");
    scanf("%d",&lang);
    switch (lang)
    {
    case 1:
        int movie;
        printf("\nAvailable Hindi movie:\n1.dhurandar\n2.homebound\n3.URI:\nSelect a movie (1-3):");
        scanf("%d",&movie);
        switch (movie)
        {
        case 1:
            int ticket,choice;
            printf("\nEnter number of tickets:");
            scanf("%d",&ticket);
             if(ticket==0)
            {
                printf("Invalid number of ticket. Exiting...\n");
                return 0;
            }
            printf("\nSelect the seat type:\n1. Regular (200rs)\n2. Premium (300rs):\nEnter your choice: ");
            scanf("%d",&choice);
            if(choice==1)
            {
                printf("\n--------Booking Summary--------\nMovie name: Dhurandar\nSeat Type:Regular\nNumber of Ticket: %d\nTotal amount: %d\n",ticket,ticket=(ticket*180));
            }
            else if(choice==2)
            {
                printf("\n--------Booking Summary--------\nMovie name: Dhurandar\nSeat Type:Premium\nNumber of Ticket: %d\nTotal amount: %d\n",ticket,ticket=(ticket*300));
            }
            else
            {
                printf("Invalid seat type");
            }
            printf("Do you want to confirm the booking? (Y/N):");
            scanf(" %c",&ch);
            if(ch=='y')
            {
                printf("Booking Confirmed! Enjoy your movie.\n");
            }
            else
            {
                 printf("Your Tickets are cancelled\n");
                return 0;
            }

        case 2:
            printf("\nEnter number of tickets:");
            scanf("%d",&ticket);
             if(ticket==0)
            {
                printf("Invalid number of Tickects. Exiting...\n");
                return 0;
            }
            printf("\nSelect the seat type:\n1. Regular (200rs)\n2. Premium (300rs):\nEnter your choice: ");
            scanf("%d",&choice);
            if(choice==1)
            {
                printf("\n--------Booking Summary--------\nMovie name: Homebound\nSeat Type:Regular\nNumber of Ticket: %d\nTotal amount: %d\n",ticket,ticket=(ticket*180));
            }
            else if(choice==2)
            {
                printf("\n--------Booking Summary--------\nMovie name: Homebound\nSeat Type:Premium\nNumber of Ticket: %d\nTotal amount: %d\n",ticket,ticket=(ticket*300));
            }
            else
            {
                printf("Invalid seat type\n");
            }
            printf("\nDo you want to confirm the booking? (Y/N):");
            scanf(" %c",&ch);
            if(ch=='y' || ch=='Y')
            {
                printf("Booking Confirmed! Enjoy your movie.\n");
                return 0;
            }
            else
            {
                 printf("Your Tickets are cancelled\n");
                return 0;
            }

        case 3:
            printf("\nEnter number of tickets:");
            scanf("%d",&ticket);
            if(ticket==0)
            {
                printf("Invalid number of Tickects. Exiting...\n");
                return 0;
            }
            printf("\nSelect the seat type:\n1. Regular (200rs)\n2. Premium (300rs):\nEnter your choice: ");
            scanf("%d",&choice);
            if(choice==1)
            {
                printf("\n--------Booking Summary--------\nMovie name: URI\nSeat Type:Regular\nNumber of Ticket: %d\nTotal amount: %d\n",ticket,ticket=(ticket*180));
            }
            else if(choice==2)
            {
                printf("\n--------Booking Summary--------\nMovie name: URI\nSeat Type:Premium\nNumber of Ticket: %d\nTotal amount: %d\n",ticket,ticket=(ticket*300));
            }
            else
            {
                printf("Invalid seat type\n");
            }
            printf("\nDo you want to confirm the booking? (Y/N):");
            scanf(" %c",&ch);
            if(ch=='y' || ch=='Y')
            {
                printf("Booking Confirmed! Enjoy your movie.\n");
                return 0;
            }
            else
            {
                 printf("Your Tickets are cancelled\n");
                return 0;
            }

        
        default:
            printf("Invalid Movie choice\n");
            break;
        }
        return 0;
        break;

    
    case 2:
         printf("\nAvailable Marathi movie:\n1.Sairat\n2.Natsamrat\n3.Harishchandrachi Factory:\nSelect a movie (1-3):");
        scanf("%d",&movie);
        switch (movie)
        {
        case 1:
            int ticket,choice;
            printf("\nEnter number of tickets:");
            scanf("%d",&ticket);
             if(ticket==0)
            {
                printf("Invalid number of Tickects. Exiting...\n");
                return 0;
            }
            printf("\nSelect the seat type:\n1. Regular (200rs)\n2. Premium (300rs):\nEnter your choice: ");
            scanf("%d",&choice);
            if(choice==1)
            {
                printf("\n--------Booking Summary--------\nMovie name: Sairat\nSeat Type:Regular\nNumber of Ticket: %d\nTotal amount: %d\n",ticket,ticket=(ticket*180));
            }
            else if(choice==2)
            {
                printf("\n--------Booking Summary--------\nMovie name: Sairat\nSeat Type:Premium\nNumber of Ticket: %d\nTotal amount: %d\n",ticket,ticket=(ticket*300));
            }
            else
            {
                printf("Invalid seat type");
            }
            printf("Do you want to confirm the booking? (Y/N):");
            scanf(" %c",&ch);
            if(ch=='y' || ch=='Y')
            {
                printf("Booking Confirmed! Enjoy your movie.\n");
            }
            else
            {
                 printf("Your Tickets are cancelled\n");
                return 0;
            }

        case 2:
            printf("\nEnter number of tickets:");
            scanf("%d",&ticket);
             if(ticket==0)
            {
                printf("Invalid number of Tickects. Exiting...\n");
                return 0;
            }
            printf("\nSelect the seat type:\n1. Regular (200rs)\n2. Premium (300rs):\nEnter your choice: ");
            scanf("%d",&choice);
            if(choice==1)
            {
                printf("\n--------Booking Summary--------\nMovie name: Natsamrat\nSeat Type:Regular\nNumber of Ticket: %d\nTotal amount: %d\n",ticket,ticket=(ticket*180));
            }
            else if(choice==2)
            {
                printf("\n--------Booking Summary--------\nMovie name: Natsamrat\nSeat Type:Premium\nNumber of Ticket: %d\nTotal amount: %d\n",ticket,ticket=(ticket*300));
            }
            else
            {
                printf("Invalid seat type\n");
            }
            printf("\nDo you want to confirm the booking? (Y/N):");
            scanf(" %c",&ch);
            if(ch=='y' || ch=='Y')
            {
                printf("Booking Confirmed! Enjoy your movie.\n");
            }
            else
            {
                 printf("Your Tickets are cancelled\n");
                return 0;
            }

        case 3:
            printf("\nEnter number of tickets:");
            scanf("%d",&ticket);
             if(ticket==0)
            {
                printf("Invalid number of Tickects. Exiting...\n");
                return 0;
            }
            printf("\nSelect the seat type:\n1. Regular (200rs)\n2. Premium (300rs):\nEnter your choice: ");
            scanf("%d",&choice);
            if(choice==1)
            {
                printf("\n--------Booking Summary--------\nMovie name: Harischandrachi Factory\nSeat Type:Regular\nNumber of Ticket: %d\nTotal amount: %d\n",ticket,ticket=(ticket*180));
            }
            else if(choice==2)
            {
                printf("\n--------Booking Summary--------\nMovie name: Harischandrachi Factory\nSeat Type:Premium\nNumber of Ticket: %d\nTotal amount: %d\n",ticket,ticket=(ticket*300));
            }
            else
            {
                printf("Invalid seat type\n");
            }
            printf("\nDo you want to confirm the booking? (Y/N):");
            scanf(" %c",&ch);
            if(ch=='y')
            {
                printf("Booking Confirmed! Enjoy your movie.\n");
            }
            else
            {
                 printf("Your Tickets are cancelled\n");
                return 0;
            }

        
        default:
            printf("Invalid Movie choice\n");
            break;
        }
        return 0;
        break;

    case 3:
         printf("\nAvailable Kannada movie:\n1.KGF\n2.Kantara\n3.Lucia:\nSelect a movie (1-3):");
        scanf("%d",&movie);
        switch (movie)
        {
        case 1:
            int ticket,choice;
            printf("\nEnter number of tickets:");
            scanf("%d",&ticket);
             if(ticket==0)
            {
                printf("Invalid number of Tickects. Exiting...\n");
                return 0;
            }
            printf("\nSelect the seat type:\n1. Regular (200rs)\n2. Premium (300rs):\nEnter your choice: ");
            scanf("%d",&choice);
            if(choice==1)
            {
                printf("\n--------Booking Summary--------\nMovie name: KGF\nSeat Type:Regular\nNumber of Ticket: %d\nTotal amount: %d\n",ticket,ticket=(ticket*180));
            }
            else if(choice==2)
            {
                printf("\n--------Booking Summary--------\nMovie name: KGF\nSeat Type:Premium\nNumber of Ticket: %d\nTotal amount: %d\n",ticket,ticket=(ticket*300));
            }
            else
            {
                printf("Invalid seat type");
            }
            printf("Do you want to confirm the booking? (Y/N):");
            scanf(" %c",&ch);
            if(ch=='y' || ch=='Y')
            {
                printf("Booking Confirmed! Enjoy your movie.\n");
            }
            else
            {
                 printf("Your Tickets are cancelled\n");
                return 0;
            }

        case 2:
            printf("\nEnter number of tickets:");
            scanf("%d",&ticket);
             if(ticket==0)
            {
                printf("Invalid number of Tickects. Exiting...\n");
                return 0;
            }
            printf("\nSelect the seat type:\n1. Regular (200rs)\n2. Premium (300rs):\nEnter your choice: ");
            scanf("%d",&choice);
            if(choice==1)
            {
                printf("\n--------Booking Summary--------\nMovie name: Kantara\nSeat Type:Regular\nNumber of Ticket: %d\nTotal amount: %d\n",ticket,ticket=(ticket*180));
            }
            else if(choice==2)
            {
                printf("\n--------Booking Summary--------\nMovie name: Kantara\nSeat Type:Premium\nNumber of Ticket: %d\nTotal amount: %d\n",ticket,ticket=(ticket*300));
            }
            else
            {
                printf("Invalid seat type\n");
            }
            printf("\nDo you want to confirm the booking? (Y/N):");
            scanf(" %c",&ch);
            if(ch=='y' || ch=='Y')
            {
                printf("Booking Confirmed! Enjoy your movie.\n");
            }
            else
            {
                 printf("Your Tickets are cancelled\n");
                return 0;
            }

        case 3:
            printf("\nEnter number of tickets:");
            scanf("%d",&ticket);
             if(ticket==0)
            {
                printf("Invalid number of Tickects. Exiting...\n");
                return 0;
            }
            printf("\nSelect the seat type:\n1. Regular (200rs)\n2. Premium (300rs):\nEnter your choice: ");
            scanf("%d",&choice);
            if(choice==1)
            {
                printf("\n--------Booking Summary--------\nMovie name: Lucia\nSeat Type:Regular\nNumber of Ticket: %d\nTotal amount: %d\n",ticket,ticket=(ticket*180));
            }
            else if(choice==2)
            {
                printf("\n--------Booking Summary--------\nMovie name: Lucia\nSeat Type:Premium\nNumber of Ticket: %d\nTotal amount: %d\n",ticket,ticket=(ticket*300));
            }
            else
            {
                printf("Invalid seat type\n");
            }
            printf("\nDo you want to confirm the booking? (Y/N):");
            scanf(" %c",&ch);
            if(ch=='y')
            {
                printf("Booking Confirmed! Enjoy your movie.\n");
            }
            else
            {
                 printf("Your Tickets are cancelled\n");
                return 0;
            }

        
        default:
            printf("Invalid Movie choice\n");
          
            break;
        }
        return 0;
    break;
    
    case 4:
         printf("\nAvailable Tamil movie:\n1.Coolie\n2.Jailer\n3.Sketch:\nSelect a movie (1-3):");
        scanf("%d",&movie);
        switch (movie)
        {
        case 1:
            int ticket,choice;
            printf("\nEnter number of tickets:");
            scanf("%d",&ticket);
             if(ticket==0)
            {
                printf("Invalid number of Tickects. Exiting...\n");
                return 0;
            }
            printf("\nSelect the seat type:\n1. Regular (200rs)\n2. Premium (300rs):\nEnter your choice: ");
            scanf("%d",&choice);
            if(choice==1)
            {
                printf("\n--------Booking Summary--------\nMovie name: Coolie\nSeat Type:Regular\nNumber of Ticket: %d\nTotal amount: %d\n",ticket,ticket=(ticket*180));
            }
            else if(choice==2)
            {
                printf("\n--------Booking Summary--------\nMovie name: Coolie\nSeat Type:Premium\nNumber of Ticket: %d\nTotal amount: %d\n",ticket,ticket=(ticket*300));
            }
            else
            {
                printf("Invalid seat type");
            }
            printf("Do you want to confirm the booking? (Y/N):");
            scanf(" %c",&ch);
            if(ch=='y' || ch=='Y')
            {
                printf("Booking Confirmed! Enjoy your movie.\n");
            }
            else
            {
                 printf("Your Tickets are cancelled\n");
                return 0;
            }
        case 2:
            printf("\nEnter number of tickets:");
            scanf("%d",&ticket);
             if(ticket==0)
            {
                printf("Invalid number of Tickects. Exiting...\n");
                return 0;
            }
            printf("\nSelect the seat type:\n1. Regular (200rs)\n2. Premium (300rs):\nEnter your choice: ");
            scanf("%d",&choice);
            if(choice==1)
            {
                printf("\n--------Booking Summary--------\nMovie name: Jailer\nSeat Type:Regular\nNumber of Ticket: %d\nTotal amount: %d\n",ticket,ticket=(ticket*180));
            }
            else if(choice==2)
            {
                printf("\n--------Booking Summary--------\nMovie name: Jailer\nSeat Type:Premium\nNumber of Ticket: %d\nTotal amount: %d\n",ticket,ticket=(ticket*300));
            }
            else
            {
                printf("Invalid seat type\n");
            }
            printf("\nDo you want to confirm the booking? (Y/N):");
            scanf(" %c",&ch);
            if(ch=='y' || ch=='Y')
            {
                printf("Booking Confirmed! Enjoy your movie.\n");
            }
            else
            {
                 printf("Your Tickets are cancelled\n");
                return 0;
            }
        case 3:
            printf("\nEnter number of tickets:");
            scanf("%d",&ticket);
             if(ticket==0)
            {
                printf("Invalid number of Tickects. Exiting...\n");
                return 0;
            }
            printf("\nSelect the seat type:\n1. Regular (200rs)\n2. Premium (300rs):\nEnter your choice: ");
            scanf("%d",&choice);
            if(choice==1)
            {
                printf("\n--------Booking Summary--------\nMovie name: Sketch\nSeat Type:Regular\nNumber of Ticket: %d\nTotal amount: %d\n",ticket,ticket=(ticket*180));
            }
            else if(choice==2)
            {
                printf("\n--------Booking Summary--------\nMovie name: Sketch\nSeat Type:Premium\nNumber of Ticket: %d\nTotal amount: %d\n",ticket,ticket=(ticket*300));
            }
            else
            {
                printf("Invalid seat type\n");
            }
            printf("\nDo you want to confirm the booking? (Y/N):");
            scanf(" %c",&ch);
            if(ch=='y')
            {
                printf("Booking Confirmed! Enjoy your movie.\n");
            }
            else
            {
                printf("Your Tickets are cancelled\n");
                return 0;
            }
        default:
            printf("Invalid Movie choice\n");
            break;
        }
        return 0;
    break;

    default:
        printf("Invalid Language Option\n");
        break;
    }
    return 0;
}