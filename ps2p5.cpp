#include <iostream>
using namespace std;

int main()
{
    double price;
    double discountPercent;
    double discountAmount;
    double discountedPrice;

    cout << "Enter price: ";
    cin >> price;

    cout << "Enter discount percent as a decimal: ";
    cin >> discountPercent;

    discountAmount = price * discountPercent;
    discountedPrice = price - discountAmount;

    cout << "Discount amount: $" << discountAmount << endl;
    cout << "Discounted price: $" << discountedPrice << endl;

    return 0;
}