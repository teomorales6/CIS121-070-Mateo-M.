#include <iostream>
using namespace std;

void calculate(double quantity, double price, double& total,
    double& tax, double& totalOrder)
{
    total = quantity * price;
    tax = total * 0.07;
    totalOrder = total + tax;
}

int main()
{
    double quantity, price, total, tax, totalOrder;
    double sumTotal = 0, sumTax = 0;

    cout << "Enter quantity and price (Ctrl+Z to stop):" << endl;

    while (cin >> quantity >> price)
    {
        calculate(quantity, price, total, tax, totalOrder);

        cout << "Total: $" << total << endl;
        cout << "Tax: $" << tax << endl;
        cout << "Total Order: $" << totalOrder << endl;

        sumTotal += total;
        sumTax += tax;
    }

    cout << "Total of all orders: $" << sumTotal << endl;
    cout << "Tax for all orders: $" << sumTax << endl;

    return 0;
}