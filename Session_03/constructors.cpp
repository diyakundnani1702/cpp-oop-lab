#include <iostream>
#include <string>
using namespace std;

// Create Flat class
class Flat
{
public:

    // Data Members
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

    // Member Function
    void show()
    {
        cout << flat_no << "\t\t"
             << owner << "\t"
             << due << endl;
    }
};

int main()
{
    // Default Constructor
    Flat f1;

    // Parameterized Constructor
    Flat f2(101, "Diya", 1200);

    cout << "===== DEFAULT CONSTRUCTOR =====" << endl;

    cout << "Flat No.\tOwner\tDue" << endl;

    f1.show();

    cout << "\n===== PARAMETERIZED CONSTRUCTOR =====" << endl;

    cout << "Flat No.\tOwner\tDue" << endl;

    f2.show();

    return 0;
}

