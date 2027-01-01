#include <iostream>
#include <fstream>
#include <string>
using namespace std;

// Item Class
class Item
{
private:
    string name;
    string category;
    double price;
    int quantity;

public:

    // Setters
    void set_name(string n)
    {
        name = n;
    }

    void set_category(string c)
    {
        category = c;
    }

    void set_price(double p)
    {
        price = p;
    }

    void set_quantity(int q)
    {
        quantity = q;
    }

    // Getters
    string get_name()
    {
        return name;
    }

    string get_category()
    {
        return category;
    }

    double get_price()
    {
        return price;
    }

    int get_quantity()
    {
        return quantity;
    }
};

// Inventory Class
class Inventory
{
private:
    Item items[50];
    int count;

public:

    // Constructor
    Inventory()
    {
        count = 0;
    }

    // Add Item
    void add_item(const Item &item)
    {
        if (count >= 50)
        {
            cout << "Inventory full!" << endl;
            return;
        }

        items[count] = item;
        count++;

        cout << "Item added successfully!" << endl;
    }

    // Add Item using user input
    void add_item()
    {
        Item item;

        string name, category;
        double price;
        int quantity;

        cout << "\nEnter Item Name: ";
        cin >> name;

        cout << "Enter Category: ";
        cin >> category;

        cout << "Enter Price: ";
        cin >> price;

        cout << "Enter Quantity: ";
        cin >> quantity;

        item.set_name(name);
        item.set_category(category);
        item.set_price(price);
        item.set_quantity(quantity);

        add_item(item);
    }

    // List Items
    void list_items()
    {
        if (count == 0)
        {
            cout << "\nInventory is empty!" << endl;
            return;
        }

        cout << "\n========== HARDWARE INVENTORY ==========\n";

        for (int i = 0; i < count; i++)
        {
            cout << "\nItem Name: " << items[i].get_name();
            cout << "\nCategory: " << items[i].get_category();
            cout << "\nPrice: Rs." << items[i].get_price();
            cout << "\nQuantity: " << items[i].get_quantity();
            cout << "\n-----------------------------------\n";
        }

        cout << "\nTotal Items: " << count << endl;
    }

    // Edit Item
    void edit_item()
    {
        string search_name;
        double price;
        int quantity;

        cout << "\nEnter Item Name to Edit: ";
        cin >> search_name;

        for (int i = 0; i < count; i++)
        {
            if (items[i].get_name() == search_name)
            {
                cout << "Enter New Price: ";
                cin >> price;

                cout << "Enter New Quantity: ";
                cin >> quantity;

                items[i].set_price(price);
                items[i].set_quantity(quantity);

                cout << "\nItem updated successfully!" << endl;
                return;
            }
        }

        cout << "Not found" << endl;
    }

    // Delete Item
    void delete_item()
    {
        string search_name;

        cout << "\nEnter Item Name to Delete: ";
        cin >> search_name;

        for (int i = 0; i < count; i++)
        {
            if (items[i].get_name() == search_name)
            {
                for (int j = i; j < count - 1; j++)
                {
                    items[j] = items[j + 1];
                }

                count--;

                cout << "\nItem deleted successfully!" << endl;
                return;
            }
        }

        cout << "Not found" << endl;
    }

    // Save Data
    void save()
    {
        ofstream file("inventory.txt");

        if (!file.is_open())
        {
            cout << "File cannot be saved!" << endl;
            return;
        }

        for (int i = 0; i < count; i++)
        {
            file << items[i].get_name() << " "
                 << items[i].get_category() << " "
                 << items[i].get_price() << " "
                 << items[i].get_quantity() << endl;
        }

        file.close();

        cout << "\nInventory saved successfully!" << endl;
    }

    // Load Data
    void load()
    {
        ifstream file("inventory.txt");

        if (!file.is_open())
        {
            count = 0;
            return;
        }

        count = 0;

        while (count < 50)
        {
            Item item;

            string name, category;
            double price;
            int quantity;

            if (!(file >> name >> category >> price >> quantity))
            {
                break;
            }

            item.set_name(name);
            item.set_category(category);
            item.set_price(price);
            item.set_quantity(quantity);

            items[count] = item;
            count++;
        }

        file.close();
    }

    // Low Stock Report
    void low_stock_report()
    {
        if (count == 0)
        {
            cout << "\nInventory is empty!" << endl;
            return;
        }

        double total = 0;

        cout << "\n========== LOW STOCK REPORT ==========\n";

        for (int i = 0; i < count; i++)
        {
            total = total +
                    (items[i].get_price() *
                     items[i].get_quantity());

            if (items[i].get_quantity() < 10)
            {
                cout << "\nItem: " << items[i].get_name();
                cout << "\nQuantity: " << items[i].get_quantity();
                cout << "\nPrice: Rs." << items[i].get_price();
                cout << "\n-----------------------------";
            }
        }

        cout << "\n\nTotal Stock Value: Rs." << total << endl;
    }
};

// Main Function
int main()
{
    Inventory inv;

    // Load saved inventory
    inv.load();

    /*
    // Task 1: Test five fictional items
    Item a, b, c, d, e;

    a.set_name("Hammer");
    a.set_category("Tools");
    a.set_price(250);
    a.set_quantity(8);

    b.set_name("Nails");
    b.set_category("Hardware");
    b.set_price(2);
    b.set_quantity(500);

    c.set_name("Paint");
    c.set_category("Material");
    c.set_price(600);
    c.set_quantity(4);

    d.set_name("Drill");
    d.set_category("Tools");
    d.set_price(1500);
    d.set_quantity(12);

    e.set_name("Screw");
    e.set_category("Hardware");
    e.set_price(5);
    e.set_quantity(100);

    inv.add_item(a);
    inv.add_item(b);
    inv.add_item(c);
    inv.add_item(d);
    inv.add_item(e);

    inv.list_items();
    */

    int choice;

    do
    {
        cout << "\n===== HARDWARE INVENTORY SYSTEM =====\n";

        cout << "1. Add Item" << endl;
        cout << "2. List Items" << endl;
        cout << "3. Edit Item" << endl;
        cout << "4. Delete Item" << endl;
        cout << "5. Low Stock Report" << endl;
        cout << "6. Exit" << endl;

        cout << "\nEnter Your Choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                inv.add_item();
                break;

            case 2:
                inv.list_items();
                break;

            case 3:
                inv.edit_item();
                break;

            case 4:
                inv.delete_item();
                break;

            case 5:
                inv.low_stock_report();
                break;

            case 6:
                inv.save();
                cout << "\nThank You!" << endl;
                break;

            default:
                cout << "\nInvalid Choice!" << endl;
        }

    } while (choice != 6);

    return 0;
}

