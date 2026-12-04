#include <iostream>
#include <sstream>
#include <cmath>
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

    cout << "TCP Calculator Server waiting on Port 8080...\n";
    SOCKET clientSock = accept(serverSock, NULL, NULL);
    cout << "Client Connected!\n\n";

    while (true) {
        char buf[100] = {0};
        int n = recv(clientSock, buf, 99, 0);
        if (n <= 0) break;

        string req(buf);
        if (req == "exit") break;

        cout << "Received Request: " << req << endl;
        stringstream ss(req);
        string op;
        ss >> op;

        double ans = 0, a = 0, b = 0;
        if (op == "+" || op == "-" || op == "*" || op == "/") {
            ss >> a >> b;
            if (op == "+") ans = a + b;
            else if (op == "-") ans = a - b;
            else if (op == "*") ans = a * b;
            else if (op == "/") ans = (b != 0) ? a / b : 0;
        } else {
            ss >> a;
            double rad = a * 3.14159265 / 180.0;
            if (op == "sin") ans = sin(rad);
            else if (op == "cos") ans = cos(rad);
            else if (op == "tan") ans = tan(rad);
        }

        string res = to_string(ans);
        send(clientSock, res.c_str(), res.length(), 0);
        cout << "Sent Result:      " << res << "\n\n";
    }

    closesocket(clientSock);
    closesocket(serverSock);
    WSACleanup();
    return 0;
}
