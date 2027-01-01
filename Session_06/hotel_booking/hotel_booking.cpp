#include <iostream>
#include <string>
using namespace std;

// Base Class
class Room
{
private:
    int room_no;
    string guest;
    int nights;

public:

    // Constructor
    Room(int no, string name, int n)
    {
        room_no = no;
        guest = name;
        nights = n;
    }

    // Getters
    int get_room_no()
    {
        return room_no;
    }

    string get_guest()
    {
        return guest;
    }

    int get_nights()
    {
        return nights;
    }

    // Setter
    void set_nights(int n)
    {
        if(n < 1)
        {
            cout << "Invalid nights! Old value kept." << endl;
        }
        else
        {
            nights = n;
        }
    }

    // Show Function
    void show()
    {
        cout << "Room No.: " << get_room_no() << endl;
        cout << "Guest: " << get_guest() << endl;
        cout << "Nights: " << get_nights() << endl;
    }

    // Function Overloading
    double bill(double rate)
    {
        return nights * rate;
    }

    double bill(double rate, double discount_percent)
    {
        double amount = nights * rate;
        return amount - (amount * discount_percent / 100);
    }

    double bill(double rate, double discount_percent, double gst_percent)
    {
        double amount = bill(rate, discount_percent);
        return amount + (amount * gst_percent / 100);
    }

    // Pure Virtual Function
    virtual double tariff() = 0;

    virtual ~Room()
    {
    }
};

// Child Class 1
class StandardRoom : public Room
{
protected:
    bool breakfast;

public:

    StandardRoom(int no, string name, int n, bool b)
        : Room(no, name, n)
    {
        breakfast = b;
    }

    void set_breakfast(bool b)
    {
        breakfast = b;
    }

    double tariff() override
    {
        double amount = 1500;

        if(breakfast == true)
        {
            amount = amount + 200;
        }

        return amount;
    }

    void show()
    {
        Room::show();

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
protected:
    double ac_charge;

public:

    DeluxeRoom(int no, string name, int n, double ac)
        : Room(no, name, n)
    {
        ac_charge = ac;
    }

    void set_ac_charge(double ac)
    {
        ac_charge = ac;
    }

    double tariff() override
    {
        return 2500 + ac_charge;
    }

    void show()
    {
        Room::show();

        cout << "AC Charge: Rs." << ac_charge << endl;
    }
};

// Child Class 3
class SuiteRoom : public DeluxeRoom
{
protected:
    bool has_lounge;

public:

    SuiteRoom(int no, string name, int n, double ac, bool lounge)
        : DeluxeRoom(no, name, n, ac)
    {
        has_lounge = lounge;
    }

    void set_lounge(bool lounge)
    {
        has_lounge = lounge;
    }

    double tariff() override
    {
        double amount = 4000 + ac_charge;

        if(has_lounge == true)
        {
            amount = amount + 500;
        }

        return amount;
    }

    void show()
    {
        DeluxeRoom::show();

        cout << "Lounge: ";

        if(has_lounge == true)
            cout << "Yes" << endl;
        else
            cout << "No" << endl;
    }
};

int main()
{
	//cout << s1.nights << endl;		for error
    // Creating Six Room Objects

    StandardRoom s1(101, "Diya", 2, true);
    StandardRoom s2(104, "Gunjan", 2, false);

    DeluxeRoom d1(102, "Priya", 3, 500);
    DeluxeRoom d2(105, "Bhakti", 2, 300);

    SuiteRoom su1(103, "Disha", 1, 0, true);
    SuiteRoom su2(106, "Aarohi", 1, 0, false);

    // Task 1: Testing Setter

    cout << "===== SETTER TEST =====" << endl;

    s1.set_nights(0);
    s1.set_nights(-3);

    cout << "Current Nights: " << s1.get_nights() << endl;

    s1.set_nights(2);

    // Task 2: Display Room Details

    cout << "\n===== STANDARD ROOM =====" << endl;
    s1.show();

    cout << "\n===== DELUXE ROOM =====" << endl;
    d1.show();

    cout << "\n===== SUITE ROOM =====" << endl;
    su1.show();

    // Task 3: Access Modifiers
    // Add the invalid access line here temporarily.

    // Task 4: Runtime Polymorphism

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
        double amount = rooms[i]->tariff();

        cout << "Room " << i + 1;
        cout << " Tariff: Rs." << amount << endl;

        total = total + amount;
    }

    cout << "Total Daily Income: Rs." << total << endl;

    cout << "\n===== END OF PROGRAM =====" << endl;

    return 0;
}

