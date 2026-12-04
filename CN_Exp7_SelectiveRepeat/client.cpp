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

    DWORD timeout = 1500; // 1.5-second timeout
    setsockopt(sock, SOL_SOCKET, SO_RCVTIMEO, (char*)&timeout, sizeof(timeout));

    string frames = "ABCDE";     // 5 frames (0 to 4)
    int total = frames.length();
    int windowSize = 3;          // Window size N = 3
    bool acked[10] = {false};    // Tracks individual ACKs
    int base = 0;
    char ackBuf[10];

    while (base < total) {
        int sentCount = 0;
        cout << "\n--- Window [" << base << " to " << min(base + windowSize, total) - 1 << "] ---\n";

        // Send only unacknowledged frames in current window
        for (int i = base; i < base + windowSize && i < total; i++) {
            if (!acked[i]) {
                string pkt = to_string(i) + ":" + frames[i];
                sendto(sock, pkt.c_str(), pkt.length(), 0, (sockaddr*)&addr, sizeof(addr));
                cout << "Sent Frame " << i << " (Data=" << frames[i] << ")\n";
                sentCount++;
            }
        }

        // Wait for individual ACKs
        for (int i = 0; i < sentCount; i++) {
            int n = recvfrom(sock, ackBuf, 9, 0, NULL, NULL);
            if (n > 0) {
                ackBuf[n] = '\0';
                int ackSeq = ackBuf[4] - '0';
                acked[ackSeq] = true;
                cout << "  [Received " << ackBuf << "]\n";
            } else {
                cout << "  [Timeout!] Missing ACK for Frame " << base << " -> Will selectively resend only Frame " << base << "!\n";
            }
        }

        // Slide window past all consecutive acknowledged frames
        while (base < total && acked[base]) base++;
    }

    sendto(sock, "END", 3, 0, (sockaddr*)&addr, sizeof(addr));
    cout << "\nSelective Repeat Transmission Complete!\n";

    closesocket(sock);
    WSACleanup();
    return 0;
}
