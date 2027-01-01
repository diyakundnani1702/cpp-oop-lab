#include <stdio.h>

#define GST_PERCENT 5

int main()
{
    printf("SESSION 4: OPERATORS AND EXPRESSIONS\n");
    printf("------------------------------------\n");

    // Item quantities
    int quantity1 = 2;
    int quantity2 = 1;
    int quantity3 = 3;

    // Item rates
    float rate1 = 45.50;
    float rate2 = 120.00;
    float rate3 = 30.25;

    // Calculate item totals
    float total1 = quantity1 * rate1;
    float total2 = quantity2 * rate2;
    float total3 = quantity3 * rate3;

    // Calculate subtotal
    float subtotal = total1 + total2 + total3;

    // Calculate GST
    float gst = subtotal * GST_PERCENT / 100.0;

    // Calculate grand total
    float grand_total = subtotal + gst;

    // Print bill
    printf("\nBill Details\n");
    printf("Item 1 Total: %.2f\n", total1);
    printf("Item 2 Total: %.2f\n", total2);
    printf("Item 3 Total: %.2f\n", total3);
    printf("Subtotal: %.2f\n", subtotal);
    printf("GST: %.2f\n", gst);
    printf("Grand Total: %.2f\n", grand_total);
    
        int cash = 500;
    int change = cash - (int)grand_total;

    int notes100 = change / 100;
    change = change % 100;

    int notes50 = change / 50;
    change = change % 50;

    int coins10 = change / 10;
    change = change % 10;

    printf("\nChange Details\n");
    printf("100 Rupees Notes: %d\n", notes100);
    printf("50 Rupees Notes: %d\n", notes50);
    printf("10 Rupees Coins: %d\n", coins10);
    
    int free_delivery = subtotal > 250 || cash >= grand_total && quantity1 >= 3;

    printf("\nFree Delivery: %d\n", free_delivery);

    int free_delivery2 = (subtotal > 250 || cash >= grand_total) && quantity1 >= 3;

    printf("Free Delivery with Brackets: %d\n", free_delivery2);
    
    int bill_no = 100;

    printf("\nBill Number: %d\n", bill_no++);
    printf("Bill Number: %d\n", ++bill_no);

    int stock1 = 20;

    stock1 -= quantity1;
    printf("Stock After Sale: %d\n", stock1);

    stock1--;
    printf("Stock After Decrement: %d\n", stock1);

    return 0;
}