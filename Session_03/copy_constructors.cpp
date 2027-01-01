#include <iostream>
#include <string>
using namespace std;

class Flat
{
public:

    int flat_no;
    string owner;
    double due;

    // Default Constructor
    Flat()
    {
        flat_no = 0;
        owner = "Vacant";
        due = 0;
    }

    // Parameterized Constructor
    Flat(int no, string name, double amount)
    {
        flat_no = no;
        owner = name;
        due = amount;
    }

    // Copy Constructor
    Flat(Flat &other)
    {
        flat_no = other.flat_no;
        owner = other.owner + "(c)";
        due = other.due;

        cout << "Copy constructor called" << endl;
    }

    // Show Function
    void show()
    {
        cout << flat_no << "\t\t"
             << owner << "\t"
             << due << endl;
    }
};

int main()
{
    // Create original object
    Flat flat_a(101, "Diya", 1200);

    // Create copied object
    Flat flat_b = flat_a;

    // Change copied object's due
    flat_b.due = 500;

    cout << "\n===== ORIGINAL FLAT =====" << endl;
    cout << "Flat No.\tOwner\tDue" << endl;
    flat_a.show();

    cout << "\n===== COPIED FLAT =====" << endl;
    cout << "Flat No.\tOwner\tDue" << endl;
    flat_b.show();

    return 0;
}

