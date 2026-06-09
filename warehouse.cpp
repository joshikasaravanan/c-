#include <iostream>
using namespace std;

class Warehouse
{
private:
    int itemID;
    string name;
    int quantity;
    string location;

public:
    static int totalItems;

    void addItem()
    {
        cout << "\nEnter Item ID: ";
        cin >> itemID;

        cout << "Enter Item Name: ";
        cin >> name;

        cout << "Enter Quantity: ";
        cin >> quantity;

        while(quantity < 0)
        {
            cout << "Invalid Quantity! Enter Again: ";
            cin >> quantity;
        }

        cout << "Enter Location: ";
        cin >> location;

        totalItems++;
    }

    void display()
    {
        cout << "\nItem ID  : " << itemID;
        cout << "\nName     : " << name;
        cout << "\nQuantity : " << quantity;
        cout << "\nLocation : " << location;
        cout << "\n---------------------";
    }
};

int Warehouse::totalItems = 0;

int main()
{
    int n;
    cout << "Enter Number of Items: ";
    cin >> n;

    Warehouse w[100];

    for(int i=0;i<n;i++)
        w[i].addItem();

    cout << "\n\n===== INVENTORY DETAILS =====\n";

    for(int i=0;i<n;i++)
        w[i].display();

    cout << "\nTotal Items Stored: "
         << Warehouse::totalItems;

    return 0;
}
