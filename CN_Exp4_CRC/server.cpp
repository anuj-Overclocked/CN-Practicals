#include <iostream>
#include <string>
#include <winsock2.h>
#pragma comment(lib, "ws2_32.lib")
using namespace std;

// Modulo-2 Binary Division to find CRC Remainder
string getRemainder(string data, string gen) {
    int gLen = gen.length();
    for (int i = 0; i <= (int)data.length() - gLen; i++) {
        if (data[i] == '1') {
            for (int j = 0; j < gLen; j++)
                data[i + j] = (data[i + j] == gen[j]) ? '0' : '1';
        }
    }
    return data.substr(data.length() - (gLen - 1));
}

int main() {
    WSADATA wsa;
    WSAStartup(MAKEWORD(2, 2), &wsa);

    SOCKET sock = socket(AF_INET, SOCK_DGRAM, 0);
    sockaddr_in addr = {AF_INET, htons(8080), INADDR_ANY};
    bind(sock, (sockaddr*)&addr, sizeof(addr));

    string gen = "1101"; // Standard 4-bit CRC Generator (x^3 + x^2 + 1)
    cout << "CRC Receiver waiting on Port 8080 (Generator: " << gen << ")...\n";

    char buf[100];
    int n = recvfrom(sock, buf, 99, 0, NULL, NULL);
    buf[n] = '\0';
    string code(buf);

    cout << "\nReceived Codeword: " << code << endl;
    string rem = getRemainder(code, gen);
    cout << "CRC Remainder:     " << rem << endl;

    if (rem.find('1') == string::npos) {
        cout << "Status: No Error Detected!\n";
    } else {
        cout << "Status: Error Detected! Attempting single-bit correction...\n";
        // Flip each bit one by one to find which position makes remainder all 0s
        for (int i = 0; i < (int)code.length(); i++) {
            string temp = code;
            temp[i] = (temp[i] == '0') ? '1' : '0';
            if (getRemainder(temp, gen).find('1') == string::npos) {
                cout << "Corrected at bit position: " << (i + 1) << endl;
                cout << "Corrected Codeword:        " << temp << endl;
                cout << "Original Data Bits:        " << temp.substr(0, temp.length() - (gen.length() - 1)) << endl;
                break;
            }
        }
    }

    closesocket(sock);
    WSACleanup();
    return 0;
}
