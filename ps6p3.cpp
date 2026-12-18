#include <iostream>
using namespace std;

int main()
{
    int tickets;
    char location;
    double price;
    double total;

    cout << "Enter number of tickets: ";
    cin >> tickets;

    cout << "Enter location code (H or L): ";
    cin >> location;

    if (tickets > 25 || location == 'H')
    {
        price = 30.00;
    }
    else if ((tickets >= 10 && tickets <= 24) || location == 'L')
    {
        price = 40.00;
    }
    else
    {
        price = 50.00;
    }

    total = tickets * price;

    cout << "Number of Tickets: " << tickets << endl;
    cout << "Price Per Ticket: $" << price << endl;
    cout << "Total Cost: $" << total << endl;

    return 0;
}