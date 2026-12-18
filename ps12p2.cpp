#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void readData(string city[], int population[]);
void displayData(string city[], int population[]);
int searchCity(string city[], string search);

int main()
{
    string city[8];
    int population[8];
    string search;

    readData(city, population);

    cout << "City List:" << endl;
    displayData(city, population);

    cout << endl;

    cout << "Enter city name, Ctrl+Z to stop: ";

    while (cin >> search)
    {
        int position = searchCity(city, search);

        if (position != -1)
        {
            cout << city[position] << " has a population of "
                << population[position] << endl;
        }
        else
        {
            cout << search << " not found" << endl;
        }

        cout << "Enter city name, Ctrl+Z to stop: ";
    }

    cout << "Goodbye. Have a nice day." << endl;

    return 0;
}

void readData(string city[], int population[])
{
    ifstream infile("citydata.txt");

    for (int i = 0; i < 8; i++)
    {
        infile >> city[i] >> population[i];
    }

    infile.close();
}

void displayData(string city[], int population[])
{
    for (int i = 0; i < 8; i++)
    {
        cout << city[i] << " " << population[i] << endl;
    }
}

int searchCity(string city[], string search)
{
    for (int i = 0; i < 8; i++)
    {
        if (city[i] == search)
        {
            return i;
        }
    }

    return -1;
}