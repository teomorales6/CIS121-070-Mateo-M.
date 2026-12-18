#include <iostream>
using namespace std;

int main()
{
    double pounds;
    double price;
    double total;

    cout << "Enter pounds of apples: ";
    cin >> pounds;

    if (pounds > 100)
    {
        price = 0.10;
    }
    else if (pounds >= 50)
    {
        price = 0.25;
    }
    else
    {
        price = 0.50;
    }

    total = pounds * price;

    cout << "Price per pound: $" << price << endl;
    cout << "Total: $" << total << endl;

    return 0;
}