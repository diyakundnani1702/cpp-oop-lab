#include <stdio.h>

int flat_no[5] = {101, 102, 103, 104, 105};

char owner[5][30] = {
    "Diya", "Rahul", "Amit", "Priya", "Karan"
};

int due[5] = {1000, 1500, 2000, 2500, 3000};

void show_all()
{
    int i;

    printf("\n--- SOCIETY REGISTER ---\n");

    for(i = 0; i < 5; i++)
    {
        printf("\nFlat Number: %d", flat_no[i]);
        printf("\nOwner: %s", owner[i]);
        printf("\nMaintenance Due: Rs.%d\n", due[i]);
    }
}

void pay_due(int index, int amount)
{
    due[index] = due[index] - amount;
}
void bad_discount()
{
    int i;

    for(i = 0; i < 5; i++)
    {
        due[i] = 0;
    }
}
int main()
{
    printf("\n--- BEFORE CHANGES ---\n");
    show_all();

    pay_due(0, 500);

    due[1] = -999;

    printf("\n--- AFTER DIRECT CHANGE ---\n");
    show_all();

    bad_discount();

    printf("\n--- AFTER BAD DISCOUNT ---\n");
    show_all();

    return 0;
}