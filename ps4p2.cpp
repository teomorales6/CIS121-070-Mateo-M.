#include <iostream>
using namespace std;

int main()
{
    char item;
    int quantity;
    double unitPrice, extendedPrice;

    cout << "Enter item (A or B): ";
    cin >> item;

    cout << "Enter quantity: ";
    cin >> quantity;

    if (item == 'A')
        unitPrice = 10.00;
    else
        unitPrice = 20.00;

    extendedPrice = quantity * unitPrice;

    cout << "Item: " << item << endl;
    cout << "Unit Price: $" << unitPrice << endl;
    cout << "Extended Price: $" << extendedPrice << endl;

    return 0;
}