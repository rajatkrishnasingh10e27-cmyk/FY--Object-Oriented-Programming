
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    string data;

    ofstream fout("document.txt", ios::out);

    cout << "Enter document content: ";
    getline(cin, data);

    fout << data << endl;
    fout.close();

    cout << "\nFile created successfully!\n";

    ofstream fout2("document.txt", ios::app);

    cout << "\nEnter content to update: ";
    getline(cin, data);

    fout2 << data << endl;
    fout2.close();

    cout << "File updated successfully!\n";

    ifstream fin("document.txt", ios::in);

    cout << "\n--- Document Contents ---\n";

    while (getline(fin, data))
    {
        cout << data << endl;
    }

    fin.close();

    return 0;
}
