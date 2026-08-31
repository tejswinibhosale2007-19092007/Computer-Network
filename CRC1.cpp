#include <iostream>
#include <string>

using namespace std;

int main() {

    string data, key;

    cout << "=== SENDER SIDE ===" << endl;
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

    cout << "\n--- Sender Results ---" << endl;
    cout << "CRC Checksum (Remainder): " << remainder << endl;
    cout << "Final Codeword to Send  : " << codeword << endl;


    cout << "\n\n=== RECEIVER SIDE ===" << endl;
    string receivedCodeword;
    cout << "Enter Received Codeword (or copy from above): ";
    cin >> receivedCodeword;

    string testData = receivedCodeword;
    int recLen = receivedCodeword.length();

    for (int i = 0; i < recLen - keyLen + 1; i++) {
        if (testData[i] == '1') {
            for (int j = 0; j < keyLen; j++) {
                if (testData[i + j] == key[j]) {
                    testData[i + j] = '0';
                } else {
                    testData[i + j] = '1';
                }
            }
        }
    }

    string recRemainder = testData.substr(recLen - keyLen + 1, keyLen - 1);
    cout << "Receiver Remainder after division: " << recRemainder << endl;

    bool hasError = false;
    for (int i = 0; i < recRemainder.length(); i++) {
        if (recRemainder[i] != '0') {
            hasError = true;
            break;
        }
    }

    cout << "\n--- Receiver Results ---" << endl;
    if (hasError) {
        cout << "STATUS: Error Detected! Data is corrupted." << endl;
    } else {
        cout << "STATUS: No Error! Data received successfully." << endl;
    }

    return 0;
}

