#include <iostream>
using namespace std;

int main()
{
    int quantity;
    char status;
    double price;
    double extendedPrice;
    double tax;
    double total;

    cout << "Enter quantity: ";
    cin >> quantity;

    cout << "Enter customer status: ";
    cin >> status;

    if (quantity > 10000)
    {
        if (status == 'A')
            price = 10.00;
        else if (status == 'B')
            price = 12.00;
        else
            price = 30.00;
    }
    else if (quantity >= 5000)
    {
        if (status == 'C')
            price = 20.00;
        else if (status == 'D')
            price = 22.00;
        else
            price = 30.00;
    }
    else
    {
        price = 30.00;
    }

    extendedPrice = quantity * price;
    tax = extendedPrice * 0.07;
    total = extendedPrice + tax;

    cout << "Extended Price: $" << extendedPrice << endl;
    cout << "Tax: $" << tax << endl;
    cout << "Total: $" << total << endl;

    return 0;
}