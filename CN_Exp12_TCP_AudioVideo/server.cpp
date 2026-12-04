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

    string outName;
    cout << "Enter output filename to save (e.g., received_audio.mp3): ";
    cin >> outName;

    cout << "TCP Server waiting on Port 8080...\n";
    SOCKET clientSock = accept(serverSock, NULL, NULL);

    ofstream outFile(outName, ios::binary); // Binary mode for Audio/Video
    char buf[4096];
    int n, totalBytes = 0;

    while ((n = recv(clientSock, buf, sizeof(buf), 0)) > 0) {
        outFile.write(buf, n);
        totalBytes += n;
    }

    outFile.close();
    cout << "Received '" << outName << "' (" << totalBytes << " bytes) successfully!\n";

    closesocket(clientSock);
    closesocket(serverSock);
    WSACleanup();
    return 0;
}
