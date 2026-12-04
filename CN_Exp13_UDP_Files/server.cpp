#include <iostream>
#include <fstream>
#include <cstring>
#include <winsock2.h>
#pragma comment(lib, "ws2_32.lib")
using namespace std;

int main() {
    WSADATA wsa;
    WSAStartup(MAKEWORD(2, 2), &wsa);

    SOCKET sock = socket(AF_INET, SOCK_DGRAM, 0);
    sockaddr_in addr = {AF_INET, htons(8080), INADDR_ANY};
    bind(sock, (sockaddr*)&addr, sizeof(addr));

    string outName;
    cout << "Enter filename to save (e.g., recv_script.py / recv_notes.txt / recv_audio.mp3 / recv_video.mp4): ";
    cin >> outName;

    cout << "UDP Receiver waiting on Port 8080...\n";
    ofstream outFile(outName, ios::binary);

    char buf[4096];
    int totalBytes = 0;
    while (true) {
        int n = recvfrom(sock, buf, sizeof(buf), 0, NULL, NULL);
        if (n == 3 && strncmp(buf, "EOF", 3) == 0) break;
        outFile.write(buf, n);
        totalBytes += n;
    }

    outFile.close();
    cout << "Received '" << outName << "' (" << totalBytes << " bytes) via UDP!\n";

    closesocket(sock);
    WSACleanup();
    return 0;
}
