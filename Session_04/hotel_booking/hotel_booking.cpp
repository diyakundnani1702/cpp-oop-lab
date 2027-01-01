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

    void show()
    {
        cout << "Room No.: " << room_no << endl;
        cout << "Guest: " << guest << endl;
        cout << "Nights: " << nights << endl;
    }
};

// Child Class 1
class StandardRoom : public Room
{
public:

    bool breakfast;

    void show_standard()
    {
        show();

        cout << "Breakfast: ";

        if(breakfast == true)
            cout << "Yes" << endl;
        else
            cout << "No" << endl;
    }
};

// Child Class 2
class DeluxeRoom : public Room
{
public:

    double ac_charge;

    void show_deluxe()
    {
        show();

        cout << "AC Charge: Rs." << ac_charge << endl;
    }
};

// Multilevel Inheritance
class SuiteRoom : public DeluxeRoom
{
public:

    bool has_lounge;

    void show_suite()
    {
        show();

        show_deluxe();

        cout << "Lounge: ";

        if(has_lounge == true)
            cout << "Yes" << endl;
        else
            cout << "No" << endl;
    }
};

// Bill Calculation Function
double basic_bill(const Room& r, double rate)
{
    return r.nights * rate;
}

int main()
{
    // Standard Room Object
    StandardRoom s1;

    s1.room_no = 101;
    s1.guest = "Diya";
    s1.nights = 2;
    s1.breakfast = true;

    // Deluxe Room Object
    DeluxeRoom d1;

    d1.room_no = 102;
    d1.guest = "Priya";
    d1.nights = 3;
    d1.ac_charge = 500;

    // Suite Room Object
    SuiteRoom su1;

    su1.room_no = 103;
    su1.guest = "Disha";
    su1.nights = 1;
    su1.ac_charge = 1000;
    su1.has_lounge = true;

    // Standard Room Details
    cout << "\n===== STANDARD ROOM =====" << endl;

    s1.show_standard();

    // Deluxe Room Details
    cout << "\n===== DELUXE ROOM =====" << endl;

    d1.show_deluxe();

    // Suite Room Details
    cout << "\n===== SUITE ROOM =====" << endl;

    su1.show_suite();

    // Bill Calculation
    cout << "\n===== HOTEL BILL =====" << endl;

    cout << "Standard Bill: Rs."
         << basic_bill(s1, 1500) << endl;

    cout << "Deluxe Bill: Rs."
         << basic_bill(d1, 2500) << endl;

    cout << "Suite Bill: Rs."
         << basic_bill(su1, 4000) << endl;

    return 0;
}

