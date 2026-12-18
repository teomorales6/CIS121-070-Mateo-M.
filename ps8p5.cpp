#include <iostream>
#include <string>
using namespace std;

double getLabFee(string department, int course)
{
    if (department == "CIS" && course == 101)
        return 50.00;
    else if (department == "CIS" && course == 121)
        return 100.00;
    else if (department == "MAT" && course == 111)
        return 25.00;
    else if (department == "MAT" && course == 112)
        return 35.00;
    else if (department == "ENG" && course == 100)
        return 55.00;
    else
        return 50.00;
}

int main()
{
    string department;
    int course;
    double fee;
    double totalFees = 0;
    int count = 0;

    cout << "Enter department and course code (Ctrl+Z to stop):" << endl;

    while (cin >> department >> course)
    {
        fee = getLabFee(department, course);

        cout << "Department: " << department << endl;
        cout << "Course code: " << course << endl;
        cout << "Lab fee: $" << fee << endl;

        totalFees += fee;
        count++;
    }

    cout << "Total lab fees: $" << totalFees << endl;

    if (count > 0)
        cout << "Average lab fee: $" << totalFees / count << endl;

    return 0;
}