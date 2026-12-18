#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
using namespace std;

double calculate(double annualSalary)
{
    double biWeeklyPay;

    biWeeklyPay = annualSalary / 26;

    return biWeeklyPay;
}

int main()
{
    ifstream inFile("empl.txt");

    string lastName;
    double annualSalary, biWeeklyPay;
    double totalSalary = 0;
    double averageSalary;
    int employeeCount = 0;

    cout << fixed << setprecision(2);

    while (inFile >> lastName >> annualSalary)
    {
        biWeeklyPay = calculate(annualSalary);

        cout << "Last Name: " << lastName << endl;
        cout << "Annual Salary: $" << annualSalary << endl;
        cout << "Bi-Weekly Pay: $" << biWeeklyPay << endl;
        cout << "------------------------" << endl;

        totalSalary += annualSalary;
        employeeCount++;
    }

    if (employeeCount > 0)
    {
        averageSalary = totalSalary / employeeCount;

        cout << "Total Annual Salaries: $" << totalSalary << endl;
        cout << "Number of Employees: " << employeeCount << endl;
        cout << "Average Annual Salary: $" << averageSalary << endl;
    }

    inFile.close();

    return 0;
}