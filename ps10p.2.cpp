#include <iostream>
using namespace std;

void calculate(double weight, int zipCode, double& postage,
    double& areaCharge, double& weightCharge)
{
    double rate;

    if (weight > 100)
        rate = 0.02;
    else if (weight > 50)
        rate = 0.03;
    else
        rate = 0.05;

    weightCharge = weight * rate;

    if (zipCode == 60171)
        areaCharge = 2.00;
    else if (zipCode == 60172)
        areaCharge = 2.50;
    else if (zipCode == 60635)
        areaCharge = 3.00;
    else
        areaCharge = 5.00;

    postage = weightCharge + areaCharge;
}

int main()
{
    double weight, postage, areaCharge, weightCharge;
    int zipCode, count = 0;

    cout << "Enter weight and ZIP code (Ctrl+Z to stop):" << endl;

    while (cin >> weight >> zipCode)
    {
        calculate(weight, zipCode, postage, areaCharge, weightCharge);

        cout << "Area Charge: $" << areaCharge << endl;
        cout << "Weight Charge: $" << weightCharge << endl;
        cout << "Postage: $" << postage << endl;

        count++;
    }

    cout << "Number of packages: " << count << endl;

    return 0;
}