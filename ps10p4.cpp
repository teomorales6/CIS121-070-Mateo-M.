#include <iostream>
using namespace std;

void calculate(int quantity, double& costPerWidget,
    double& extendedPrice, double& salesTax,
    double& totalOrder)
{
    if (quantity >= 10000)
        costPerWidget = 4.00;
    else if (quantity >= 5000)
        costPerWidget = 5.00;
    else
        costPerWidget = 10.00;

    extendedPrice = quantity * costPerWidget;
    salesTax = extendedPrice * 0.07;
    totalOrder = extendedPrice + salesTax;
}

int main()
{
    int quantity;
    double costPerWidget, extendedPrice, salesTax, totalOrder;
    double sumOrders = 0;

    cout << "Enter number of widgets (Ctrl+Z to stop):" << endl;

    while (cin >> quantity)
    {
        calculate(quantity, costPerWidget, extendedPrice,
            salesTax, totalOrder);

        cout << "Number of Widgets: " << quantity << endl;
        cout << "Cost per Widget: $" << costPerWidget << endl;
        cout << "Extended Price: $" << extendedPrice << endl;
        cout << "Sales Tax: $" << salesTax << endl;
        cout << "Total Order: $" << totalOrder << endl;

        sumOrders += totalOrder;
    }

    cout << "Total of All Orders: $" << sumOrders << endl;

    return 0;
}