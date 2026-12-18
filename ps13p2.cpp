#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <iomanip>
using namespace std;

struct Student
{
    string firstName;
    string lastName;
    double gpa;
};

void loadStudents(vector<Student>& students)
{
    ifstream inFile("students.txt");

    Student temp;

    while (inFile >> temp.firstName
        >> temp.lastName
        >> temp.gpa)
    {
        students.push_back(temp);
    }

    inFile.close();
}

void displayStudents(vector<Student> students)
{
    for (int i = 0; i < students.size(); i++)
    {
        cout << students[i].firstName << " "
            << students[i].lastName << " "
            << fixed << setprecision(2)
            << students[i].gpa << endl;
    }
}

int main()
{
    vector<Student> students;

    loadStudents(students);

    displayStudents(students);

    return 0;
}
