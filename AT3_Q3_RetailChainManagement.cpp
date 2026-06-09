#include <iostream>
using namespace std;

class Candidate
{
private:
    string name;
    int votes;

public:
    static int totalCandidates;

    void input()
    {
        cout << "Enter Candidate Name: ";
        cin >> name;

        cout << "Enter Votes: ";
        cin >> votes;

        while(votes < 0)
        {
            cout << "Invalid Votes! Enter Again: ";
            cin >> votes;
        }

        totalCandidates++;
    }

    string getName()
    {
        return name;
    }

    int getVotes()
    {
        return votes;
    }
};

int Candidate::totalCandidates = 0;

int main()
{
    int regions, candidates;

    cout << "Enter Number of Regions: ";
    cin >> regions;

    string overallWinner;
    int overallMaxVotes = -1;

    for(int i = 0; i < regions; i++)
    {
        cout << "\nRegion " << i + 1 << endl;

        cout << "Enter Number of Candidates: ";
        cin >> candidates;

        Candidate c[100];

        string regionWinner;
        int regionMaxVotes = -1;

        for(int j = 0; j < candidates; j++)
        {
            c[j].input();

            if(c[j].getVotes() > regionMaxVotes)
            {
                regionMaxVotes = c[j].getVotes();
                regionWinner = c[j].getName();
            }

            if(c[j].getVotes() > overallMaxVotes)
            {
                overallMaxVotes = c[j].getVotes();
                overallWinner = c[j].getName();
            }
        }

        cout << "Region Winner: "
             << regionWinner
             << " (" << regionMaxVotes << " votes)\n";
    }

    cout << "\n===== OVERALL WINNER =====\n";
    cout << "Winner: " << overallWinner << endl;
    cout << "Votes : " << overallMaxVotes << endl;

    cout << "Total Candidates: "
         << Candidate::totalCandidates;

    return 0;
}
