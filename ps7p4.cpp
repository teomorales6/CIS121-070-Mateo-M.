#include <iostream>
#include <string>
using namespace std;

int main() {
    string lastName;
    char jobCode;
    double hours, rate, pay;
    double totalPay = 0;
    double averagePay;
    int count = 0;

    cout << "Enter last name, job code, and hours (Ctrl+Z to stop):" << endl;

    while (cin >> lastName >> jobCode >> hours) {
        if (jobCode == 'L' || jobCode == 'l') {
            rate = 25;
        }
        else if (jobCode == 'A' || jobCode == 'a') {
            rate = 30;
        }
        else if (jobCode == 'J' || jobCode == 'j') {
            rate = 50;
        }
        else {
            cout << "Invalid job code." << endl;
            continue;
        }

        if (hours > 40) {
            pay = (40 * rate) + ((hours - 40) * rate * 1.5);
        }
        else {
            pay = hours * rate;
        }

        cout << "Last Name: " << lastName << endl;
        cout << "Job Code: " << jobCode << endl;
        cout << "Hours Worked: " << hours << endl;
        cout << "Pay: $" << pay << endl;

        totalPay = totalPay + pay;
        count++;
    }

    if (count > 0) {
        averagePay = totalPay / count;
        cout << "Total Pay: $" << totalPay << endl;
        cout << "Average Pay: $" << averagePay << endl;
    }

    cout << "Number of Employees: " << count << endl;

    return 0;
}