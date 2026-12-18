#include <iostream>
#include <iomanip>
using namespace std;

double calculateTotal(double quantity, double price)
{
    return quantity * price;
}

double calculateDiscountTotal(double total)
{
    double discount;

    if (total > 10000)
        discount = total * 0.10;
    else
        discount = total * 0.05;

    return total - discount;
}

int main()
{
    double quantity, price, total, discountTotal;
    double sumTotal = 0, sumDiscountTotal = 0;

    cout << fixed << setprecision(2);

    cout << "Enter quantity and price (Ctrl+Z to stop):" << endl;

    while (cin >> quantity >> price)
    {
        total = calculateTotal(quantity, price);
        discountTotal = calculateDiscountTotal(total);

        cout << "Total: $" << total << endl;
        cout << "Discount total: $" << discountTotal << endl;

        sumTotal += total;
        sumDiscountTotal += discountTotal;

        cout << "\nEnter quantity and price (Ctrl+Z to stop):" << endl;
    }

    cout << "\nSum of totals: $" << sumTotal << endl;
    cout << "Sum of discount totals: $" << sumDiscountTotal << endl;

    return 0;
}