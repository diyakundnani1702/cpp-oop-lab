#include <stdio.h>
#define GST_PERCENT 5

int main()
{
    printf("SESSION 3: DATA TYPES AND VARIABLES\n");
        
	char item_code1 = 'A';
    int quantity1 = 2;
    float rate1 = 50.50;

    char item_code2 = 'B';
    int quantity2 = 3;
    float rate2 = 25.75;

    char item_code3 = 'C';
    int quantity3 = 5;
    float rate3 = 10.50;

    printf("Item: %c Quantity: %d Rate: %.2f\n", item_code1, quantity1, rate1);

    printf("Item: %c Quantity: %d Rate: %.2f\n", item_code2, quantity2, rate2);

    printf("Item: %c Quantity: %d Rate: %.2f\n", item_code3, quantity3, rate3);
    
    float shop_target1 = 1234567.89;
    double shop_target2 = 1234567.89;

    printf("\nFloat Target: %.2f\n", shop_target1);
    printf("Double Target: %.2f\n", shop_target2);

    const float DELIVERY_CHARGE = 20.50;

    printf("\nBill Settings\n");
    printf("GST: %d%%\n", GST_PERCENT);
    printf("Delivery Charge: %.2f\n", DELIVERY_CHARGE);
    printf("Type: %c\n", 'R');
    printf("Message: %s\n", "Thank you");
    
        int customer_id = 101;
    float loyalty_points = 250.5;
    char member_class = 'G';
    double discount_rate = 12.56789;

    printf("\nCustomer Details\n");
    printf("Customer ID: %d\n", customer_id);
    printf("Loyalty Points: %.1f\n", loyalty_points);
    printf("Member Class: %c\n", member_class);
    printf("Discount Rate: %f\n", discount_rate);
    
    return 0;
}