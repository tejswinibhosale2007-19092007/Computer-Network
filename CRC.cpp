#include <iostream>
#include <string>

using namespace std;

int main() {
    string data, key;

    cout << "Enter Data bits (binary): ";
    cin >> data;
    cout << "Enter Generator (Key): ";
    cin >> key;

    string origData = data;
    int dataLen = data.length();
    int keyLen = key.length();

    for (int i = 0; i < keyLen - 1; i++) {
        data += "0";
    }

    cout << "Data after padding zeros: " << data << endl;

    for (int i = 0; i < dataLen; i++) {
        if (data[i] == '1') {
            for (int j = 0; j < keyLen; j++) {
                if (data[i + j] == key[j]) {
                    data[i + j] = '0';
                } else {
                    data[i + j] = '1';
                }
            }
        }
    }

    string remainder = data.substr(dataLen, keyLen - 1);

    string codeword = origData + remainder;

    cout << "\n--- CRC Results ---" << endl;
    cout << "CRC Checksum (Remainder): " << remainder << endl;
    cout << "Final Codeword to Send  : " << codeword << endl;

    return 0;
}

