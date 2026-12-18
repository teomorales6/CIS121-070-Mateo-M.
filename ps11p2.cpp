#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
using namespace std;

double calculate(double quantity, double price)
{
    double extendedPrice;

    extendedPrice = quantity * price;

    return extendedPrice;
}

int main()
{
    ifstream inFile("grocery.txt");

    string item;
    double quantity, price, extendedPrice;
    double sumExtendedPrice = 0;
    double tax, totalReceipt;

    cout << fixed << setprecision(2);

    while (inFile >> item >> quantity >> price)
    {
        extendedPrice = calculate(quantity, price);

        cout << "Item: " << item << endl;
        cout << "Quantity: " << quantity << endl;
        cout << "Cost Per Item: $" << price << endl;
        cout << "Extended Price: $" << extendedPrice << endl;
        cout << "------------------------" << endl;

        sumExtendedPrice += extendedPrice;
    }

    tax = sumExtendedPrice * 0.07;
    totalReceipt = sumExtendedPrice + tax;

    cout << "Total Extended Price: $" << sumExtendedPrice << endl;
    cout << "Tax: $" << tax << endl;
    cout << "Total Receipt: $" << totalReceipt << endl;

    inFile.close();

    return 0;
}