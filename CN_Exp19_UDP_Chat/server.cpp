#include <iostream>
#include <string>
#include <winsock2.h>
#include <windows.h>
#pragma comment(lib, "ws2_32.lib")
using namespace std;

SOCKET sock;
sockaddr_in cliAddr;
int cliLen = sizeof(cliAddr);
bool hasClient = false;

// Background thread to continuously receive UDP datagrams from Client
DWORD WINAPI recvThread(LPVOID) {
    while (true) {
        char buf[256] = {0};
        int n = recvfrom(sock, buf, 255, 0, (sockaddr*)&cliAddr, &cliLen);
        if (n <= 0) continue;
        hasClient = true; // Save Client's IP & Port so Server can reply
        if (string(buf) == "exit") {
            cout << "\n[Client left chat]\n";
            break;
        }
        cout << "\nClient: " << buf << "\nServer: " << flush;
    }
    return 0;
}

int main() {
    WSADATA wsa;
    WSAStartup(MAKEWORD(2, 2), &wsa);

    sock = socket(AF_INET, SOCK_DGRAM, 0); // UDP Socket
    sockaddr_in addr = {AF_INET, htons(8080), INADDR_ANY};
    bind(sock, (sockaddr*)&addr, sizeof(addr));

    cout << "UDP Chat Server ready on Port 8080 (waiting for Client's first message)...\n";
    CreateThread(NULL, 0, recvThread, NULL, 0, NULL);

    string msg;
    while (true) {
        cout << "Server: ";
        getline(cin, msg);
        if (hasClient) {
            sendto(sock, msg.c_str(), msg.length(), 0, (sockaddr*)&cliAddr, cliLen);
        } else {
            cout << "(Wait for Client to send a message first!)\n";
        }
        if (msg == "exit") break;
    }

    closesocket(sock);
    WSACleanup();
    return 0;
}
