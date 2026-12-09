
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    int rollNo;
    string name;
    float marks;

    ofstream fout("students.txt", ios::app);

    cout << "Enter Roll Number: ";
    cin >> rollNo;

    cin.ignore();

    cout << "Enter Student Name: ";
    getline(cin, name);

    cout << "Enter Marks: ";
    cin >> marks;

    fout << rollNo << endl;
    fout << name << endl;
    fout << marks << endl;

    fout.close();

    cout << "\nStudent record saved successfully!\n";

    ifstream fin("students.txt");

    cout << "\n--- Student Records ---\n";

    while (fin >> rollNo)
    {
        fin.ignore();

        getline(fin, name);

        fin >> marks;

        cout << "\nRoll Number: " << rollNo;
        cout << "\nName: " << name;
        cout << "\nMarks: " << marks << endl;
    }

    fin.close();

    return 0;
}
