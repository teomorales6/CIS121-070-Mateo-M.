#include <iostream>
using namespace std;

int main()
{
    double weight;
    double rate;
    double total;

    cout << "Enter weight: ";
    cin >> weight;

    if (weight > 100)
    {
        rate = 0.50;
    }
    else if (weight >= 30)
    {
        rate = 0.25;
    }
    else if (weight >= 20)
    {
        rate = 0.20;
    }
    else
    {
        rate = 0.10;
    }

    total = weight * rate;

    cout << "Weight: " << weight << " pounds" << endl;
    cout << "Rate: $" << rate << " per pound" << endl;
    cout << "Total: $" << total << endl;

    return 0;
}