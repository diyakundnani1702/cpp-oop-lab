#include <iostream>
#include <string>
using namespace std;

// Base Class
class Room
{
public:

    int room_no;
    string guest;
    int nights;

    // Show Function
    void show()
    {
        cout << "Room No.: " << room_no << endl;
        cout << "Guest: " << guest << endl;
        cout << "Nights: " << nights << endl;
    }

    // Task 1: Function Overloading

    double bill(double rate)
    {
        return nights * rate;
    }

    double bill(double rate, double discount_percent)
    {
        double amount = nights * rate;

        amount = amount - (amount * discount_percent / 100);

        return amount;
    }

    double bill(double rate, double discount_percent,
                double gst_percent)
    {
        double amount = nights * rate;

        amount = amount - (amount * discount_percent / 100);

        amount = amount + (amount * gst_percent / 100);

        return amount;
    }

    // Task 2: Virtual Function
     double tariff()
    {
        return 1000;
    }
};

// Child Class 1
class StandardRoom : public Room
{
public:

    bool breakfast;

    double tariff() 
    {
        double amount = 1500;

        if(breakfast == true)
        {
            amount = amount + 200;
        }

        return amount;
    }
};

// Child Class 2
class DeluxeRoom : public Room
{
public:

    double ac_charge;

    double tariff() override
    {
        return 2500 + ac_charge;
    }
};

// Multilevel Inheritance
class SuiteRoom : public DeluxeRoom
{
public:

    bool has_lounge;

    double tariff() override
    {
        double amount = 4000;

        if(has_lounge == true)
        {
            amount = amount + 500;
        }

        return amount;
    }
};

int main()
{
    // Task 1: Function Overloading

    Room r;

    r.nights = 2;

    cout << "===== FUNCTION OVERLOADING =====" << endl;

    cout << "Normal Bill: Rs."
         << r.bill(2000) << endl;

    cout << "Discount Bill: Rs."
         << r.bill(2000, 10) << endl;

    cout << "GST Bill: Rs."
         << r.bill(2000, 10, 12) << endl;


    // Task 2: Runtime Polymorphism

    StandardRoom s1;
    s1.breakfast = true;

    DeluxeRoom d1;
    d1.ac_charge = 500;

    SuiteRoom su1;
    su1.ac_charge = 1000;
    su1.has_lounge = true;

    cout << "\n===== RUNTIME POLYMORPHISM =====" << endl;

    cout << "Room Tariff: Rs."
         << r.tariff() << endl;

    cout << "Standard Tariff: Rs."
         << s1.tariff() << endl;

    cout << "Deluxe Tariff: Rs."
         << d1.tariff() << endl;

    cout << "Suite Tariff: Rs."
         << su1.tariff() << endl;


    // Task 3: Six Room Objects

    StandardRoom s2;
    s2.breakfast = false;

    DeluxeRoom d2;
    d2.ac_charge = 300;

    SuiteRoom su2;
    su2.ac_charge = 0;
    su2.has_lounge = false;

    // Base Class Pointers

    Room* rooms[6];

    rooms[0] = &s1;
    rooms[1] = &s2;
    rooms[2] = &d1;
    rooms[3] = &d2;
    rooms[4] = &su1;
    rooms[5] = &su2;

    double total = 0;

    cout << "\n===== DAILY ROOM INCOME =====" << endl;

    for(int i = 0; i < 6; i++)
    {
        cout << "Room " << i + 1
             << " Tariff: Rs."
             << rooms[i]->tariff() << endl;

        total = total + rooms[i]->tariff();
    }

    cout << "Total Daily Income: Rs."
         << total << endl;

    return 0;
}

