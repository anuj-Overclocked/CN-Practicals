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
    sockaddr_in addr = {AF_INET, htons(8080)};
    addr.sin_addr.s_addr = inet_addr("127.0.0.1");

    string data, gen = "1101"; // Generator: x^3 + x^2 + 1 (degree 3 -> append 3 zeros)
    cout << "Enter binary data bits (e.g., 100100): ";
    cin >> data;

    // Append (gen.length - 1) zeros and calculate CRC remainder
    string rem = getRemainder(data + "000", gen);
    string codeword = data + rem;

    cout << "CRC Remainder:    " << rem << endl;
    cout << "Encoded Codeword: " << codeword << endl;

    int err;
    cout << "Enter bit position (1-" << codeword.length() << ") to flip (0 for no error): ";
    cin >> err;
    if (err >= 1 && err <= (int)codeword.length())
        codeword[err - 1] = (codeword[err - 1] == '0') ? '1' : '0';

    sendto(sock, codeword.c_str(), codeword.length(), 0, (sockaddr*)&addr, sizeof(addr));
    cout << "Sent to Receiver: " << codeword << endl;

    closesocket(sock);
    WSACleanup();
    return 0;
}
