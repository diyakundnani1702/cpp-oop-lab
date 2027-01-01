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
        cout << "Flat No.: " << flat_no << endl;
        cout << "Owner: " << owner << endl;
        cout << "Due: Rs." << due << endl;
    }
};

// Print Receipt Function
void print_receipt(Flat f)
{
    cout << "\n===== FLAT RECEIPT =====" << endl;

    f.show();

    cout << "========================" << endl;
}

int main()
{
    cout << "===== OBJECT LIFECYCLE =====" << endl;

    cout << "\nBefore Outer Block" << endl;

    {
        Flat f1(101, "Diya", 1200);

        cout << "\nInside Outer Block" << endl;

        cout << "\nBefore Inner Block" << endl;

        {
            Flat f2(102, "Priya", 1500);
            Flat f3(103, "Disha", 2000);

            cout << "\nInside Inner Block" << endl;
        }

        cout << "\nAfter Inner Block" << endl;
    }

    cout << "\nAfter Outer Block" << endl;

    // Task 4: Function by Value
    Flat f4(104, "Gunjan", 2500);

    cout << "\n===== CALLING RECEIPT =====" << endl;

    print_receipt(f4);

    cout << "\n===== END OF PROGRAM =====" << endl;

    return 0;
}

