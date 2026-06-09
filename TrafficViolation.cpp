#include <iostream>
using namespace std;

class Violation
{
private:
    string vehicleNo;
    string ownerName;
    string violationType;
    double fineAmount;

public:
    static int totalViolations;

    void input()
    {
        cout << "\nEnter Vehicle Number: ";
        cin >> vehicleNo;

        while(vehicleNo.length() < 5)
        {
            cout << "Invalid Vehicle Number! Enter Again: ";
            cin >> vehicleNo;
        }

        cout << "Enter Owner Name: ";
        cin >> ownerName;

        cout << "Enter Violation Type (signal/helmet/speed): ";
        cin >> violationType;

        while(violationType != "signal" &&
              violationType != "helmet" &&
              violationType != "speed")
        {
            cout << "Invalid Violation Type! Enter Again: ";
            cin >> violationType;
        }

        calculateFine();
        totalViolations++;
    }

    void calculateFine()
    {
        if(violationType == "signal")
            fineAmount = 1000;
        else if(violationType == "helmet")
            fineAmount = 500;
        else if(violationType == "speed")
            fineAmount = 1500;
    }

    void display()
    {
        cout << "\nVehicle Number : " << vehicleNo;
        cout << "\nOwner Name     : " << ownerName;
        cout << "\nViolation Type : " << violationType;
        cout << "\nFine Amount    : Rs." << fineAmount;
        cout << "\n---------------------------";
    }
};

int Violation::totalViolations = 0;

int main()
{
    int n;

    cout << "Enter Number of Violations: ";
    cin >> n;

    Violation v[100];

    for(int i = 0; i < n; i++)
    {
        cout << "\nViolation " << i + 1 << endl;
        v[i].input();
    }

    cout << "\n\n===== VIOLATION REPORT =====\n";

    for(int i = 0; i < n; i++)
    {
        v[i].display();
    }

    cout << "\nTotal Violations Recorded: "
         << Violation::totalViolations << endl;

    return 0;
}
