#include <iostream>
#include <winsock2.h>
#pragma comment(lib, "ws2_32.lib")
using namespace std;

int main() {
    WSADATA wsa;
    WSAStartup(MAKEWORD(2, 2), &wsa);

    SOCKET sock = socket(AF_INET, SOCK_DGRAM, 0);
    sockaddr_in addr = {AF_INET, htons(8080), INADDR_ANY};
    bind(sock, (sockaddr*)&addr, sizeof(addr));

    cout << "Receiver waiting on Port 8080...\n";

    char msg[12];
    int h[12]; // 1-indexed array for 11 Hamming bits
    recvfrom(sock, msg, 11, 0, NULL, NULL);
    msg[11] = '\0';
    cout << "\nReceived 11-bit Code: " << msg << endl;

    for (int i = 1; i <= 11; i++) h[i] = msg[i - 1] - '0';

    // Check parity bits (Even Parity)
    int p1 = h[1] ^ h[3] ^ h[5] ^ h[7] ^ h[9] ^ h[11];
    int p2 = h[2] ^ h[3] ^ h[6] ^ h[7] ^ h[10] ^ h[11];
    int p4 = h[4] ^ h[5] ^ h[6] ^ h[7];
    int p8 = h[8] ^ h[9] ^ h[10] ^ h[11];

    int err = p8 * 8 + p4 * 4 + p2 * 2 + p1 * 1; // Error position in decimal

    if (err == 0) {
        cout << "Status: No Error!\n";
    } else {
        cout << "Status: Error at bit position " << err << endl;
        h[err] = !h[err]; // Flip the wrong bit to fix it
        cout << "Corrected Code: ";
        for (int i = 1; i <= 11; i++) cout << h[i];
        cout << endl;
    }

    // Extract 7 data bits (positions 3, 5, 6, 7, 9, 10, 11) back to ASCII char
    int d[7] = {h[3], h[5], h[6], h[7], h[9], h[10], h[11]};
    int ascii = 0;
    for (int i = 0; i < 7; i++) ascii = ascii * 2 + d[i];

    cout << "Decoded ASCII Character: " << (char)ascii << " (" << ascii << ")\n";

    closesocket(sock);
    WSACleanup();
    return 0;
}
