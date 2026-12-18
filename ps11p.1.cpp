#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
using namespace std;

void calculate(double msrp, double salesPrice, double& savings, double& salesTax)
{
    savings = msrp - salesPrice;
    salesTax = salesPrice * 0.07;
}

int main()
{
    ifstream inFile("auto.txt");

    string make, model;
    double msrp, salesPrice, savings, salesTax;
    double sumSavings = 0;

    cout << fixed << setprecision(2);

    while (inFile >> make >> model >> msrp >> salesPrice)
    {
        calculate(msrp, salesPrice, savings, salesTax);

        cout << "Make: " << make << endl;
        cout << "Model: " << model << endl;
        cout << "MSRP: $" << msrp << endl;
        cout << "Sales Price: $" << salesPrice << endl;
        cout << "Savings: $" << savings << endl;
        cout << "Sales Tax: $" << salesTax << endl;
        cout << "------------------------" << endl;

        sumSavings += savings;
    }

    cout << "Total Savings: $" << sumSavings << endl;

    inFile.close();

    return 0;
}