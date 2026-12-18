#include <iostream>
#include <string>
using namespace std;

int main() {
    string lastName;
    int hits, atBats;
    int count = 0;
    double average;

    cout << "Enter last name, hits, and at bats (Ctrl+Z to stop):" << endl;

    while (cin >> lastName >> hits >> atBats) {
        if (atBats > 0) {
            average = (double)hits / atBats;
            cout << "Last Name: " << lastName << endl;
            cout << "Batting Average: " << average << endl;
        }
        else {
            cout << "At bats must be greater than zero." << endl;
        }

        count++;
    }

    cout << "Number of Players: " << count << endl;

    return 0;
}