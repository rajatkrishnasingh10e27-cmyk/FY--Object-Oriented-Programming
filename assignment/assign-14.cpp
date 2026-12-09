
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    int empID;
    string name;
    float salary;

    ofstream fout("employee.txt", ios::app);

    cout << "Enter Employee ID: ";
    cin >> empID;

    cin.ignore();

    cout << "Enter Employee Name: ";
    getline(cin, name);

    cout << "Enter Employee Salary: ";
    cin >> salary;

    fout << empID << endl;
    fout << name << endl;
    fout << salary << endl;

    fout.close();

    cout << "\nEmployee record saved successfully!\n";

    ifstream fin("employee.txt");

    cout << "\n--- Employee Records ---\n";

    while (fin >> empID)
    {
        fin.ignore();

        getline(fin, name);

        fin >> salary;

        cout << "\nEmployee ID: " << empID;
        cout << "\nEmployee Name: " << name;
        cout << "\nEmployee Salary: " << salary << endl;
    }

    fin.close();

    return 0;
}
