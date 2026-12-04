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

    cout << "Go-Back-N Receiver waiting on Port 8080...\n";

    int expected = 0;      // Next expected frame number
    bool dropOnce = true;  // Simulate loss of Frame 1 once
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

        if (seq == expected) {
            cout << "Accepted Frame " << seq << " (Data=" << data << ") -> Sending ACK " << seq << endl;
            string ack = "ACK " + to_string(seq);
            sendto(sock, ack.c_str(), ack.length(), 0, (sockaddr*)&cli, cliLen);
            expected++;
        } else {
            cout << "Discarded Out-of-Order Frame " << seq << " (Expected " << expected << ")\n";
        }
    }

    cout << "All frames received in order!\n";
    closesocket(sock);
    WSACleanup();
    return 0;
}
