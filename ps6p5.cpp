#include <iostream>
using namespace std;

int main()
{
    char jobCode;
    double hours;
    double rate;
    double grossPay;

    cout << "Enter job code: ";
    cin >> jobCode;

    cout << "Enter hours: ";
    cin >> hours;

    if (jobCode == 'L')
    {
        if (hours > 40)
            rate = 50.00;
        else
            rate = 40.00;
    }
    else if (jobCode == 'J')
    {
        if (hours > 60)
            rate = 100.00;
        else
            rate = 75.00;
    }
    else if (jobCode == 'A')
    {
        if (hours > 40)
            rate = 25.00;
        else
            rate = 20.00;
    }
    else
    {
        rate = 0.00;
    }

    grossPay = hours * rate;

    cout << "Gross Pay: $" << grossPay << endl;

    return 0;
}