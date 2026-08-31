#include <iostream>
using namespace std;

int main() {
    int w, x, y, z;
    char dot;

    cout << "Enter IP address: ";
    cin >> w >> dot >> x >> dot >> y >> dot >> z;


    if (w >= 1 && w <= 126) {
        cout << "Class: A" << endl;
        cout << "Network ID: " << w << ".0.0.0" << endl;
        cout << "Host ID: 0." << x << "." << y << "." << z << endl;
    } 
    else if (w == 127) {
        cout << "Class: Loopback" << endl;
        cout << "Network ID: 127.0.0.0" << endl;
        cout << "Host ID: 0." << x << "." << y << "." << z << endl;
    } 
    else if (w >= 128 && w <= 191) {
        cout << "Class: B" << endl;
        cout << "Network ID: " << w << "." << x << ".0.0" << endl;
        cout << "Host ID: 0.0." << y << "." << z << endl;
    } 
    else if (w >= 192 && w <= 223) {
        cout << "Class: C" << endl;
        cout << "Network ID: " << w << "." << x << "." << y << ".0" << endl;
        cout << "Host ID: 0.0.0." << z << endl;
    } 

    else if (w >= 224 && w <= 255) {
        cout << "Class: D or E" << endl;
        cout << "Network/Host ID: Not defined" << endl;
    } 
    else {
        cout << "Invalid IP Address" << endl;
    }

    return 0;
}

