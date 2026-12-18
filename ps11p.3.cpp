#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

double calculate(double gallons, double miles)
{
    double mpg;

    mpg = miles / gallons;

    return mpg;
}

int main()
{
    ifstream inFile("trips.txt");

    double gallons, miles, mpg;
    double sumGallons = 0;
    double sumMiles = 0;

    cout << fixed << setprecision(2);

    while (inFile >> gallons >> miles)
    {
        mpg = calculate(gallons, miles);

        cout << "Gallons: " << gallons << endl;
        cout << "Miles: " << miles << endl;
        cout << "MPG: " << mpg << endl;
        cout << "------------------------" << endl;

        sumGallons += gallons;
        sumMiles += miles;
    }

    cout << "Total Gallons: " << sumGallons << endl;
    cout << "Total Miles: " << sumMiles << endl;

    inFile.close();

    return 0;
}