#include <iostream>
#include <winsock2.h>
#pragma comment(lib, "ws2_32.lib")
using namespace std;

int main() {
    WSADATA wsa;
    WSAStartup(MAKEWORD(2, 2), &wsa);

    SOCKET serverSock = socket(AF_INET, SOCK_STREAM, 0); // TCP Socket
    sockaddr_in addr = {AF_INET, htons(8080), INADDR_ANY};
    bind(serverSock, (sockaddr*)&addr, sizeof(addr));
    listen(serverSock, 1);

    cout << "TCP Hello Server waiting for connection on Port 8080...\n";
    SOCKET clientSock = accept(serverSock, NULL, NULL);
    cout << "Client Connected!\n";

    char buf[100];
    int n = recv(clientSock, buf, 99, 0);
    buf[n] = '\0';
    cout << "Client says: " << buf << endl;

    string reply = "Hello Client! Connection established via TCP.";
    send(clientSock, reply.c_str(), reply.length(), 0);
    cout << "Replied:     " << reply << endl;

    closesocket(clientSock);
    closesocket(serverSock);
    WSACleanup();
    return 0;
}
