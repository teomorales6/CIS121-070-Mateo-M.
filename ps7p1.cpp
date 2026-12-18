#include <iostream>
using namespace std;

int main() {
    int quantity;
    double price, extended, discount, discountedPrice;
    double total = 0;

    cout << "Enter quantity and price (Ctrl+Z to stop):" << endl;

    while (cin >> quantity >> price) {
        extended = quantity * price;
        discount = 0;

        if (quantity > 1000) {
            discount = extended * 0.10;
        }

        discountedPrice = extended - discount;
        total = total + discountedPrice;

        cout << "Quantity: " << quantity << endl;
        cout << "Price: $" << price << endl;
        cout << "Extended Price: $" << extended << endl;
        cout << "Discount: $" << discount << endl;
        cout << "Discounted Price: $" << discountedPrice << endl;
    }

    cout << "Total Discounted Prices: $" << total << endl;

    return 0;
}