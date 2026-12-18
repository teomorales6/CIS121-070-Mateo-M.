#include <iostream>
#include <string>
using namespace std;

void calculate(double creditHours, double financialAid,
    double& tuition, double& tuitionOwed)
{
    tuition = creditHours * 250;
    tuitionOwed = tuition - financialAid;
}

int main()
{
    string lastName;
    double creditHours, financialAid, tuition, tuitionOwed;
    double sumOwed = 0, average;
    int count = 0;

    cout << "Enter last name, credit hours, and financial aid ";
    cout << "(Ctrl+Z to stop):" << endl;

    while (cin >> lastName >> creditHours >> financialAid)
    {
        calculate(creditHours, financialAid, tuition, tuitionOwed);

        cout << "Student: " << lastName << endl;
        cout << "Tuition: $" << tuition << endl;
        cout << "Tuition Owed: $" << tuitionOwed << endl;

        sumOwed += tuitionOwed;
        count++;
    }

    cout << "Total Tuition Owed: $" << sumOwed << endl;
    cout << "Number of Students: " << count << endl;

    if (count > 0)
    {
        average = sumOwed / count;
        cout << "Average Amount Owed: $" << average << endl;
    }

    return 0;
}