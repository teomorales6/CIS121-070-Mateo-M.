#include <iostream>
using namespace std;

int main()
{
    string lastName;
    char jobCode;
    double hours;
    double payRate;
    double total;

    cout << "Enter employee last name: ";
    cin >> lastName;

    cout << "Enter hours worked: ";
    cin >> hours;

    cout << "Enter job code: ";
    cin >> jobCode;

    if (jobCode == 'E')
    {
        payRate = 25.00;
    }
    else if (jobCode == 'J')
    {
        payRate = 20.00;
    }
    else
    {
        payRate = 15.00;
    }

    total = hours * payRate;

    cout << "Last name: " << lastName << endl;
    cout << "Hours worked: " << hours << endl;
    cout << "Pay rate: $" << payRate << endl;
    cout << "Total: $" << total << endl;

    return 0;
}