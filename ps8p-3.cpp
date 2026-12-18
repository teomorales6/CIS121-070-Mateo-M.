#include <iostream>
#include <string>
using namespace std;

double calculateTuition(int credits)
{
    return credits * 250.00;
}

int main()
{
    string lastName;
    int credits;
    double tuition;
    double totalTuition = 0;
    int count = 0;

    cout << "Enter last name and credits (Ctrl+Z to stop):" << endl;

    while (cin >> lastName >> credits)
    {
        tuition = calculateTuition(credits);

        cout << "Last name: " << lastName << endl;
        cout << "Credits: " << credits << endl;
        cout << "Tuition owed: $" << tuition << endl;

        totalTuition += tuition;
        count++;
    }

    cout << "Total tuition: $" << totalTuition << endl;
    cout << "Number of students: " << count << endl;

    return 0;
}
 