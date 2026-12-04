#include <iostream>
#include <string>
#include <winsock2.h>
#include <windows.h>
#pragma comment(lib, "ws2_32.lib")
using namespace std;

SOCKET clientSock;

DWORD WINAPI recvThread(LPVOID) {
    while (true) {
        char buf[256] = {0};
        int n = recv(clientSock, buf, 255, 0);
        if (n <= 0 || string(buf) == "exit") {
            cout << "\n[Client disconnected]\n";
            break;
        }
        cout << "\nClient: " << buf << "\nServer: " << flush;
    }
    return 0;
}

int main() {
    WSADATA wsa;
    WSAStartup(MAKEWORD(2, 2), &wsa);

    SOCKET serverSock = socket(AF_INET, SOCK_STREAM, 0);
    sockaddr_in addr = {AF_INET, htons(8080), INADDR_ANY};
    bind(serverSock, (sockaddr*)&addr, sizeof(addr));
    listen(serverSock, 1);

    cout << "TCP Chat Server waiting on Port 8080...\n";
    clientSock = accept(serverSock, NULL, NULL);
    cout << "Client Connected! Type messages (type 'exit' to quit):\n";

    CreateThread(NULL, 0, recvThread, NULL, 0, NULL);

    string msg;
    while (true) {
        cout << "Server: ";
        getline(cin, msg);
        send(clientSock, msg.c_str(), msg.length(), 0);
        if (msg == "exit") break;
    }

    closesocket(clientSock);
    closesocket(serverSock);
    WSACleanup();
    return 0;
}
