#include <iostream>
using namespace std;

class Event
{
private:
    string eventName;
    string participantName;
    int registrationID;

public:
    static int totalParticipants;

    void registerParticipant()
    {
        cout << "\nEnter Event Name: ";
        cin >> eventName;

        cout << "Enter Participant Name: ";
        cin >> participantName;

        cout << "Enter Registration ID: ";
        cin >> registrationID;

        totalParticipants++;
    }

    int getID()
    {
        return registrationID;
    }

    void display()
    {
        cout << "\nEvent Name       : " << eventName;
        cout << "\nParticipant Name : " << participantName;
        cout << "\nRegistration ID  : " << registrationID;
        cout << "\n--------------------------";
    }
};

int Event::totalParticipants = 0;

int main()
{
    int n;
    cout << "Enter Number of Registrations: ";
    cin >> n;

    Event e[100];

    for(int i=0;i<n;i++)
    {
        bool duplicate;

        do
        {
            duplicate = false;

            cout << "\nRegistration " << i+1 << endl;
            e[i].registerParticipant();

            for(int j=0;j<i;j++)
            {
                if(e[i].getID() == e[j].getID())
                {
                    cout << "Duplicate Registration ID!\n";
                    duplicate = true;
                }
            }

        }while(duplicate);
    }

    cout << "\n===== REGISTRATION DETAILS =====\n";

    for(int i=0;i<n;i++)
        e[i].display();

    cout << "\nTotal Participants: "
         << Event::totalParticipants;

    return 0;
}
