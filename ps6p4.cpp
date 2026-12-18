#include <iostream>
using namespace std;

int main()
{
    char equipment;
    char day;
    double cost;

    cout << "Enter equipment code: ";
    cin >> equipment;

    cout << "Enter day code (F or H): ";
    cin >> day;

    if (equipment == 'A')
    {
        if (day == 'F')
            cost = 10.00;
        else if (day == 'H')
            cost = 15.00;
        else
            cost = 50.00;
    }
    else if (equipment == 'B')
    {
        if (day == 'F')
            cost = 20.00;
        else if (day == 'H')
            cost = 35.00;
        else
            cost = 50.00;
    }
    else if (equipment == 'C')
    {
        if (day == 'F')
            cost = 45.00;
        else if (day == 'H')
            cost = 40.00;
        else
            cost = 50.00;
    }
    else
    {
        cost = 50.00;
    }

    cout << "Rental Cost: $" << cost << endl;

    return 0;
}