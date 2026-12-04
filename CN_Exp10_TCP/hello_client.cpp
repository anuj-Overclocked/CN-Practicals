#include <iostream>
#include <winsock2.h>
#pragma comment(lib, "ws2_32.lib")
using namespace std;

int main() {
    WSADATA wsa;
    WSAStartup(MAKEWORD(2, 2), &wsa);

    SOCKET sock = socket(AF_INET, SOCK_STREAM, 0); // TCP Socket
    sockaddr_in addr = {AF_INET, htons(8080)};
    addr.sin_addr.s_addr = inet_addr("127.0.0.1");

    connect(sock, (sockaddr*)&addr, sizeof(addr));
    cout << "Connected to TCP Server!\n";

    string msg = "Hello Server!";
    send(sock, msg.c_str(), msg.length(), 0);
    cout << "Sent:        " << msg << endl;

    char buf[100];
    int n = recv(sock, buf, 99, 0);
    buf[n] = '\0';
    cout << "Server says: " << buf << endl;

    closesocket(sock);
    WSACleanup();
    return 0;
}
