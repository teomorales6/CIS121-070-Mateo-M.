#include <iostream>
using namespace std;

int main()
{
    double fixedCosts, price, cost, breakEven;

    cout << "Enter fixed costs: ";
    cin >> fixedCosts;

    cout << "Enter price per unit: ";
    cin >> price;

    cout << "Enter cost per unit: ";
    cin >> cost;

    breakEven = fixedCosts / (price - cost);

    cout << "Break-even point: " << breakEven << endl;

    return 0;
}