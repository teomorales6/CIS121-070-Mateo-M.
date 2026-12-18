#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

double battingAverage(int hits, int atBats)
{
    if (atBats == 0)
        return 0;

    return static_cast<double>(hits) / atBats;
}

int main()
{
    string lastName;
    int hits, atBats;
    int count = 0;
    double average;

    cout << fixed << setprecision(3);

    cout << "Enter last name, hits, and at bats (Ctrl+Z to stop):"
        << endl;

    while (cin >> lastName >> hits >> atBats)
    {
        average = battingAverage(hits, atBats);

        cout << "Player: " << lastName << endl;
        cout << "Batting average: " << average << endl;

        count++;

        cout << "\nEnter last name, hits, and at bats (Ctrl+Z to stop):"
            << endl;
    }

    cout << "\nNumber of players: " << count << endl;

    return 0;
}
