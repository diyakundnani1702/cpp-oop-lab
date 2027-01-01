#include <stdio.h>

int main()
{
    char code, member;
    int quantity;
    float rate = 0, subtotal, discount;
    float memberDiscount, amount, gst, grandTotal;

    printf("Enter Item Code (A/B/C): ");
    scanf(" %c", &code);

    printf("Enter Quantity: ");
    scanf("%d", &quantity);

    switch (code)
    {
        case 'A':
        case 'a':
            rate = 50;
            printf("Item: Rice\n");
            break;

        case 'B':
        case 'b':
            rate = 80;
            printf("Item: Dal\n");
            break;

        case 'C':
        case 'c':
            rate = 150;
            printf("Item: Oil\n");
            break;

        default:
            printf("Invalid item code\n");
            return 0;
    }

    subtotal = rate * quantity;

    if (subtotal <= 200)
    {
        discount = 0;
    }
    else if (subtotal <= 500)
    {
        discount = subtotal * 5 / 100;
    }
    else
    {
        discount = subtotal * 10 / 100;
    }

    printf("Member? (Y/N): ");
    scanf(" %c", &member);

    memberDiscount = 0;

    if (member == 'Y' || member == 'y')
    {
        if (subtotal > 300)
        {
            memberDiscount = 10;
        }
    }

    amount = subtotal - discount - memberDiscount;
    gst = amount * 5 / 100;
    grandTotal = amount + gst;

    printf("\n----- FINAL BILL -----\n");
    printf("Quantity: %d\n", quantity);
    printf("Rate: %.2f\n", rate);
    printf("Subtotal: %.2f\n", subtotal);
    printf("Discount: %.2f\n", discount);
    printf("Member Discount: %.2f\n", memberDiscount);
    printf("Amount: %.2f\n", amount);
    printf("GST: %.2f\n", gst);
    printf("Grand Total: %.2f\n", grandTotal);

    return 0;
}
