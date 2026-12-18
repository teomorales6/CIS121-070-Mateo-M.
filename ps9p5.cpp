#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

double determineRate(char jobCode)
{
    if (jobCode == 'L' || jobCode == 'l')
        return 25.00;
    else if (jobCode == 'A' || jobCode == 'a')
        return 30.00;
    else if (jobCode == 'J' || jobCode == 'j')
        return 50.00;
    else
        return 0;
}

double calculateGrossPay(double hours, double rate)
{
    if (hours > 40)
        return (40 * rate) + ((hours - 40) * rate * 1.5);
    else
        return hours * rate;
}

int main()
{
    string lastName;
    char jobCode;
    double hours, rate, grossPay;
    double totalGrossPay = 0;

    cout << fixed << setprecision(2);

    cout << "Enter last name, job code, and hours (Ctrl+Z to stop):"
        << endl;

    while (cin >> lastName >> jobCode >> hours)
    {
        rate = determineRate(jobCode);
        grossPay = calculateGrossPay(hours, rate);

        cout << "Employee: " << lastName << endl;
        cout << "Gross pay: $" << grossPay << endl;

        totalGrossPay += grossPay;

        cout << "\nEnter last name, job code, and hours (Ctrl+Z to stop):"
            << endl;
    }

    cout << "\nTotal gross pay: $" << totalGrossPay << endl;

    return 0;
}