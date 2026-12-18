#include <iostream>
using namespace std;

int main()
{
    double number1;
    double number2;
    double sum;
    double product;
    double difference;

    cout << "Enter the first real number: ";
    cin >> number1;

    cout << "Enter the second real number: ";
    cin >> number2;

    sum = number1 + number2;
    product = number1 * number2;
    difference = number1 - number2;

    cout << "Sum: " << sum << endl;
    cout << "Product: " << product << endl;
    cout << "Difference: " << difference << endl;

    return 0;
}