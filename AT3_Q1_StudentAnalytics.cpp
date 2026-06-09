#include <iostream>
using namespace std;

class Student
{
private:
    string name;
    int marks;

public:
    static int totalStudents;

    void input()
    {
        cout << "Enter Student Name: ";
        cin >> name;

        cout << "Enter Marks: ";
        cin >> marks;

        totalStudents++;
    }

    int getMarks()
    {
        return marks;
    }

    string getName()
    {
        return name;
    }

    bool isPass()
    {
        return marks >= 50;
    }
};

int Student::totalStudents = 0;

int main()
{
    int dept;

    cout << "Enter Number of Departments: ";
    cin >> dept;

    string overallTopper;
    int overallMarks = -1;

    for(int i=0;i<dept;i++)
    {
        int n;

        cout << "\nEnter Number of Students in Department "
             << i+1 << ": ";
        cin >> n;

        if(n==0)
        {
            cout << "Department is Empty\n";
            continue;
        }

        Student s[100];

        int passCount = 0;
        string deptTopper;
        int deptTopMarks = -1;

        for(int j=0;j<n;j++)
        {
            cout << "\nStudent " << j+1 << endl;
            s[j].input();

            if(s[j].isPass())
                passCount++;

            if(s[j].getMarks() > deptTopMarks)
            {
                deptTopMarks = s[j].getMarks();
                deptTopper = s[j].getName();
            }

            if(s[j].getMarks() > overallMarks)
            {
                overallMarks = s[j].getMarks();
                overallTopper = s[j].getName();
            }
        }

        cout << "\nDepartment " << i+1
             << " Topper: " << deptTopper
             << " (" << deptTopMarks << ")";

        float passPercent =
            (float)passCount/n*100;

        cout << "\nPass Percentage: "
             << passPercent << "%\n";
    }

    cout << "\n===== UNIVERSITY TOPPER =====";
    cout << "\nName : " << overallTopper;
    cout << "\nMarks: " << overallMarks;

    cout << "\nTotal Students: "
         << Student::totalStudents;

    return 0;
}
