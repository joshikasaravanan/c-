#include <iostream>
using namespace std;

class Team
{
private:
    string teamName;
    int wins, draws, losses;
    int goalsScored, goalsConceded;

public:
    static int totalTeams;

    void input()
    {
        cout << "Enter Team Name: ";
        cin >> teamName;

        cout << "Wins: ";
        cin >> wins;

        cout << "Draws: ";
        cin >> draws;

        cout << "Losses: ";
        cin >> losses;

        cout << "Goals Scored: ";
        cin >> goalsScored;

        cout << "Goals Conceded: ";
        cin >> goalsConceded;

        totalTeams++;
    }

    int calculatePoints()
    {
        return (wins * 3) + draws;
    }

    int goalDifference()
    {
        return goalsScored - goalsConceded;
    }

    string getName()
    {
        return teamName;
    }

    void display()
    {
        cout << "\nTeam: " << teamName;
        cout << "\nPoints: "
             << calculatePoints();
        cout << "\nGoal Difference: "
             << goalDifference();
    }
};

int Team::totalTeams = 0;

int main()
{
    int n;

    cout << "Enter Number of Teams: ";
    cin >> n;

    Team t[100];

    int maxPoints = -1;
    string champion;

    for(int i = 0; i < n; i++)
    {
        t[i].input();

        if(t[i].calculatePoints() > maxPoints)
        {
            maxPoints =
                t[i].calculatePoints();

            champion =
                t[i].getName();
        }
    }

    cout << "\n===== TOURNAMENT REPORT =====\n";

    for(int i = 0; i < n; i++)
        t[i].display();

    cout << "\n\nChampion: "
         << champion;

    cout << "\nPoints: "
         << maxPoints;

    cout << "\nTotal Teams: "
         << Team::totalTeams;

    return 0;
}
