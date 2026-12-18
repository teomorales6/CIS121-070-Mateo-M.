#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

double calculateMPG(double miles, double gallons)
{
    if (gallons == 0)
        return 0;

    return miles / gallons;
}

double calculateGasCost(double gallons)
{
    return gallons * 3.50;
}

int main()
{
    string city;
    double miles, gallons, mpg, gasCost;
    double totalGasCost = 0;

    cout << fixed << setprecision(2);

    cout << "Enter city, miles, and gallons (Ctrl+Z to stop):"
        << endl;

    while (cin >> city >> miles >> gallons)
    {
        mpg = calculateMPG(miles, gallons);
        gasCost = calculateGasCost(gallons);

        cout << "Destination: " << city << endl;
        cout << "Miles per gallon: " << mpg << endl;
        cout << "Gas cost: $" << gasCost << endl;

        totalGasCost += gasCost;

        cout << "\nEnter city, miles, and gallons (Ctrl+Z to stop):"
            << endl;
    }

    cout << "\nTotal gas cost: $" << totalGasCost << endl;

    return 0;
}