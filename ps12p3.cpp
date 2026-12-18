#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
using namespace std;

void readData(string first[], string last[], double salary[]);
void displayData(string first[], string last[], double salary[]);
int searchEmployee(string last[], string search);

int main()
{
    string first[10], last[10];
    double salary[10];
    string search;

    readData(first, last, salary);

    cout << "Employee List:" << endl;
    displayData(first, last, salary);

    cout << endl;

    cout << "Enter employee last name, Ctrl+Z to stop: ";

    while (cin >> search)
    {
        int position = searchEmployee(last, search);

        if (position != -1)
        {
            cout << first[position] << " "
                << last[position] << " "
                << fixed << setprecision(2)
                << salary[position] << endl;
        }
        else
        {
            cout << search << " not found" << endl;
        }

        cout << "Enter employee last name, Ctrl+Z to stop: ";
    }

    cout << "Goodbye!" << endl;

    return 0;
}

void readData(string first[], string last[], double salary[])
{
    ifstream infile("Empldata.txt");

    for (int i = 0; i < 10; i++)
    {
        infile >> first[i] >> last[i] >> salary[i];
    }

    infile.close();
}

void displayData(string first[], string last[], double salary[])
{
    for (int i = 0; i < 10; i++)
    {
        cout << first[i] << " " << last[i] << " "
            << fixed << setprecision(2)
            << salary[i] << endl;
    }
}

int searchEmployee(string last[], string search)
{
    for (int i = 0; i < 10; i++)
    {
        if (last[i] == search)
        {
            return i;
        }
    }

    return -1;
}