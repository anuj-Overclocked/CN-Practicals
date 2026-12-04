#include <iostream>
#include <fstream>
#include <winsock2.h>
#pragma comment(lib, "ws2_32.lib")
using namespace std;

int main() {
    WSADATA wsa;
    WSAStartup(MAKEWORD(2, 2), &wsa);

    SOCKET serverSock = socket(AF_INET, SOCK_STREAM, 0);
    sockaddr_in addr = {AF_INET, htons(8080), INADDR_ANY};
    bind(serverSock, (sockaddr*)&addr, sizeof(addr));
    listen(serverSock, 1);

    cout << "TCP File Server waiting on Port 8080...\n";
    SOCKET clientSock = accept(serverSock, NULL, NULL);

    char buf[1024];
    int n = recv(clientSock, buf, 1023, 0);
    buf[n] = '\0';

    ofstream outFile("received.txt");
    outFile << buf;
    outFile.close();

    cout << "File received and saved as 'received.txt'!\n";
    cout << "File Content: " << buf << endl;

    closesocket(clientSock);
    closesocket(serverSock);
    WSACleanup();
    return 0;
}
