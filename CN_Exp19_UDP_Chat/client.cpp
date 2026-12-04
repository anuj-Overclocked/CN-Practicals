#include <iostream>
#include <string>
#include <winsock2.h>
#include <windows.h>
#pragma comment(lib, "ws2_32.lib")
using namespace std;

SOCKET sock;
sockaddr_in srvAddr;

// Background thread to continuously receive UDP datagrams from Server
DWORD WINAPI recvThread(LPVOID) {
    while (true) {
        char buf[256] = {0};
        int n = recvfrom(sock, buf, 255, 0, NULL, NULL);
        if (n <= 0) continue;
        if (string(buf) == "exit") {
            cout << "\n[Server left chat]\n";
            break;
        }
        cout << "\nServer: " << buf << "\nClient: " << flush;
    }
    return 0;
}

int main() {
    WSADATA wsa;
    WSAStartup(MAKEWORD(2, 2), &wsa);

    sock = socket(AF_INET, SOCK_DGRAM, 0); // UDP Socket
    srvAddr = {AF_INET, htons(8080)};
    srvAddr.sin_addr.s_addr = inet_addr("127.0.0.1");

    cout << "UDP Chat Client ready! Type first message to start (type 'exit' to quit):\n";
    CreateThread(NULL, 0, recvThread, NULL, 0, NULL);

    string msg;
    while (true) {
        cout << "Client: ";
        getline(cin, msg);
        sendto(sock, msg.c_str(), msg.length(), 0, (sockaddr*)&srvAddr, sizeof(srvAddr));
        if (msg == "exit") break;
    }

    closesocket(sock);
    WSACleanup();
    return 0;
}

