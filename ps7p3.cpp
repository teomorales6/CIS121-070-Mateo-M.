#include <iostream>
#include <string>
using namespace std;

int main() {
    string city;
    double miles, gallons, mpg;
    double totalMiles = 0;
    int count = 0;

    cout << "Enter city, miles, and gallons (Ctrl+Z to stop):" << endl;

    while (cin >> city >> miles >> gallons) {
        if (gallons > 0) {
            mpg = miles / gallons;
            cout << "Destination: " << city << endl;
            cout << "Miles Per Gallon: " << mpg << endl;
        }
        else {
            cout << "Gallons must be greater than zero." << endl;
        }

        totalMiles = totalMiles + miles;
        count++;
    }

    cout << "Total Miles: " << totalMiles << endl;
    cout << "Number of Trips: " << count << endl;

    return 0;
}