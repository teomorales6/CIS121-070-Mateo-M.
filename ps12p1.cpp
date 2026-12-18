#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
using namespace std;

void readData(string first[], string last[], double gpa[]);
void displayData(string first[], string last[], double gpa[]);
void displayReverse(string first[], string last[], double gpa[]);

int main()
{
    string first[10], last[10];
    double gpa[10];

    readData(first, last, gpa);

    cout << "Student List:" << endl;
    displayData(first, last, gpa);

    cout << endl << "Reverse Student List:" << endl;
    displayReverse(first, last, gpa);

    return 0;
}

void readData(string first[], string last[], double gpa[])
{
    ifstream infile("studentdata.txt");

    for (int i = 0; i < 10; i++)
    {
        infile >> first[i] >> last[i] >> gpa[i];
    }

    infile.close();
}

void displayData(string first[], string last[], double gpa[])
{
    for (int i = 0; i < 10; i++)
    {
        cout << first[i] << " " << last[i] << " "
            << fixed << setprecision(2) << gpa[i] << endl;
    }
}

void displayReverse(string first[], string last[], double gpa[])
{
    for (int i = 9; i >= 0; i--)
    {
        cout << first[i] << " " << last[i] << " "
            << fixed << setprecision(2) << gpa[i] << endl;
    }
}