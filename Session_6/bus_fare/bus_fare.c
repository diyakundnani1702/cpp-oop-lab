#include <stdio.h>

int main()
{
    int choice;
    int stops, fare;
    int row, col;
    char seat;
    int passengers, totalPassengers;
    int tickets, i;
    float ticketFare, totalCollection, highestFare;

    do
    {
        printf("\n--- BUS MENU ---\n");
        printf("1. Fare chart\n");
        printf("2. Count passengers\n");
        printf("3. Exit\n");
        printf("4. Daily collection\n");
        printf("5. Bus Seat Map\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("\nBUS FARE CHART\n");
                printf("Stops\tFare\n");

                for (stops = 1; stops <= 20; stops++)
                {
                    fare = 10 + (stops - 1) * 4;
                    printf("%d\t%d\n", stops, fare);
                }
                break;

            case 2:
                totalPassengers = 0;

                printf("Enter number of passengers (0 to stop): ");
                scanf("%d", &passengers);

                while (passengers != 0)
                {
                    totalPassengers = totalPassengers + passengers;

                    printf("Enter number of passengers (0 to stop): ");
                    scanf("%d", &passengers);
                }

                printf("Total passengers: %d\n", totalPassengers);
                break;

            case 3:
                printf("Exiting program...\n");
                break;

            case 4:
                totalCollection = 0;
                highestFare = 0;

                printf("Enter number of tickets sold: ");
                scanf("%d", &tickets);

                for (i = 1; i <= tickets; i++)
                {
                    printf("Enter fare of ticket %d: ", i);
                    scanf("%f", &ticketFare);

                    totalCollection = totalCollection + ticketFare;

                    if (ticketFare > highestFare)
                    {
                        highestFare = ticketFare;
                    }
                }

                printf("Total collection: %.2f\n", totalCollection);
                printf("Highest fare: %.2f\n", highestFare);
                break;
                
                case 5:
                printf("\nBUS SEAT MAP\n");

                for (row = 1; row <= 10; row++)
               {
                 for (col = 1; col <= 4; col++)
                  {
                    if ((row == 1 && col == 2) ||
                       (row == 3 && col == 3) ||
                        (row == 5 && col == 1) ||
                       (row == 10 && col == 4))
{
    printf("XX\t");
}
else
{
    seat = 'A' + col - 1;
    printf("%d%c\t", row, seat);
}
  
                    if (col == 2)
                   {
                      printf("\t");
                   }
               }

        printf("\n");
    }
    break;

            default:
                printf("Try again\n");
        }

    } while (choice != 3);

    return 0;
}