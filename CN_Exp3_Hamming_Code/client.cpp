#include <iostream>
#include <winsock2.h>
#pragma comment(lib, "ws2_32.lib")
using namespace std;

int main() {
    WSADATA wsa;
    WSAStartup(MAKEWORD(2, 2), &wsa);

    SOCKET sock = socket(AF_INET, SOCK_DGRAM, 0);
    sockaddr_in addr = {AF_INET, htons(8080)};
    addr.sin_addr.s_addr = inet_addr("127.0.0.1");

    char ch;
    cout << "Enter a 7-bit ASCII character (e.g., A): ";
    cin >> ch;

    int d[7], ascii = (int)ch;
    for (int i = 6; i >= 0; i--) {
        d[i] = ascii % 2;
        ascii /= 2;
    }

    int h[12] = {0};
    h[3] = d[0]; h[5] = d[1]; h[6] = d[2]; h[7] = d[3];
    h[9] = d[4]; h[10] = d[5]; h[11] = d[6];

    h[1] = h[3] ^ h[5] ^ h[7] ^ h[9] ^ h[11];
    h[2] = h[3] ^ h[6] ^ h[7] ^ h[10] ^ h[11];
    h[4] = h[5] ^ h[6] ^ h[7];
    h[8] = h[9] ^ h[10] ^ h[11];

    char msg[12];
    for (int i = 1; i <= 11; i++) msg[i - 1] = h[i] + '0';
    msg[11] = '\0';

    cout << "Encoded 11-bit Hamming Code: " << msg << endl;

    int err;
    cout << "Enter bit position (1-11) to flip (0 for no error): ";
    cin >> err;
    if (err >= 1 && err <= 11) msg[err - 1] = (msg[err - 1] == '0') ? '1' : '0';

    sendto(sock, msg, 11, 0, (sockaddr*)&addr, sizeof(addr));
    cout << "Sent to Receiver: " << msg << endl;

    closesocket(sock);
    WSACleanup();
    return 0;
}
