#include <iostream>
#include <fstream>
#include <winsock2.h>
#pragma comment(lib, "ws2_32.lib")
using namespace std;

int main() {
    WSADATA wsa;
    WSAStartup(MAKEWORD(2, 2), &wsa);

    SOCKET sock = socket(AF_INET, SOCK_DGRAM, 0); // UDP Socket
    sockaddr_in addr = {AF_INET, htons(8080)};
    addr.sin_addr.s_addr = inet_addr("127.0.0.1");

    string inName;
    cout << "Enter file to send (script.py / notes.txt / audio.mp3 / video.mp4): ";
    cin >> inName;

    ifstream inFile(inName, ios::binary);
    if (!inFile) {
        cout << "File not found!\n";
        return 1;
    }

    char buf[4096];
    int totalBytes = 0;
    while (inFile.read(buf, sizeof(buf)) || inFile.gcount() > 0) {
        int bytesRead = inFile.gcount();
        sendto(sock, buf, bytesRead, 0, (sockaddr*)&addr, sizeof(addr));
        totalBytes += bytesRead;
        Sleep(10); // Small delay so loopback buffer never drops UDP packets
    }

    sendto(sock, "EOF", 3, 0, (sockaddr*)&addr, sizeof(addr)); // Send End-of-File marker
    inFile.close();
    cout << "Sent '" << inName << "' (" << totalBytes << " bytes) via UDP!\n";

    closesocket(sock);
    WSACleanup();
    return 0;
}
 