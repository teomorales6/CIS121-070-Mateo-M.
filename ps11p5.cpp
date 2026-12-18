#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
using namespace std;

void calculate(char studentCode, double credits,
    double& tuitionOwed, double& courseFees)
{
    double costPerCredit;

    if (studentCode == 'I')
    {
        costPerCredit = 250.00;
    }
    else
    {
        costPerCredit = 500.00;
    }

    tuitionOwed = credits * costPerCredit;
    courseFees = tuitionOwed * 0.10;
}

int main()
{
    ifstream inFile("student.txt");

    string lastName;
    char studentCode;
    double credits, costPerCredit;
    double tuitionOwed, courseFees;
    double totalTuition = 0;
    double averageTuition;
    int studentCount = 0;

    cout << fixed << setprecision(2);

    while (inFile >> lastName >> studentCode >> credits)
    {
        calculate(studentCode, credits, tuitionOwed, courseFees);

        if (studentCode == 'I')
        {
            costPerCredit = 250.00;
        }
        else
        {
            costPerCredit = 500.00;
        }

        cout << "Last Name: " << lastName << endl;
        cout << "Student Code: " << studentCode << endl;
        cout << "Cost Per Credit: $" << costPerCredit << endl;
        cout << "Credits Taken: " << credits << endl;
        cout << "Tuition Owed: $" << tuitionOwed << endl;
        cout << "Course Fees: $" << courseFees << endl;
        cout << "------------------------" << endl;

        totalTuition += tuitionOwed;
        studentCount++;
    }

    if (studentCount > 0)
    {
        averageTuition = totalTuition / studentCount;

        cout << "Total Tuition: $" << totalTuition << endl;
        cout << "Number of Students: " << studentCount << endl;
        cout << "Average Tuition: $" << averageTuition << endl;
    }

    inFile.close();

    return 0;
}