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

    // Member Functions
    void show();
    void pay_due(double amount);
    void add_fine(double amount);
};

// Display flat details
void Flat::show()
{
    cout << flat_no << "\t"
         << owner << "\t"
         << due << endl;
}

// Pay maintenance
void Flat::pay_due(double amount)
{
    if(amount > 0)
    {
        if(amount >= due)
        {
            due = 0;
        }
        else
        {
            due = due - amount;
        }

        cout << "Payment successful!" << endl;
    }
    else
    {
        cout << "Invalid payment amount!" << endl;
    }
}

// Add fine
void Flat::add_fine(double amount)
{
    if(amount > 0)
    {
        due = due + amount;

        cout << "Fine added successfully!" << endl;
    }
    else
    {
        cout << "Invalid fine amount!" << endl;
    }
}

int main()
{
    // Create five Flat objects
    Flat flats[5];

    // Initial data
    int numbers[5] = {101, 102, 103, 104, 105};

    string names[5] = {
        "Diya",
        "Priya",
        "Disha",
        "Gunjan",
        "Bhakti"
    };

    double dues[5] = {
        1200, 1500, 2000, 2500, 3000
    };

    // Fill Flat objects
    for(int i = 0; i < 5; i++)
    {
        flats[i].flat_no = numbers[i];
        flats[i].owner = names[i];
        flats[i].due = dues[i];
    }

    int flat_number;
    int choice;
    double amount;
    int found;

    // Menu loop
    while(true)
    {
        cout << "\n===== SOCIETY REGISTER MENU =====" << endl;
        cout << "1. Show All Flats" << endl;
        cout << "2. Pay Maintenance" << endl;
        cout << "3. Add Fine" << endl;
        cout << "0. Exit" << endl;

        cout << "\nEnter Flat Number (0 to Exit): ";
        cin >> flat_number;

        // Exit condition
        if(flat_number == 0)
        {
            break;
        }

        // Find flat
        found = -1;

        for(int i = 0; i < 5; i++)
        {
            if(flats[i].flat_no == flat_number)
            {
                found = i;
                break;
            }
        }

        // Check flat number
        if(found == -1)
        {
            cout << "Flat not found!" << endl;
            continue;
        }

        cout << "\n1. Pay Maintenance" << endl;
        cout << "2. Add Fine" << endl;
        cout << "3. Show Flat Details" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        if(choice == 1)
        {
            cout << "Enter payment amount: ";
            cin >> amount;

            flats[found].pay_due(amount);
        }
        else if(choice == 2)
        {
            cout << "Enter fine amount: ";
            cin >> amount;

            flats[found].add_fine(amount);
        }
        else if(choice == 3)
        {
            flats[found].show();
        }
        else
        {
            cout << "Invalid choice!" << endl;
        }
    }

    // Final register
    cout << "\n===== FINAL SOCIETY REGISTER =====" << endl;

    cout << "Flat No.\tOwner\tDue" << endl;

    double total = 0;

    for(int i = 0; i < 5; i++)
    {
        flats[i].show();

        total = total + flats[i].due;
    }

    cout << "\nTotal Outstanding Due: Rs."
         << total << endl;

    cout << "\nThank you!" << endl;

    return 0;
}

