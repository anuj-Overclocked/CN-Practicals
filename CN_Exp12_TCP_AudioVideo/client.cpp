#include <iostream>
#include <fstream>
#include <winsock2.h>
#pragma comment(lib, "ws2_32.lib")
using namespace std;

int main() {
    WSADATA wsa;
    WSAStartup(MAKEWORD(2, 2), &wsa);

    SOCKET sock = socket(AF_INET, SOCK_STREAM, 0);
    sockaddr_in addr = {AF_INET, htons(8080)};
    addr.sin_addr.s_addr = inet_addr("127.0.0.1");

    string inName;
    cout << "Enter Audio/Video file to send (e.g., sample_audio.mp3): ";
    cin >> inName;

    ifstream inFile(inName, ios::binary); // Binary mode for Audio/Video
    if (!inFile) {
        cout << "File not found!\n";
        return 1;
    }

    connect(sock, (sockaddr*)&addr, sizeof(addr));

    char buf[4096];
    int totalBytes = 0;
    while (inFile.read(buf, sizeof(buf)) || inFile.gcount() > 0) {
        int bytesRead = inFile.gcount();
        send(sock, buf, bytesRead, 0);
        totalBytes += bytesRead;
    }

    inFile.close();
    cout << "Sent '" << inName << "' (" << totalBytes << " bytes) successfully!\n";

    closesocket(sock);
    WSACleanup();
    return 0;
}
