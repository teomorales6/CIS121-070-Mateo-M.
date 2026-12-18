#include <iostream>
#include <string>
using namespace std;

double calculatePay(char code, double hours)
{
    double rate;

    if (code == 'L')
        rate = 25;
    else if (code == 'A')
        rate = 30;
    else if (code == 'J')
        rate = 50;
    else
        rate = 0;

    if (hours > 40)
        return (40 * rate) + ((hours - 40) * rate * 1.5);
    else
        return hours * rate;
}

int main()
{
    string lastName;
    char code;
    double hours, pay;
    double totalPay = 0;
    int count = 0;

    cout << "Enter last name, job code, and hours (Ctrl+Z to stop):" << endl;

    while (cin >> lastName >> code >> hours)
    {
        pay = calculatePay(code, hours);

        cout << "Last name: " << lastName << endl;
        cout << "Pay: $" << pay << endl;

        totalPay += pay;
        count++;
    }

    cout << "Total pay: $" << totalPay << endl;
    cout << "Number of entries: " << count << endl;

    if (count > 0)
        cout << "Average pay: $" << totalPay / count << endl;

    return 0;
}