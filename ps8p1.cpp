#include <iostream>
#include <string>
using namespace std;

double calculateMPG(double miles, double gallons)
{
    return miles / gallons;
}

int main()
{
    string city;
    double miles, gallons, mpg;
    double totalMiles = 0;
    int trips = 0;

    cout << "Enter city, miles, and gallons (Ctrl+Z to stop):" << endl;

    while (cin >> city >> miles >> gallons)
    {
        mpg = calculateMPG(miles, gallons);

        cout << "Destination: " << city << endl;
        cout << "Miles per gallon: " << mpg << endl;

        totalMiles += miles;
        trips++;
    }

    cout << "Total miles: " << totalMiles << endl;
    cout << "Number of trips: " << trips << endl;

    return 0;
}