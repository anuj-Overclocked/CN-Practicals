#include <iostream>
#include <string>
#include <winsock2.h>
#pragma comment(lib, "ws2_32.lib")
using namespace std;

int main() {
    WSADATA wsa;
    WSAStartup(MAKEWORD(2, 2), &wsa);

    SOCKET sock = socket(AF_INET, SOCK_DGRAM, 0);
    sockaddr_in addr = {AF_INET, htons(8080)};
    addr.sin_addr.s_addr = inet_addr("127.0.0.1");

    DWORD timeout = 2000; // 2-second timeout
    setsockopt(sock, SOL_SOCKET, SO_RCVTIMEO, (char*)&timeout, sizeof(timeout));

    string frames = "ABCDE"; // 5 frames (0 to 4)
    int total = frames.length();
    int windowSize = 3;      // Window size N = 3
    int base = 0;            // Oldest unacknowledged frame
    char ackBuf[10];

    while (base < total) {
        // Send all frames currently inside window [base ... base + N - 1]
        cout << "\n--- Window [" << base << " to " << min(base + windowSize, total) - 1 << "] ---\n";
        for (int i = base; i < base + windowSize && i < total; i++) {
            string pkt = to_string(i) + ":" + frames[i];
            sendto(sock, pkt.c_str(), pkt.length(), 0, (sockaddr*)&addr, sizeof(addr));
            cout << "Sent Frame " << i << " (Data=" << frames[i] << ")\n";
        }

        // Wait for ACKs for the sent window
        for (int i = base; i < base + windowSize && i < total; i++) {
            int n = recvfrom(sock, ackBuf, 9, 0, NULL, NULL);
            if (n > 0) {
                ackBuf[n] = '\0';
                cout << "  [Received " << ackBuf << "] Sliding window forward.\n";
                base++;
            } else {
                cout << "  [Timeout!] Missing ACK " << base << " -> Going Back to Frame " << base << "!\n";
                break; // Go-Back-N: retransmit entire window starting from 'base'
            }
        }
    }

    sendto(sock, "END", 3, 0, (sockaddr*)&addr, sizeof(addr));
    cout << "\nGo-Back-N Transmission Complete!\n";

    closesocket(sock);
    WSACleanup();
    return 0;
}
