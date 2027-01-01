#include <iostream>
#include <string>
using namespace std;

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

        cout << "Flat created: " << flat_no << endl;
    }

    // Parameterized Constructor
    Flat(int no, string name, double amount)
    {
        flat_no = no;
        owner = name;
        due = amount;

        cout << "Flat created: " << flat_no << endl;
    }

    // Copy Constructor
    Flat(const Flat& other)
    {
        flat_no = other.flat_no;
        owner = other.owner + " (copy)";
        due = other.due;

        cout << "Copy constructor called" << endl;
    }

    // Destructor
    ~Flat()
    {
        cout << "Flat closed: " << flat_no << endl;
    }

    // Show Function
    void show()
    {
        cout << flat_no << "\t"
             << owner << "\t"
             << due << endl;
    }
};

int main()
{
    cout << "===== OBJECT LIFECYCLE =====" << endl;

    cout << "\nBefore Outer Block" << endl;

    // Outer Block
    {
        Flat f1(101, "Diya", 1200);

        cout << "\nInside Outer Block" << endl;

        cout << "\nBefore Inner Block" << endl;

        // Inner Block
        {
            Flat f2(102, "Priya", 1500);
            Flat f3(103, "Disha", 2000);

            cout << "\nInside Inner Block" << endl;
        }

        cout << "\nAfter Inner Block" << endl;
    }

    cout << "\nAfter Outer Block" << endl;

    return 0;
}

