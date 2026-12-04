#include <iostream>
#include <string>
#include <winsock2.h>
#include <windows.h>
#pragma comment(lib, "ws2_32.lib")
using namespace std;

SOCKET sock;

DWORD WINAPI recvThread(LPVOID) {
    while (true) {
        char buf[256] = {0};
        int n = recv(sock, buf, 255, 0);
        if (n <= 0 || string(buf) == "exit") {
            cout << "\n[Server disconnected]\n";
            break;
        }
        cout << "\nServer: " << buf << "\nClient: " << flush;
    }
    return 0;
}

int main() {
    WSADATA wsa;
    WSAStartup(MAKEWORD(2, 2), &wsa);

    sock = socket(AF_INET, SOCK_STREAM, 0);
    sockaddr_in addr = {AF_INET, htons(8080)};
    addr.sin_addr.s_addr = inet_addr("127.0.0.1");

    connect(sock, (sockaddr*)&addr, sizeof(addr));
    cout << "Connected to TCP Chat Server! Type messages (type 'exit' to quit):\n";

    CreateThread(NULL, 0, recvThread, NULL, 0, NULL);

    string msg;
    while (true) {
        cout << "Client: ";
        getline(cin, msg);
        send(sock, msg.c_str(), msg.length(), 0);
        if (msg == "exit") break;
    }

    closesocket(sock);
    WSACleanup();
    return 0;
}
