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

    // Set 2-second (2000 ms) timeout for ACK
    DWORD timeout = 2000;
    setsockopt(sock, SOL_SOCKET, SO_RCVTIMEO, (char*)&timeout, sizeof(timeout));

    string frames = "ABCD"; // 4 frames to send
    int seq = 0;            // 1-bit sequence number (0 or 1)
    char ackBuf[10];

    for (int i = 0; i < (int)frames.length(); ) {
        string pkt = to_string(seq) + ":" + frames[i];
        sendto(sock, pkt.c_str(), pkt.length(), 0, (sockaddr*)&addr, sizeof(addr));
        cout << "Sent Frame Seq=" << seq << " (Data=" << frames[i] << ") -> Waiting for ACK...\n";

        int n = recvfrom(sock, ackBuf, 9, 0, NULL, NULL);
        if (n > 0) {
            ackBuf[n] = '\0';
            cout << "  [Received " << ackBuf << "] Moving to next frame.\n\n";
            seq = 1 - seq; // Flip sequence bit (0 <-> 1)
            i++;
        } else {
            cout << "  [Timeout!] ACK not received. Retransmitting Frame Seq=" << seq << "...\n";
        }
    }

    sendto(sock, "END", 3, 0, (sockaddr*)&addr, sizeof(addr));
    cout << "Transmission Complete!\n";

    closesocket(sock);
    WSACleanup();
    return 0;
}
