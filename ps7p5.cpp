#include <iostream>
#include <string>
using namespace std;

int main() {
    string lastName;
    int creditHours;
    char districtCode;
    double tuition;
    double totalTuition = 0;
    int totalCredits = 0;
    int count = 0;

    cout << "Enter last name, credit hours, and district code (Ctrl+Z to stop):" << endl;

    while (cin >> lastName >> creditHours >> districtCode) {
        if (districtCode == 'I' || districtCode == 'i') {
            tuition = creditHours * 250;
        }
        else if (districtCode == 'O' || districtCode == 'o') {
            tuition = creditHours * 550;
        }
        else {
            cout << "Invalid district code." << endl;
            continue;
        }

        cout << "Student: " << lastName << endl;
        cout << "Tuition Owed: $" << tuition << endl;

        totalTuition = totalTuition + tuition;
        totalCredits = totalCredits + creditHours;
        count++;
    }

    cout << "Total Tuition: $" << totalTuition << endl;
    cout << "Total Credit Hours: " << totalCredits << endl;
    cout << "Number of Students: " << count << endl;

    return 0;
}