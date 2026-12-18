#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double meal, tip, total;

    cout << "Enter meal total: ";
    cin >> meal;

    tip = meal * 0.15;
    total = meal + tip;

    cout << fixed << setprecision(2);
    cout << "Meal total: $" << meal << endl;
    cout << "Tip: $" << tip << endl;
    cout << "Total with tip: $" << total << endl;

    return 0;
}