#include <iostream>
#include <string>
#include <winsock2.h>
#pragma comment(lib, "ws2_32.lib")
using namespace std;

int main() {
    WSADATA wsa;
    WSAStartup(MAKEWORD(2, 2), &wsa);

    int choice;
    cout << "1. URL to IP Address\n2. IP Address to URL\nChoose (1 or 2): ";
    cin >> choice;

    if (choice == 1) {
        string url;
        cout << "Enter URL (e.g., ://google.com): ";
        cin >> url;

        hostent* host = gethostbyname(url.c_str()); // Forward DNS Lookup
        if (host != NULL) {
            in_addr addr;
            addr.s_addr = *(u_long*)host->h_addr_list[0];
            cout << "IP Address: " << inet_ntoa(addr) << endl;
        } else {
            cout << "Could not resolve URL!\n";
        }
    } else if (choice == 2) {
        string ip;
        cout << "Enter IP Address (e.g., 8.8.8.8): ";
        cin >> ip;

        unsigned long addr = inet_addr(ip.c_str());
        hostent* host = gethostbyaddr((char*)&addr, sizeof(addr), AF_INET); // Reverse DNS Lookup
        if (host != NULL) {
            cout << "Domain / URL: " << host->h_name << endl;
        } else {
            cout << "Could not resolve IP!\n";
        }
    }

    WSACleanup();
    return 0;
}
