#include <iostream>
using namespace std;

class Product
{
private:
    string productName;
    float price;
    int quantity;

public:
    static int totalProducts;

    void getData()
    {
        cout << "\nEnter Product Name: ";
        cin >> productName;

        cout << "Enter Price: ";
        cin >> price;

        while(price <= 0)
        {
            cout << "Invalid Price! Enter Again: ";
            cin >> price;
        }

        cout << "Enter Quantity: ";
        cin >> quantity;

        while(quantity <= 0)
        {
            cout << "Invalid Quantity! Enter Again: ";
            cin >> quantity;
        }

        totalProducts++;
    }

    float calculateTotal()
    {
        return price * quantity;
    }

    void display()
    {
        cout << "\nProduct Name : " << productName;
        cout << "\nPrice        : " << price;
        cout << "\nQuantity     : " << quantity;
        cout << "\nCost         : " << calculateTotal();
        cout << "\n-----------------------";
    }
};

int Product::totalProducts = 0;

int main()
{
    int n;
    float grandTotal = 0;

    cout << "Enter Number of Products: ";
    cin >> n;

    Product p[100];

    for(int i=0;i<n;i++)
        p[i].getData();

    cout << "\n===== SHOPPING CART =====\n";

    for(int i=0;i<n;i++)
    {
        p[i].display();
        grandTotal += p[i].calculateTotal();
    }

    cout << "\nTotal Products : "
         << Product::totalProducts;

    cout << "\nGrand Total Bill : Rs."
         << grandTotal;

    return 0;
}
