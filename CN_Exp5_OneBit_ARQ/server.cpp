#include <iostream>
#include <winsock2.h>
#pragma comment(lib, "ws2_32.lib")
using namespace std;

int main() {
    WSADATA wsa;
    WSAStartup(MAKEWORD(2, 2), &wsa);

    SOCKET sock = socket(AF_INET, SOCK_DGRAM, 0);
    sockaddr_in addr = {AF_INET, htons(8080), INADDR_ANY}, cli;
    int cliLen = sizeof(cli);
    bind(sock, (sockaddr*)&addr, sizeof(addr));

    cout << "One-Bit ARQ Receiver waiting on Port 8080...\n";

    int expectedSeq = 0;      // Alternates: 0 -> 1 -> 0 -> 1
    bool dropOnce = true;     // Simulate 1 lost frame to show ARQ retransmission
    char buf[10];

    while (true) {
        int n = recvfrom(sock, buf, 9, 0, (sockaddr*)&cli, &cliLen);
        buf[n] = '\0';
        if (string(buf) == "END") break;

        int seq = buf[0] - '0';
        char data = buf[2];

        // Simulate Frame 1 getting lost once on the network
        if (seq == 1 && dropOnce) {
            cout << "[Simulated Loss] Dropped Frame Seq=" << seq << " (Data=" << data << ") - No ACK sent!\n";
            dropOnce = false;
            continue;
        }

        if (seq == expectedSeq) {
            cout << "Received Frame Seq=" << seq << " | Data=" << data << " -> Sending ACK " << seq << endl;
            expectedSeq = 1 - expectedSeq; // Flip expected sequence (0 <-> 1)
        } else {
            cout << "Duplicate Frame Seq=" << seq << " discarded -> Resending ACK " << seq << endl;
        }

        string ack = "ACK " + to_string(seq);
        sendto(sock, ack.c_str(), ack.length(), 0, (sockaddr*)&cli, cliLen);
    }

    cout << "All frames received successfully!\n";
    closesocket(sock);
    WSACleanup();
    return 0;
}
