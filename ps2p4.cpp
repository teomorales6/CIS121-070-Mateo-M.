#include <iostream>
using namespace std;

int main()
{
    string lastName;
    double credits;
    double tuition;

    cout << "Enter last name: ";
    cin >> lastName;

    cout << "Enter credits taken: ";
    cin >> credits;

    tuition = credits * 250 + 100;

    cout << "Last name: " << lastName << endl;
    cout << "Tuition: $" << tuition << endl;

    return 0;
}