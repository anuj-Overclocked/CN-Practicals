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






















--------------------------------updated redme pls look--------------------------------
-
-
-
-

-----------------------------------------------------------------------------------------------------------------------------------------------
--------------------------------------------------------------
-----------------------------------------------------

# 🌐 SPPU Sem 5 — Computer Networks Practicals (Complete Lab Guide)

Complete, beginner-friendly C++ (Winsock2), Wireshark, and Cisco Packet Tracer implementations for all **19 Computer Networks Lab Practicals**, complete with step-by-step instructions, sample inputs/outputs, and ready-to-memorize viva scripts.

---

## 🦈 Quick Wireshark Capture Reference (For All Socket Practicals)
1. **Compile First (Do NOT run `.exe` yet):**
   ```powershell
   g++ server.cpp -o server.exe -lws2_32
   g++ client.cpp -o client.exe -lws2_32
   ```
2. **Start Wireshark Capture:**
   * Local C++ (`127.0.0.1`): Double-click **`Adapter for loopback traffic capture`**.
   * Live Internet/DNS (`Exp 14`, `Exp 16`): Double-click **`Wi-Fi`**.
   * Apply Display Filter: `udp.port == 8080` (UDP), `tcp.port == 8080` (TCP), or `dns` (DNS).
3. **Run & Stop:** Run `.\server.exe` (Left Terminal) $\rightarrow$ `.\client.exe` (Right Terminal) $\rightarrow$ Stop Wireshark (`Ctrl + E`).

---

## 🔹 Practical 1: Line Coding Schemes
**Question Statement:** Write a program to implement various Line Coding Schemes (Unipolar, Polar NRZ-L, NRZ-I, Bipolar AMI, Manchester, and Differential Manchester).

### 🛠️ Step-by-Step Process
1. Open VS Code Terminal (`Ctrl + ~`) and go to the root folder:
   ```powershell
   cd "D:\sem5\CN\cn practical"
   ```
2. Compile and run `practical 1.cpp`:
   ```powershell
   g++ "practical 1.cpp" -o practical1.exe
   .\practical1.exe
   ```
3. Enter a binary bit sequence (e.g., `1011001`) when prompted.

### 💻 Sample Input & Output
* **Input:** `1011001`
* **Output:**
  * `Unipolar NRZ: +V  0  +V +V  0  0 +V`
  * `Polar NRZ-L:  +V -V  +V +V -V -V +V`
  * `Bipolar AMI:  +V  0  -V +V  0  0 -V`
  * `Manchester:   +V-V -V+V +V-V +V-V -V+V -V+V +V-V`

### 🎤 Viva Script (Explain to Examiner)
* **What it is about:** Converting digital binary data (`0`s and `1`s) into electrical voltage signals (`+V`, `0`, `-V`) for physical wire transmission.
* **What we did:** Wrote a C++ program that takes a binary string and maps each bit to voltage transitions according to Unipolar, Polar, Bipolar, and Manchester rules.
* **Outcome:** Successfully generated digital signal representations showing how clock synchronization and DC components differ across encoding techniques.

---

## 🔹 Practical 2a: Windows Networking Commands
**Question Statement:** Hands-on with networking commands: `ping`, `pathping`, `ipconfig`, `arp`, `netstat`, `nbtstat`, `nslookup`, `route`, `tracert`, and `nmap` (port check).

### 🛠️ Step-by-Step Process
1. Open VS Code Terminal (`Ctrl + ~`) and navigate to `CN_Exp2a_Commands`:
   ```powershell
   cd "D:\sem5\CN\cn practical\CN_Exp2a_Commands"
   ```
2. Run the diagnostic commands one by one:
   ```powershell
   ipconfig /all
   ping -n 3 google.com
   arp -a
   netstat -an | Select-Object -First 15
   nbtstat -n
   nslookup google.com
   route print -4
   tracert -h 5 -d google.com
   pathping -n -q 2 -p 100 -h 4 google.com
   Test-NetConnection -ComputerName google.com -Port 443
   ```

### 💻 Sample Input & Output
* **Input:** `nslookup google.com` / `ping -n 2 google.com`
* **Output:** Resolves `google.com` to `142.250.146.100`, returns `0% packet loss`, lists router hops via `tracert`, and confirms `TcpTestSucceeded : True` on Port `443`.

### 🎤 Viva Script (Explain to Examiner)
* **What it is about:** Using built-in OS command-line tools to inspect network configuration, troubleshoot connectivity, and trace packet paths.
* **What we did:** Executed 10 diagnostic commands to check our PC's IP/MAC (`ipconfig`), local IP-to-MAC cache (`arp`), active ports (`netstat`), DNS resolution (`nslookup`), routing table (`route`), hop path (`tracert`/`pathping`), and open ports.
* **Outcome:** Verified complete end-to-end network diagnostics and port reachability from the command line.

---

## 🔹 Practical 2b: Switch & Router Configuration + VLAN Port Assignment
**Question Statement:** Configure a Switch and Router in Cisco Packet Tracer and demonstrate Switch Port Assignment (VLANs) with Inter-VLAN routing.

### 🛠️ Step-by-Step Process
1. Open `Cisco packet tracer assignments/exp2b_switch_router_vlan.pkt` in **Cisco Packet Tracer**.
2. **Topology:** `1 Router (2911)` + `1 Switch (2960)` + `4 PCs`.
   * **VLAN 10 (Sales):** `PC0` (`192.168.10.2`), `PC1` (`192.168.10.3`), Gateway `192.168.10.1` $\rightarrow$ assigned to ports `Fa0/1 - 2`.
   * **VLAN 20 (IT):** `PC2` (`192.168.20.2`), `PC3` (`192.168.20.3`), Gateway `192.168.20.1` $\rightarrow$ assigned to ports `Fa0/3 - 4`.
   * **Trunk Link:** `Switch Fa0/24` $\leftrightarrow$ `Router Gig0/0` configured with Router-on-a-Stick sub-interfaces (`Gig0/0.10` & `Gig0/0.20`).
3. Open `PC0` $\rightarrow$ **Desktop $\rightarrow$ Command Prompt** and run `ping 192.168.10.3` and `ping 192.168.20.3`.

### 💻 Sample Input & Output
* **Input:** `ping 192.168.20.3` from `PC0` (`192.168.10.2`)
* **Output:** `Reply from 192.168.20.3: bytes=32 time<1ms TTL=127` (`0% loss`).

### 🎤 Viva Script (Explain to Examiner)
* **What it is about:** Dividing a single physical switch into separate logical broadcast domains (VLANs) and routing traffic between them.
* **What we did:** Assigned switch ports `Fa0/1-2` to VLAN 10 (Sales) and `Fa0/3-4` to VLAN 20 (IT), set `Fa0/24` as an 802.1Q trunk, and configured sub-interfaces on the router.
* **Outcome:** Achieved isolated Layer-2 departments while enabling full Layer-3 communication across VLANs (`TTL=127`).

---

## 🔹 Practical 3: 7-Bit ASCII Hamming Code Error Detection & Correction
**Question Statement:** Write a client-server socket program to encode a 7-bit ASCII character using Hamming Code, simulate a single-bit error, and detect/correct it at the receiver, verifying the transmission in Wireshark.

### 🛠️ Step-by-Step Process
1. Go to folder `CN_Exp3_Hamming_Code` (`server.cpp`, `client.cpp`) and compile:
   ```powershell
   cd "D:\sem5\CN\cn practical\CN_Exp3_Hamming_Code"
   g++ server.cpp -o server.exe -lws2_32
   g++ client.cpp -o client.exe -lws2_32
   ```
2. Start **Wireshark** on **Loopback** with filter `udp.port == 8080`.
3. Run `.\server.exe` (Left Terminal) and `.\client.exe` (Right Terminal).
4. Enter character **`A`** and error bit position **`3`**, then stop Wireshark.

### 💻 Sample Input & Output
* **Client Input:** Character = `A` (ASCII `65` = `1000001`), Flip bit = `3`
* **Client Output:** Encoded 11-bit Hamming Code = `00100001001` $\rightarrow$ Transmitted with error = `00000001001`
* **Server Output:** `Error detected at bit position: 3` $\rightarrow$ Corrected code = `00100001001` $\rightarrow$ Decoded Character = `'A' (65)`

### 🎤 Viva Script (Explain to Examiner)
* **What it is about:** Single-bit error detection and automatic correction using redundant parity bits.
* **What we did:** Placed 4 parity bits at powers of 2 (`1, 2, 4, 8`) inside a 7-bit ASCII character to make an 11-bit codeword, flipped one bit during UDP transmission, and verified parity at the receiver.
* **Outcome:** The receiver calculated the binary syndrome of failed parity checks, pinpointed bit `3`, flipped it back, and recovered `'A'`.

---

## 🔹 Practical 4: CRC Error Detection & Single-Bit Correction
**Question Statement:** Write a socket program to implement Cyclic Redundancy Check (CRC) for error detection and single-bit error correction, and capture packets in Wireshark.

### 🛠️ Step-by-Step Process
1. Go to `CN_Exp4_CRC` (`server.cpp`, `client.cpp`) and compile:
   ```powershell
   cd "D:\sem5\CN\cn practical\CN_Exp4_CRC"
   g++ server.cpp -o server.exe -lws2_32
   g++ client.cpp -o client.exe -lws2_32
   ```
2. Start **Wireshark** on **Loopback** (`udp.port == 8080`).
3. Run `.\server.exe` and `.\client.exe`, enter 4-bit data **`1011`** and flip bit **`2`**, then stop Wireshark.

### 💻 Sample Input & Output
* **Client Input:** Data = `1011`, Generator Polynomial = `1011`, Flip bit = `2`
* **Client Output:** CRC-3 Remainder = `000` $\rightarrow$ Transmitted Codeword = `1111000`
* **Server Output:** Non-zero remainder syndrome maps to bit `2` $\rightarrow$ Corrected Data = `1011`

### 🎤 Viva Script (Explain to Examiner)
* **What it is about:** Detecting burst/single-bit transmission errors using polynomial Modulo-2 binary division.
* **What we did:** Appended `r` zeros to the data, divided by a 4-bit generator polynomial (`1011`) using XOR to get the CRC remainder, injected a 1-bit flip, and matched the receiver's remainder syndrome.
* **Outcome:** Detected the non-zero remainder at the receiver, mapped the syndrome to the exact corrupted bit position, and restored the original data.

---

## 🔹 Practical 5: One-Bit ARQ (Stop-and-Wait) Sliding Window Protocol
**Question Statement:** Implement One-Bit ARQ (Stop-and-Wait) protocol over UDP sockets demonstrating frame loss, timeout, and retransmission with Wireshark capture.

### 🛠️ Step-by-Step Process
1. Go to `CN_Exp5_OneBit_ARQ` (`server.cpp`, `client.cpp`) and compile:
   ```powershell
   cd "D:\sem5\CN\cn practical\CN_Exp5_OneBit_ARQ"
   g++ server.cpp -o server.exe -lws2_32
   g++ client.cpp -o client.exe -lws2_32
   ```
2. Start **Wireshark** on **Loopback** (`udp.port == 8080`).
3. Run `.\server.exe` first, then `.\client.exe`, and stop Wireshark once all 4 frames complete.

### 💻 Sample Input & Output
* **Client Output:**
  * `Sent Frame 0 -> Received ACK 0`
  * `Sent Frame 1 -> [Timeout 2s! Retransmitting Frame 1] -> Received ACK 1`
  * `Sent Frame 0 -> Received ACK 0`
* **Server Output:** Intentionally drops Frame `1` once to trigger timeout, then accepts retransmitted Frame `1` and sends `ACK 1`.

### 🎤 Viva Script (Explain to Examiner)
* **What it is about:** Reliable flow control where the sender transmits one frame at a time and waits for an acknowledgment (`ACK`) before sending the next.

• What we did: Implemented alternating 1-bit sequence numbers (0 and 1) with a 2-second socket receive timeout (SO_RCVTIMEO) and simulated a dropped frame on the server.
• Outcome: Demonstrated automatic timeout detection and frame retransmission without duplicate data acceptance.

🔹 Practical 6: Go-Back-N Sliding Window Protocol

Question Statement: Implement the Go-Back-N Sliding Window protocol over UDP sockets (Window Size N = 3) and analyze retransmissions in Wireshark.

🛠️ Step-by-Step Process

1. Go to CN_Exp6_GoBackN (server.cpp, client.cpp) and compile:powershell
cd "D:\sem5\CN\cn practical\CN_Exp6_GoBackN"
g++ server.cpp -o server.exe -lws2_32
g++ client.cpp -o client.exe -lws2_32
Use code with caution.
2. Start Wireshark on Loopback (udp.port == 8080).
3. Run .\server.exe first, then .\client.exe, and stop Wireshark.

💻 Sample Input & Output

• Client Output: Sends Window [Frame 0, Frame 1, Frame 2] $\rightarrow$ ACK 0 received; Frame 1 lost $\rightarrow$ [Timeout! Going back to Frame 1] $\rightarrow$ Retransmits [Frame 1, Frame 2, Frame 3].
• Server Output: Accepts Frame 0, drops Frame 1, discards out-of-order Frame 2, and accepts Frame 1, 2, 3 in order after retransmission.

🎤 Viva Script (Explain to Examiner)

• What it is about: Pipelined sliding-window flow control where up to N unacknowledged frames can be in transit simultaneously.
• What we did: Sent a window of 3 frames continuously; when Frame 1 was dropped, the receiver rejected out-of-order Frame 2, forcing the sender to roll back.
• Outcome: Verified that on a timeout, the sender retransmits the lost frame and all subsequent frames in the window.

🔹 Practical 7: Selective Repeat Sliding Window Protocol

Question Statement: Implement the Selective Repeat Sliding Window protocol over UDP sockets (Window Size N = 3) and verify selective retransmission in Wireshark.

🛠️ Step-by-Step Process

1. Go to CN_Exp7_SelectiveRepeat (server.cpp, client.cpp) and compile:powershell
cd "D:\sem5\CN\cn practical\CN_Exp7_SelectiveRepeat"
g++ server.cpp -o server.exe -lws2_32
g++ client.cpp -o client.exe -lws2_32
Use code with caution.
2. Start Wireshark on Loopback (udp.port == 8080).
3. Run .\server.exe first, then .\client.exe, and stop Wireshark.

💻 Sample Input & Output

• Client Output: Sends [Frame 0, Frame 1, Frame 2] $\rightarrow$ Receives ACK 0 and ACK 2 $\rightarrow$ [Timeout for Frame 1] $\rightarrow$ Retransmits ONLY Frame 1.
• Server Output: Buffers out-of-order Frame 2, sends individual ACK 2, and delivers [0, 1, 2] in order once Frame 1 arrives.

🎤 Viva Script (Explain to Examiner)

• What it is about: Bandwidth-efficient sliding window protocol that buffers out-of-order frames and retransmits only lost frames.
• What we did: Added a receiver buffer and individual per-frame ACKs so Frame 2 was saved when Frame 1 was lost.
• Outcome: Proved that only the missing Frame 1 was retransmitted instead of the entire window, saving network bandwidth.

🔹 Practical 8: Dynamic Routing Deployment via Single-Area OSPFv2

Question Statement: Configure Single-Area OSPFv2 dynamic routing across a multi-router topology in Cisco Packet Tracer and verify routing tables and end-to-end connectivity.

🛠️ Step-by-Step Process

1. Open Cisco packet tracer assignments/exp8_ospf.pkt in Cisco Packet Tracer.
2. Topology: 3-Router Triangle (R0 — R1 — R2 — R0) connected via 10.0.1.0/30, 10.0.2.0/30, 10.0.3.0/30, with 3 LANs (192.168.1.0/24, 192.168.2.0/24, 192.168.3.0/24).
3. Configured router ospf 1 with network ... area 0 on all 3 routers.
4. Open R0 CLI and run show ip route ospf; open PC0 Command Prompt and run ping 192.168.3.2 and tracert 192.168.3.2.

💻 Sample Input & Output

• Input: show ip route ospf on R0 / tracert 192.168.3.2 on PC0
• Output: Lists routes prefixed with O (O 192.168.3.0/24 [110/2]), and tracert takes the direct shortest path 192.168.1.1 -> 10.0.3.1 -> 192.168.3.2.

🎤 Viva Script (Explain to Examiner)

• What it is about: Link-state dynamic routing where routers share topology maps and compute the shortest path based on link bandwidth (cost).
• What we did: Built a 3-router triangle in Packet Tracer and advertised all connected subnets into OSPF Area 0.
• Outcome: All routers formed FULL adjacencies (AD = 110) and automatically routed packets along the lowest-cost path.

🔹 Practical 9: Dynamic Routing Deployment via RIP

Question Statement: Configure Routing Information Protocol (RIPv2) across a multi-router network in Cisco Packet Tracer and verify dynamic route updates and connectivity.

🛠️ Step-by-Step Process

1. Open Cisco packet tracer assignments/exp9_rip.pkt in Cisco Packet Tracer.
2. Topology: Same 3-Router Triangle (R0 — R1 — R2 — R0) with 3 LANs (192.168.1.0/24, 192.168.2.0/24, 192.168.3.0/24).
3. Configured router rip, version 2, no auto-summary, and network statements on all 3 routers.
4. Open R0 CLI and run show ip route rip; open PC0 Command Prompt and run ping 192.168.2.2 and ping 192.168.3.2.

💻 Sample Input & Output

• Input: show ip route rip on R0 / ping 192.168.3.2 on PC0
• Output: Lists routes prefixed with R (R 192.168.3.0/24 [120/1]), and ping succeeds with 0% packet loss.

🎤 Viva Script (Explain to Examiner)

• What it is about: Distance-vector dynamic routing that selects the best path using hop count (minimum number of routers, max 15 hops).
• What we did: Enabled RIPv2 with no auto-summary across the 3-router triangle so routers periodically broadcast their routing tables.
• Outcome: Every router learned remote subnets with administrative distance 120 and achieved full end-to-end ping connectivity.

🔹 Practical 10: TCP Berkeley Sockets (Peer Greeting & Text File Transfer)

Question Statement: Write TCP client-server socket programs (SOCK_STREAM) for (a) saying Hello to each other and (b) transferring a text file, and capture the TCP handshake and data packets in Wireshark.

🛠️ Step-by-Step Process

1. Go to CN_Exp10_TCP (hello_server.cpp, hello_client.cpp, file_server.cpp, file_client.cpp) and compile all four:powershell
cd "D:\sem5\CN\cn practical\CN_Exp10_TCP"
g++ hello_server.cpp -o hello_server.exe -lws2_32
g++ hello_client.cpp -o hello_client.exe -lws2_32
g++ file_server.cpp -o file_server.exe -lws2_32
g++ file_client.cpp -o file_client.exe -lws2_32
Use code with caution.
2. Start Wireshark on Loopback (tcp.port == 8080).
3. Run .\hello_server.exe + .\hello_client.exe, then .\file_server.exe + .\file_client.exe, and stop Wireshark.

💻 Sample Input & Output

• Part 10a Output: Server prints Client says: Hello Server!; Client prints Server says: Hello Client!.
• Part 10b Output: Transfers sample.txt (45 bytes) and saves it cleanly as received.txt.
• Wireshark Trace: Shows [SYN] $\rightarrow$ [SYN, ACK] $\rightarrow$ [ACK] 3-way handshake, [PSH, ACK] payload, and [FIN, ACK] teardown.

🎤 Viva Script (Explain to Examiner)

• What it is about: Connection-oriented, reliable byte-stream communication using TCP Berkeley Sockets.
• What we did: Used socket(), bind(), listen(), accept(), and connect() to exchange greeting messages and transfer a text file over Port 8080.
• Outcome: Verified reliable in-order delivery and observed the complete TCP 3-way handshake and connection teardown in Wireshark.

🔹 Practical 11: TCP Calculator (Arithmetic & Trigonometry)

Question Statement: Implement a TCP client-server Calculator supporting (a) Arithmetic operations (+, -, *, /) and (b) Trigonometric functions (sin, cos, tan) with Wireshark capture.

🛠️ Step-by-Step Process

1. Go to CN_Exp11_TCP_Calculator (server.cpp, client.cpp) and compile:powershell
cd "D:\sem5\CN\cn practical\CN_Exp11_TCP_Calculator"
g++ server.cpp -o server.exe -lws2_32
g++ client.cpp -o client.exe -lws2_32
Use code with caution.
2. Start Wireshark on Loopback (tcp.port == 8080).
3. Run .\server.exe and .\client.exe, test both modes, enter 3 to exit, and stop Wireshark.

💻 Sample Input & Output

• Input 1 (Arithmetic): Choice 1 $\rightarrow$ + 15 25 $\rightarrow$ Output: Server Answer = 40.000000
• Input 2 (Trigonometry): Choice 2 $\rightarrow$ sin 30 $\rightarrow$ Output: Server Answer = 0.500000

🎤 Viva Script (Explain to Examiner)

• What it is about: Remote Procedure / Request-Response computation over a persistent TCP connection.
• What we did: Built a client menu sending operator/function strings over TCP; the server parsed the request (stringstream), converted degrees to radians for <cmath> functions, and returned the answer.
• Outcome: Performed both arithmetic and trigonometric evaluations remotely over TCP and captured the request/response payloads in Wireshark.

🔹 Practical 12: TCP Audio & Video Binary File Transfer

Question Statement: Write a TCP client-server program to transfer (a) an Audio file (.mp3) and (b) a Video file (.mp4) in binary mode and inspect chunked TCP packets in Wireshark.

🛠️ Step-by-Step Process

1. Go to CN_Exp12_TCP_AudioVideo (server.cpp, client.cpp, sample_audio.mp3, sample_video.mp4) and compile:powershell
cd "D:\sem5\CN\cn practical\CN_Exp12_TCP_AudioVideo"
g++ server.cpp -o server.exe -lws2_32
g++ client.cpp -o client.exe -lws2_32
Use code with caution.
2. Start Wireshark on Loopback (tcp.port == 8080).
3. Run .\server.exe (save as received_audio.mp3 / received_video.mp4) and .\client.exe (send sample_audio.mp3 / sample_video.mp4), then stop Wireshark.

💻 Sample Input & Output

• Input: sample_audio.mp3 (8192 bytes) and sample_video.mp4 (16384 bytes)
• Output: Received 'received_video.mp4' (16384 bytes) successfully!
• Wireshark Trace: Shows multiple 4096-byte [PSH, ACK] TCP segments followed by [ACK] frames.

🎤 Viva Script (Explain to Examiner)

• What it is about: Reliable binary streaming of large multimedia files over TCP without data corruption.
• What we did: Opened .mp3 and .mp4 files with ios::binary and transferred them in 4096-byte chunks until EOF closed the stream.
• Outcome: Reconstructed exact byte-for-byte copies of both audio and video files at the server.

🔹 Practical 13: UDP File Transfer (Script, Text, Audio & Video)

Question Statement: Write a UDP socket program (SOCK_DGRAM) to transfer four file types—Script (.py), Text (.txt), Audio (.mp3), and Video (.mp4)—and capture datagrams in Wireshark.

🛠️ Step-by-Step Process

1. Go to CN_Exp13_UDP_Files (server.cpp, client.cpp, script.py, notes.txt, audio.mp3, video.mp4) and compile:powershell
cd "D:\sem5\CN\cn practical\CN_Exp13_UDP_Files"
g++ server.cpp -o server.exe -lws2_32
g++ client.cpp -o client.exe -lws2_32
Use code with caution.
2. Start Wireshark on Loopback (udp.port == 8080).
3. Run .\server.exe and .\client.exe for each file type, then stop Wireshark.

💻 Sample Input & Output

• Input: script.py (42 bytes), notes.txt (46 bytes), audio.mp3 (4096 bytes), video.mp4 (8192 bytes)
• Output: Received 'recv_script.py' (42 bytes) via UDP! (and similarly for all 4 file types).

🎤 Viva Script (Explain to Examiner)

• What it is about: Connectionless file transfer using UDP datagrams (sendto and recvfrom).
• What we did: Read binary chunks from script, text, audio, and video files, sent them via UDP without handshakes, and transmitted an explicit "EOF" packet so the receiver knew when to close the file.
• Outcome: Transferred all 4 file formats over UDP with lower header overhead than TCP.

🔹 Practical 14: Packet Header Analysis in Wireshark

Question Statement: Capture live network traffic in Wireshark and analyze the header fields of Ethernet II, IPv4, TCP, and UDP packets.

🛠️ Step-by-Step Process

1. Start Wireshark capture on Wi-Fi.
2. Open terminal and generate UDP (nslookup google.com) and TCP (curl -I http://example.com) traffic, then stop Wireshark.
3. Expand the Packet Details pane in Wireshark for Ethernet II (14 bytes), IPv4 (20 bytes), TCP (20+ bytes), and UDP (8 bytes).

💻 Sample Input & Output

• Observed Fields:
	• Ethernet II: Destination MAC, Source MAC, EtherType 0x0800 (IPv4)
	• IPv4: Version 4, Header Length 20B, TTL 64/128, Protocol 6 (TCP) / 17 (UDP), Source & Dest IP
	• TCP vs UDP: TCP shows Seq/Ack numbers, Window size, and Flags (SYN, ACK); UDP shows only Src Port, Dst Port, Length, and Checksum.

🎤 Viva Script (Explain to Examiner)

• What it is about: Inspecting how OSI/TCP-IP protocol headers encapsulate data at Layers 2, 3, and 4.
• What we did: Captured live DNS (UDP) and HTTP (TCP) packets on Wi-Fi and dissected their header byte fields in Wireshark.
• Outcome: Identified MAC addressing, IPv4 routing/TTL fields, and the structural difference between connection-oriented TCP and lightweight UDP headers.

🔹 Practical 15: Subnetting & IP Addressing Scheme Verification

Question Statement: Implement subnetting on a Class C network in Cisco Packet Tracer and test intra-subnet and inter-subnet IP addressing schemes.

🛠️ Step-by-Step Process

1. Open Cisco packet tracer assignments/exp15_subnetting.pkt in Cisco Packet Tracer.
2. Subnetting Plan: Divided 192.168.10.0/24 into /26 subnets (Subnet Mask 255.255.255.192, block size 64):
	• Subnet 1 (192.168.10.0/26): Gateway 192.168.10.1 | PC0: 192.168.10.2
	• Subnet 2 (192.168.10.64/26): Gateway 192.168.10.65 | PC1: 192.168.10.66
	• Subnet 3 (192.168.10.128/26): Gateway 192.168.10.129 | PC2: 192.168.10.130
3. Verify connected subnets on Subnet_Router (show ip route connected) and run ping 192.168.10.66 and ping 192.168.10.130 from PC0.

💻 Sample Input & Output

• Input: ping 192.168.10.66 and ping 192.168.10.130 from PC0 (192.168.10.2)
• Output: Reply from 192.168.10.66: bytes=32 time<1ms TTL=127 (0% loss).

🎤 Viva Script (Explain to Examiner)

• What it is about: Borrowing host bits to divide one large IP network into smaller, isolated subnetworks to reduce broadcast traffic and save IP space.
• What we did: Borrowed 2 bits from 192.168.10.0/24 to create /26 subnets (255.255.255.192) and configured a router with gateways for each subnet.
• Outcome: Verified that devices in different /26 subnets can only communicate through the router (TTL=127).

🔹 Practical 16: DNS Lookup (URL -> IP and IP -> URL)

Question Statement: Write a program to perform forward (URL to IP) and reverse (IP to URL) DNS lookups and capture the live DNS query/response packets in Wireshark.

🛠️ Step-by-Step Process

1. Go to CN_Exp16_DNS_Lookup (dns_lookup.cpp) and compile:powershell
cd "D:\sem5\CN\cn practical\CN_Exp16_DNS_Lookup"
g++ dns_lookup.cpp -o dns_lookup.exe -lws2_32
Use code with caution.
2. Start Wireshark on Wi-Fi with display filter dns.
3. Run .\dns_lookup.exe twice (Choice 1 + wikipedia.org, then Choice 2 + 8.8.8.8), and stop Wireshark.

💻 Sample Input & Output

• Forward Lookup Input: Choice 1, URL = wikipedia.org $\rightarrow$ Output: IP Address: 103.102.166.224
• Reverse Lookup Input: Choice 2, IP = 8.8.8.8 $\rightarrow$ Output: Domain / URL: dns.google

🎤 Viva Script (Explain to Examiner)

• What it is about: Translating human-readable domain names into IP addresses (A records) and vice versa (PTR records) using the Domain Name System.
• What we did: Used Winsock's gethostbyname() and gethostbyaddr() functions while capturing UDP Port 53 traffic on Wi-Fi.
• Outcome: Resolved both forward and reverse DNS queries and observed the Standard query and Standard query response packets in Wireshark.

🔹 Practical 17: C++ Packet Analyzer (Ethernet, IP, TCP, UDP)

Question Statement: Write a C++ program to read a .pcap packet capture file and decode Ethernet, IPv4, TCP, and UDP protocol headers.

🛠️ Step-by-Step Process

1. Go to CN_Exp17_Packet_Analyzer (analyzer.cpp, wired_capture.pcap), compile, and run:powershell
cd "D:\sem5\CN\cn practical\CN_Exp17_Packet_Analyzer"
g++ analyzer.cpp -o analyzer.exe
.\analyzer.exe
Use code with caution.

💻 Sample Input & Output

• Input: Binary wired_capture.pcap file
• Output:
	• 1. [Ethernet] Dst MAC: 00:11:22:33:44:55 | Src MAC: AA:BB:CC:DD:EE:FF | Type: 0x0800
	• 2. [IPv4]     Src IP: 192.168.1.10 | Dst IP: 192.168.1.20 | TTL: 64 | Protocol: 6
	• 3. [TCP]      Src Port: 5000 | Dst Port: 80 | Flags: 0x02

🎤 Viva Script (Explain to Examiner)

• What it is about: Building a custom binary packet sniffer/parser similar to Wireshark's dissection engine.
• What we did: Opened a .pcap file in ios::binary mode, skipped the 24-byte global header, and parsed exact byte offsets for MAC addresses (Bytes 0–13), IPv4 header (14–33), and TCP/UDP ports (34+).
• Outcome: Accurately extracted Layer 2, Layer 3, and Layer 4 header fields from raw captured packets.

🔹 Practical 18: TCP Multithreaded Peer-to-Peer Chat

Question Statement: Implement a multithreaded full-duplex Peer-to-Peer Chat application using TCP sockets and capture the chat session in Wireshark.

🛠️ Step-by-Step Process

1. Go to CN_Exp18_TCP_Chat (server.cpp, client.cpp) and compile:powershell
cd "D:\sem5\CN\cn practical\CN_Exp18_TCP_Chat"
g++ server.cpp -o server.exe -lws2_32
g++ client.cpp -o client.exe -lws2_32
Use code with caution.
2. Start Wireshark on Loopback (tcp.port == 8080).
3. Run .\server.exe (Left Terminal) and .\client.exe (Right Terminal), chat freely, type exit to quit, and stop Wireshark.

💻 Sample Input & Output

• Client: Hi Server! $\rightarrow$ Server: Hello Client! (messages appear instantaneously without waiting turns).

🎤 Viva Script (Explain to Examiner)

• What it is about: Full-duplex simultaneous communication over TCP using multithreading.
• What we did: Created a dedicated background thread (CreateThread) for recv() while the main thread handled user input and send(), preventing cin from blocking incoming messages.
• Outcome: Achieved real-time, two-way concurrent chat over TCP with all [PSH, ACK] messages verified in Wireshark.

🔹 Practical 19: UDP Multithreaded Peer-to-Peer Chat

Question Statement: Implement a multithreaded full-duplex Peer-to-Peer Chat application using UDP sockets (SOCK_DGRAM) and capture the datagrams in Wireshark.

🛠️ Step-by-Step Process

1. Go to CN_Exp19_UDP_Chat (server.cpp, client.cpp) and compile:powershell
cd "D:\sem5\CN\cn practical\CN_Exp19_UDP_Chat"
g++ server.cpp -o server.exe -lws2_32
g++ client.cpp -o client.exe -lws2_32
Use code with caution.
2. Start Wireshark on Loopback (udp.port == 8080).
3. Run .\server.exe (Left Terminal) and .\client.exe (Right Terminal), send the first message from the Client, chat back and forth, type exit, and stop Wireshark.

💻 Sample Input & Output

• Client: Hi via UDP! $\rightarrow$ Server: Hello UDP Client!
• Wireshark Trace: Shows direct UDP datagrams (udp.port == 8080) with zero handshake or ACK packets.

🎤 Viva Script (Explain to Examiner)

• What it is about: Full-duplex connectionless chat using UDP sockets and concurrent receive threads.
• What we did: Used recvfrom() in a background CreateThread and sendto() in the main loop; the server dynamically captured the client's address (cliAddr) from its first datagram so it could reply.
• Outcome: Achieved low-latency, connectionless two-way chat over UDP without TCP handshake overhead.
