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

    cout << "Selective Repeat Receiver waiting on Port 8080...\n";

    bool received[10] = {false}; // Tracks buffered frames
    char bufferData[10];         // Buffer for out-of-order frames
    int expected = 0;
    bool dropOnce = true;        // Simulate loss of Frame 1 once
    char buf[10];

    while (true) {
        int n = recvfrom(sock, buf, 9, 0, (sockaddr*)&cli, &cliLen);
        buf[n] = '\0';
        if (string(buf) == "END") break;

        int seq = buf[0] - '0';
        char data = buf[2];

        // Simulate Frame 1 getting lost once
        if (seq == 1 && dropOnce) {
            cout << "[Simulated Loss] Dropped Frame " << seq << " (Data=" << data << ")\n";
            dropOnce = false;
            continue;
        }

        received[seq] = true;
        bufferData[seq] = data;

        if (seq == expected) {
            cout << "Received Frame " << seq << " (Data=" << data << ") -> Sending ACK " << seq << endl;
            // Deliver any consecutive frames that were already buffered
            while (received[expected]) {
                if (expected != seq)
                    cout << "  [Delivered Buffered Frame " << expected << " (Data=" << bufferData[expected] << ")]\n";
                expected++;
            }
        } else {
            cout << "Buffered Out-of-Order Frame " << seq << " (Data=" << data << ") -> Sending ACK " << seq << endl;
        }

        string ack = "ACK " + to_string(seq);
        sendto(sock, ack.c_str(), ack.length(), 0, (sockaddr*)&cli, cliLen);
    }

    cout << "All frames received and delivered in order!\n";
    closesocket(sock);
    WSACleanup();
    return 0;
}
