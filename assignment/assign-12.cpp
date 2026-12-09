#include <iostream>
using namespace std;

template <class T>
class Data
{
    T value;

public:
        void setData(T d)
        {
            value = d;
        }

        void display()
        {
            cout << "Data: " << value << endl;
        }
};

int main()
{
    Data<int> obj1;
    obj1.setData(100);
    obj1.display();

    Data<char> obj2;
    obj2.setData('G');
    obj2.display();

    Data<string> obj3;
    obj3.setData("Utkarsh");
    obj3.display();

    return 0;
}
