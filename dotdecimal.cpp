#include <iostream>
using namespace std;

class IP
{
    int a;

public:
    void input()
    {
        cout << "Enter IP address: ";
        cin >> a;
        cin.ignore(1000, '.');
    }

    void output()
    {
        if (a >= 1 && a <= 126)
            cout << "Class A";
        else if (a >= 128 && a <= 191)
            cout << "Class B";
        else if (a >= 192 && a <= 223)
            cout << "Class C";
        else if (a >= 224 && a <= 239)
            cout << "Class D";
        else if (a >= 240 && a <= 255)
            cout << "Class E";
        else
            cout << "Invalid IP address";
    }
};

int main()
{
    IP obj;

    obj.input();
    obj.output();

    return 0;
}
