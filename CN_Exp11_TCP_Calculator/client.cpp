#include <iostream>
#include <string>
#include <winsock2.h>
#pragma comment(lib, "ws2_32.lib")
using namespace std;

int main() {
    WSADATA wsa;
    WSAStartup(MAKEWORD(2, 2), &wsa);

    SOCKET sock = socket(AF_INET, SOCK_STREAM, 0);
    sockaddr_in addr = {AF_INET, htons(8080)};
    addr.sin_addr.s_addr = inet_addr("127.0.0.1");

    connect(sock, (sockaddr*)&addr, sizeof(addr));
    cout << "Connected to TCP Calculator Server!\n";

    while (true) {
        int choice;
        cout << "\n1. Arithmetic (+, -, *, /)\n2. Trigonometry (sin, cos, tan)\n3. Exit\nChoose: ";
        cin >> choice;

        if (choice == 3) {
            send(sock, "exit", 4, 0);
            break;
        }

        string req, op;
        double a, b;
        if (choice == 1) {
            cout << "Enter operator (+ - * /) and two numbers (e.g., + 10 20): ";
            cin >> op >> a >> b;
            req = op + " " + to_string(a) + " " + to_string(b);
        } else {
            cout << "Enter function (sin, cos, tan) and angle in degrees (e.g., sin 30): ";
            cin >> op >> a;
            req = op + " " + to_string(a);
        }

        send(sock, req.c_str(), req.length(), 0);

        char buf[100];
        int n = recv(sock, buf, 99, 0);
        buf[n] = '\0';
        cout << "Server Answer = " << buf << endl;
    }

    closesocket(sock);
    WSACleanup();
    return 0;
}
