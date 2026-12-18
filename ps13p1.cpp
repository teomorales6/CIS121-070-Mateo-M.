#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>
using namespace std;

struct Vehicle
{
    string make;
    string model;
    double msrp;
};

void loadVehicles(Vehicle cars[], int size)
{
    ifstream inFile("cars.txt");

    for (int i = 0; i < size; i++)
    {
        inFile >> cars[i].make;
        inFile >> cars[i].model;
        inFile >> cars[i].msrp;
    }

    inFile.close();
}

void displayVehicles(Vehicle cars[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << cars[i].make << " "
            << cars[i].model << " $"
            << fixed << setprecision(2)
            << cars[i].msrp << endl;
    }
}

int main()
{
    Vehicle cars[10];

    loadVehicles(cars, 10);

    displayVehicles(cars, 10);

    return 0;
}