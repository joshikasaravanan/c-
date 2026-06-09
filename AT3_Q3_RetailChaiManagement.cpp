#include <iostream>
using namespace std;

class Product
{
private:
    string name;
    float price;
    int quantity;

public:
    static float overallSales;

    void input()
    {
        cout << "Enter Product Name: ";
        cin >> name;

        cout << "Enter Price: ";
        cin >> price;

        cout << "Enter Quantity Sold: ";
        cin >> quantity;
    }

    float calculateSales()
    {
        return price * quantity;
    }

    string getName()
    {
        return name;
    }

    void display()
    {
        cout << "\nProduct : " << name;
        cout << "\nSales   : Rs."
             << calculateSales() << endl;
    }
};

float Product::overallSales = 0;

int main()
{
    int stores;

    cout << "Enter Number of Stores: ";
    cin >> stores;

    float bestStoreSales = -1;
    int bestStore = 0;

    string bestProduct;
    float bestProductSales = -1;

    for(int i = 0; i < stores; i++)
    {
        int products;

        cout << "\nEnter Products in Store "
             << i + 1 << ": ";
        cin >> products;

        Product p[100];

        float storeSales = 0;

        for(int j = 0; j < products; j++)
        {
            p[j].input();

            float sales =
                p[j].calculateSales();

            storeSales += sales;
            Product::overallSales += sales;

            if(sales > bestProductSales)
            {
                bestProductSales = sales;
                bestProduct = p[j].getName();
            }
        }

        cout << "Store " << i + 1
             << " Sales = Rs."
             << storeSales << endl;

        if(storeSales > bestStoreSales)
        {
            bestStoreSales = storeSales;
            bestStore = i + 1;
        }
    }

    cout << "\n===== REPORT =====\n";
    cout << "Overall Sales: Rs."
         << Product::overallSales << endl;

    cout << "Best Store: "
         << bestStore << endl;

    cout << "Best Product: "
         << bestProduct << endl;

    return 0;
}
