# 🌐Computer Networks Practicals

Complete, beginner-friendly C++ (Winsock2), Wireshark, and Cisco Packet Tracer implementations for all **19 Computer Networks Lab Practicals**.
------------------------------------------------------------
------------------------------------------------------------

CN LIST OF EXPERIMENTS

1)	Write a program in C++/JAVA to implement –
a.	 Unipolar NRZ, Polar 
b.	NRZ, NRZ Inverted, Bipolar Encoding
c.	 Manchester Encoding and Differential Manchester Encoding. 
2)	Setting up small computer networks and Hands on networking commands:
a)	Set up a small wired and wireless network of 2 to 4 computers using Hub/Switch/Access point. It includes installation of LAN Cards, Preparation of Cables/ Installation and Configuration of Access Point, Assigning unique IP addresses and use of ping utility. Hands on for network commands - ping, pathping, ipconfig/ifconfig, arp, netstat, nbtstat, nslookup, route, traceroute/tracert, nmap.
b)	Switch and Router Configuration using Cisco Packet Tracer and Switch Port Assignment.
3)	Write a program for error detection and correction for 7/8 bits ASCII codes using Hamming Codes or CRC. Demonstrate the packets captured traces using Wireshark Packet Analyzer Tool for peer to peer mode
4)	Write a program for error detection and correction using  CRC. Demonstrate the packets captured traces using Wireshark Packet Analyzer Tool for peer to peer mode
5)	Write a program to simulate One Bit ARQ of Sliding Window Protocol in peer to peer mode and demonstrate the packets captured traces using Wireshark Packet Analyzer Tool for peer to peer mode. 
6)	Write a program to simulate Go back N of Sliding Window Protocol in peer to peer mode and demonstrate the packets captured traces using Wireshark Packet Analyzer Tool for peer to peer mode. 
7)	Write a program to simulate Selective Repeat Modes of Sliding Window Protocol in peer to peer mode and demonstrate the packets captured traces using Wireshark Packet Analyzer Tool for peer to peer mode. 
8)	Dynamic Routing Deployment via Single-Area OSPFv2.
9)	Dynamic Routing Deployment via RIP.
10)	Write a program using TCP Berkeley socket primitives for wired /wireless network for following. Demonstrate the packets captured traces using Wireshark/Fiddler for traffic analysis tool  in peer to peer mode. 
a.	Say Hello to Each other  
b.	File transfer  
11.Write a program using TCP Berkeley socket primitives for wired /wireless network for following. Demonstrate the packets captured traces using Wireshark/Fiddler for traffic analysis tool  in peer to peer mode. 
a.	Calculator (Arithmetic) 
b.	Calculator (Trigonometry) 

12. Write a program using TCP Berkeley socket primitives for wired /wireless network for following. Demonstrate the packets captured traces using Wireshark/Fiddler for traffic analysis tool  in peer to peer mode.
a.	Audio file transfer
b.	Video file transfer

13)Write a program using UDP Berkeley Sockets for wired/wireless network to enable file transfer (Script, Text, Audio and Video one file each) between two machines. Demonstrate the packets captured traces using Wireshark/Fiddler for traffic analysis tool in peer to peer mode.  

14.	Analyze packet formats of Ethernet, IP, TCP and UDP captured using Wireshark/Fiddler for traffic analysis tool in peer to peer mode for wired and wireless networks. 
15.	Implement Subnetting and Test IP Addressing Schemes using a packet tracer tool.
16.	Write a program for DNS lookup. Given an IP address as input, it should return URL and vice Versa.
17.	Write a program to analyze following packet formats captured through Wireshark for wired Network. 1. Ethernet 2. IP 3.TCP 4. UDP
18.	Write a program using TCP Berkeley socket primitives for wired /wireless network for  Multithreaded chat. Demonstrate the packets captured traces using Wireshark/Fiddler for traffic analysis tool  in peer to peer mode. 
19.	Write a program using UDP Berkeley socket primitives for wired /wireless network for  Multithreaded chat. Demonstrate the packets captured traces using Wireshark/Fiddler for traffic analysis tool  in peer to peer mode.


--------------------------------------------------------------
--------------------------------------------------------------

## 📁 Repository Index (Questions, Folders & Files)

| Exp No. | Practical Title | Folder / Files | Tool / Protocol |
| :--- | :--- | :--- | :--- |
| **1** | Line Coding Schemes (Unipolar, Polar, Bipolar, Manchester) | `practical 1.cpp` | C++ |
| **2a** | Windows Networking Commands (`ping`, `ipconfig`, `arp`, etc.) | `CN_Exp2a_Commands/` | Windows CLI |
| **2b** | Switch & Router Config + VLAN Port Assignment | `exp2b_switch_router_vlan.pkt` | Cisco Packet Tracer |
| **3** | 7-Bit ASCII Hamming Code Error Detection & Correction | `CN_Exp3_Hamming_Code/` (`server.cpp`, `client.cpp`) | C++ UDP + Wireshark |
| **4** | CRC Error Detection & Single-Bit Correction | `CN_Exp4_CRC/` (`server.cpp`, `client.cpp`) | C++ UDP + Wireshark |
| **5** | One-Bit ARQ (Stop-and-Wait) Sliding Window | `CN_Exp5_OneBit_ARQ/` (`server.cpp`, `client.cpp`) | C++ UDP + Wireshark |
| **6** | Go-Back-N Sliding Window Protocol | `CN_Exp6_GoBackN/` (`server.cpp`, `client.cpp`) | C++ UDP + Wireshark |
| **7** | Selective Repeat Sliding Window Protocol | `CN_Exp7_SelectiveRepeat/` (`server.cpp`, `client.cpp`) | C++ UDP + Wireshark |
| **8** | Dynamic Routing via Single-Area OSPFv2 (3-Router Triangle) | `CN_Exp8_OSPF/` *(Packet Tracer)* | Cisco Packet Tracer |
| **9** | Dynamic Routing via RIP (3-Router Triangle) | `CN_Exp9_RIP/` *(Packet Tracer)* | Cisco Packet Tracer |
| **10** | TCP Berkeley Sockets (Hello Chat & Text File Transfer) | `CN_Exp10_TCP/` (`hello_*`, `file_*`) | C++ TCP + Wireshark |
| **11** | TCP Calculator (Arithmetic & Trigonometry) | `CN_Exp11_TCP_Calculator/` (`server.cpp`, `client.cpp`) | C++ TCP + Wireshark |
| **12** | TCP Audio & Video Binary File Transfer | `CN_Exp12_TCP_AudioVideo/` (`server.cpp`, `client.cpp`) | C++ TCP + Wireshark |
| **13** | UDP File Transfer (Script, Text, Audio & Video) | `CN_Exp13_UDP_Files/` (`server.cpp`, `client.cpp`) | C++ UDP + Wireshark |
| **14** | Ethernet, IPv4, TCP & UDP Packet Header Analysis | `CN_Exp14_Packet_Analysis/` | Wireshark (`Wi-Fi`) |
| **15** | Subnetting & IP Addressing Scheme Verification | `CN_Exp15_Subnetting/` *(Packet Tracer)* | Cisco Packet Tracer |
| **16** | DNS Lookup (`URL -> IP` and `IP -> URL`) | `CN_Exp16_DNS_Lookup/` (`dns_lookup.cpp`) | C++ Winsock + Wireshark |
| **17** | C++ `.pcap` Packet Analyzer (Ethernet, IP, TCP, UDP) | `CN_Exp17_Packet_Analyzer/` (`analyzer.cpp`) | C++ Binary File I/O |
| **18** | TCP Multithreaded Peer-to-Peer Chat | `CN_Exp18_TCP_Chat/` (`server.cpp`, `client.cpp`) | C++ TCP + Win32 Threads |
| **19** | UDP Multithreaded Peer-to-Peer Chat | `CN_Exp19_UDP_Chat/` (`server.cpp`, `client.cpp`) | C++ UDP + Win32 Threads |

---

## 🦈 How to Perform Wireshark Capture From Scratch (Windows)

Follow this **3-Step Single-Run Workflow** for every C++ socket practical (`Exp 3–7`, `10–13`, `18–19`):

### Step 1: Compile Both Files First (Do NOT Run Yet!)
Open VS Code Terminal (`Ctrl + ~`), navigate to the practical folder, and link Winsock (`-lws2_32`):
```powershell
g++ server.cpp -o server.exe -lws2_32
g++ client.cpp -o client.exe -lws2_32
```

### Step 2: Start Wireshark Capture BEFORE Running `.exe`
1. Open **Wireshark**.
2. Choose the right network interface:
   * For local C++ programs (`127.0.0.1`): Double-click **`Adapter for loopback traffic capture`**.
   * For internet/DNS traffic (`Exp 14`, `Exp 16`): Double-click **`Wi-Fi`** (or **`Ethernet`**).
3. Type the exact **Display Filter** in the green bar at the top and press **Enter**:
   * For **UDP** practicals (`Exp 3, 4, 5, 6, 7, 13, 19`): `udp.port == 8080`
   * For **TCP** practicals (`Exp 10, 11, 12, 18`): `tcp.port == 8080`
   * For **DNS** (`Exp 16`): `dns`

### Step 3: Run Server & Client Side-by-Side, Then Stop Wireshark
1. Split VS Code terminal (`Ctrl + Shift + 5`).
2. **Left Terminal (Receiver/Server — Always start first):** `.\server.exe`
3. **Right Terminal (Sender/Client — Start second):** `.\client.exe`
4. Enter inputs, verify outputs, then switch to Wireshark and click the **Red Square Stop button (`Ctrl + E`)**.
5. Click any captured packet $\rightarrow$ inspect the **Packet Bytes** pane (bottom-right) to see your exact transmitted text/bits.

---

## 📖 Practical-by-Practical Quick Guide & Viva Notes

### 🔹 Practical 1: Line Coding Schemes
* **File:** `practical 1.cpp` | **Compile & Run:** `g++ "practical 1.cpp" -o practical1.exe; .\practical1.exe`
* **What We Did:** Converted binary bitstreams (`1011001`) into digital voltage levels (+V, 0, -V) across Unipolar, Polar NRZ-L, NRZ-I, Bipolar AMI, Manchester, and Differential Manchester.

### 🔹 Practical 2: Windows Networking Commands & VLAN Switch/Router Config
* **Part 2a (`CN_Exp2a_Commands`):** Ran `ipconfig /all` (IP/MAC info), `ping` (ICMP reachability), `arp -a` (IP-to-MAC cache), `netstat -an` (active ports), `nbtstat -n` (NetBIOS), `nslookup` (DNS), `route print -4` (routing table), `tracert` (router hops), `pathping` (hop latency/loss), and `Test-NetConnection -Port 443` (port scan).
* **Part 2b (`exp2b_switch_router_vlan.pkt`):** Configured **VLAN 10 (Sales: `Fa0/1-2`)** and **VLAN 20 (IT: `Fa0/3-4`)** on `Switch_Lab`, set `Fa0/24` as a trunk, and configured **Router-on-a-Stick** sub-interfaces (`Gig0/0.10` & `Gig0/0.20`) on `Router_Lab` for inter-VLAN routing.

### 🔹 Practical 3: 7-Bit ASCII Hamming Code (`CN_Exp3_Hamming_Code`)
* **Files:** `server.cpp` (Receiver/Corrector), `client.cpp` (Encoder/Error Injector)
* **Compile:** `g++ server.cpp -o server.exe -lws2_32` and `g++ client.cpp -o client.exe -lws2_32`
* **Sample Input:** Character `A` (`1000001`), Flip bit `3` $\rightarrow$ **Output:** Detects error at bit `3`, flips it back, and recovers `'A' (65)`.
* **Viva Explanation:** Inserts 4 parity bits at powers of 2 (`1, 2, 4, 8`) into 7 ASCII data bits (`11-bit` codeword). Receiver recalculates parity checks; their binary sum gives the exact corrupted bit position.
![Practical 3 Hamming Code Output](screenshots/exp3_hamming.png)


### 🔹 Practical 4: CRC Error Detection & Correction (`CN_Exp4_CRC`)
* **Files:** `server.cpp` (Syndrome Decoder), `client.cpp` (CRC-3 Encoder)
* **Compile:** `g++ server.cpp -o server.exe -lws2_32` and `g++ client.cpp -o client.exe -lws2_32`
* **Sample Input:** 4-bit data `1011`, Divisor `1011`, Flip bit `2` $\rightarrow$ **Output:** Non-zero remainder syndrome maps to bit `2` and corrects the codeword.
* **Viva Explanation:** Appends `r` zero bits to data and performs Modulo-2 XOR division by generator polynomial. A zero remainder at the receiver means error-free transmission.

### 🔹 Practical 5: One-Bit ARQ / Stop-and-Wait (`CN_Exp5_OneBit_ARQ`)
* **Files:** `server.cpp` (Drops Frame `1` once), `client.cpp` (2-second `SO_RCVTIMEO` timeout)
* **Sample Output:** Sends `0:A` $\rightarrow$ `ACK 0`; sends `1:B` (dropped) $\rightarrow$ waits 2.0s $\rightarrow$ `[Timeout!]` $\rightarrow$ retransmits `1:B` $\rightarrow$ `ACK 1`.
* **Viva Explanation:** Sender transmits one frame at a time and waits for an ACK before sending the next. Sequence numbers (`0` and `1`) prevent duplicate frames.

### 🔹 Practical 6: Go-Back-N Sliding Window (`CN_Exp6_GoBackN`)
* **Files:** `server.cpp` (Accepts in-order frames only), `client.cpp` (Window Size `N = 3`)
* **Sample Output:** Sends Window `[0, 1, 2]`. Frame `1` is dropped; Receiver discards out-of-order Frame `2`. On timeout, Sender **goes back** and retransmits the entire window `[1, 2, 3]`.
* **Viva Explanation:** Improves utilization by sending `N` frames continuously without waiting for individual ACKs, at the cost of re-sending valid frames after a loss.

### 🔹 Practical 7: Selective Repeat Sliding Window (`CN_Exp7_SelectiveRepeat`)
* **Files:** `server.cpp` (Buffers out-of-order frames), `client.cpp` (Window Size `N = 3`)
* **Sample Output:** Sends `[0, 1, 2]`. Frame `1` drops, Receiver buffers Frame `2` and sends `ACK 0` & `ACK 2`. Sender **only retransmits Frame `1`**.
* **Viva Explanation:** Saves bandwidth over Go-Back-N by buffering out-of-order frames at the receiver and selectively retransmitting only missing frames.

### 🔹 Practicals 10, 11, 12: TCP Berkeley Sockets (`SOCK_STREAM`)
* **Exp 10 (`CN_Exp10_TCP`):** `hello_server`/`hello_client` (peer greeting) & `file_server`/`file_client` (`sample.txt` $\rightarrow$ `received.txt`). Uses `socket() -> bind() -> listen() -> accept()` and `connect()`.
* **Exp 11 (`CN_Exp11_TCP_Calculator`):** Client sends `+ 15 25` or `sin 30` $\rightarrow$ Server computes and returns `40.000000` and `0.500000`.
* **Exp 12 (`CN_Exp12_TCP_AudioVideo`):** Opens `.mp3` and `.mp4` in `ios::binary` mode and transfers `4096-byte` chunks reliably over TCP.

### 🔹 Practical 13: UDP File Transfer (`CN_Exp13_UDP_Files`)
* **Files:** `server.cpp`, `client.cpp` (`SOCK_DGRAM`)
* **Sample Input:** Transfers `script.py`, `notes.txt`, `audio.mp3`, and `video.mp4` in `4096-byte` datagrams followed by an `"EOF"` marker packet.

### 🔹 Practical 14: Packet Header Analysis (`CN_Exp14_Packet_Analysis`)
* **Steps:** Captured `nslookup google.com` (UDP) and `curl -I http://example.com` (TCP) on **`Wi-Fi`** in Wireshark and inspected **Ethernet II (14B)**, **IPv4 (20B)**, **TCP (20B+)**, and **UDP (8B)** headers.

### 🔹 Practical 16: DNS Lookup (`CN_Exp16_DNS_Lookup`)
* **File:** `dns_lookup.cpp` | **Compile:** `g++ dns_lookup.cpp -o dns_lookup.exe -lws2_32`
* **Sample Input:** Choice `1` + `wikipedia.org` $\rightarrow$ `103.102.166.224` (`gethostbyname`); Choice `2` + `8.8.8.8` $\rightarrow$ `dns.google` (`gethostbyaddr`). Captured live DNS `A` and `PTR` queries on `Wi-Fi`.

### 🔹 Practical 17: C++ `.pcap` Packet Analyzer (`CN_Exp17_Packet_Analyzer`)
* **File:** `analyzer.cpp` | **Compile & Run:** `g++ analyzer.cpp -o analyzer.exe; .\analyzer.exe`
