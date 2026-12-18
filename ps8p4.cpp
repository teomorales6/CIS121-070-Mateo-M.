#include <iostream>
using namespace std;

double getPrice(char code)
{
    if (code == 'W')
        return 10.00;
    else if (code == 'C')
        return 15.00;
    else if (code == 'G')
        return 20.00;
    else
        return 0.00;
}

double getShipping(char code)
{
    if (code == 'W')
        return 2.00;
    else if (code == 'C')
        return 5.00;
    else if (code == 'G')
        return 7.00;
    else
        return 0.00;
}

int main()
{
    char code;
    int quantity;
    double price, shipping, extended, total;
    double grandTotal = 0;

    cout << "Enter product code and quantity (Ctrl+Z to stop):" << endl;

    while (cin >> code >> quantity)
    {
        price = getPrice(code);
        shipping = getShipping(code);
        extended = quantity * price;
        total = extended + shipping;

        cout << "Product code: " << code << endl;
        cout << "Unit price: $" << price << endl;
        cout << "Shipping: $" << shipping << endl;
        cout << "Extended price: $" << extended << endl;
        cout << "Order total: $" << total << endl;

        grandTotal += total;
    }

    cout << "Total of all orders: $" << grandTotal << endl;

    return 0;
}