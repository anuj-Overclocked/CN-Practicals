#include <iostream>
#include <fstream>
#include <cstdio>
using namespace std;

int main() {
    ifstream file("wired_capture.pcap", ios::binary);
    if (!file) {
        cout << "Cannot open wired_capture.pcap!\n";
        return 1;
    }

    unsigned char globalHdr[24];
    file.read((char*)globalHdr, 24); // Skip 24-byte PCAP Global Header

    unsigned char pktHdr[16];
    int pktNum = 1;

    while (file.read((char*)pktHdr, 16)) {
        // Read captured packet length (bytes 8..11 in little-endian)
        int len = pktHdr[8] | (pktHdr[9] << 8) | (pktHdr[10] << 16) | (pktHdr[11] << 24);
        unsigned char pkt[2048] = {0};
        file.read((char*)pkt, len);

        cout << "================ PACKET #" << pktNum++ << " ================\n";

        // 1. ETHERNET HEADER (Bytes 0 to 13)
        printf("1. [Ethernet] Dst MAC: %02X:%02X:%02X:%02X:%02X:%02X | Src MAC: %02X:%02X:%02X:%02X:%02X:%02X | Type: 0x%02X%02X\n",
               pkt[0], pkt[1], pkt[2], pkt[3], pkt[4], pkt[5],
               pkt[6], pkt[7], pkt[8], pkt[9], pkt[10], pkt[11], pkt[12], pkt[13]);

        // Check if EtherType is IPv4 (0x0800)
        if (pkt[12] == 0x08 && pkt[13] == 0x00) {
            // 2. IPv4 HEADER (Starts at Byte 14)
            int ipStart = 14;
            int ihl = (pkt[ipStart] & 0x0F) * 4; // IP Header Length in bytes
            int protocol = pkt[ipStart + 9];     // 6 = TCP, 17 = UDP

            printf("2. [IPv4]     Src IP: %d.%d.%d.%d | Dst IP: %d.%d.%d.%d | TTL: %d | Protocol: %d\n",
                   pkt[ipStart + 12], pkt[ipStart + 13], pkt[ipStart + 14], pkt[ipStart + 15],
                   pkt[ipStart + 16], pkt[ipStart + 17], pkt[ipStart + 18], pkt[ipStart + 19],
                   pkt[ipStart + 8], protocol);

            int transStart = ipStart + ihl;
            int srcPort = (pkt[transStart] << 8) | pkt[transStart + 1];
            int dstPort = (pkt[transStart + 2] << 8) | pkt[transStart + 3];

            if (protocol == 6) {
                // 3. TCP HEADER
                int flags = pkt[transStart + 13];
                printf("3. [TCP]      Src Port: %d | Dst Port: %d | Flags: 0x%02X\n\n", srcPort, dstPort, flags);
            } else if (protocol == 17) {
                // 4. UDP HEADER
                int udpLen = (pkt[transStart + 4] << 8) | pkt[transStart + 5];
                printf("4. [UDP]      Src Port: %d | Dst Port: %d | Length: %d bytes\n\n", srcPort, dstPort, udpLen);
            }
        }
    }

    file.close();
    return 0;
}

