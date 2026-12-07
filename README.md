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

11.Write a program using TCP Berkeley socket primitives for wired /wireless network for following. Demonstrate the packets captured traces using Wireshark/Fiddler for traffic analysis tool  in peer to peer mode. 
Calculator (Arithmetic) 
Calculator (Trigonometry)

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

## 🔹 Practical 1: Line Coding Schemes

### 1. Question Statement
Write a program to implement digital **Line Coding Schemes**: **Unipolar NRZ**, **Polar NRZ-L**, **Polar NRZ-I**, **Bipolar AMI**, **Manchester**, and **Differential Manchester**.

---

### 2. Folder & Files Required
* **Folder:** `D:\sem5\CN\cn practical` *(Root directory)*
* **File:** [`practical 1.cpp`](practical%201.cpp) *(Source code already present in folder)*
* **Screenshot:** `screenshots/exp1_line_coding.png`

![Practical 1 Line Coding Output](screenshots/exp1_line_coding.png)

---

### 3. Compilation Commands
Open VS Code Terminal (`Ctrl + ~`) and run:
```powershell
cd "D:\sem5\CN\cn practical"
g++ "practical 1.cpp" -o practical1.exe
.\practical1.exe

```

---

### 4. Wireshark Settings
* **Not Applicable** *(Practical 1 runs locally in the console to demonstrate Physical Layer bit-to-voltage signal encoding without network sockets).*

---

### 5. Terminal Commands to Start & Run
* **Single Terminal** *(No split terminal needed)*:
  ```powershell
  .\practical1.exe
  ```

---

### 6. Sample Input & Output

#### Input:
```text
Enter binary data stream: 1011001
```

#### Output:
```text
Input Bits          :  1   0   1   1   0   0   1
1. Unipolar NRZ     : +1   0  +1  +1   0   0  +1
2. Polar NRZ-L      : +1  -1  +1  +1  -1  -1  +1
3. Polar NRZ-I      : -1  -1  +1  -1  -1  -1  +1
4. Bipolar AMI      : +1   0  -1  +1   0   0  -1
5. Manchester       : -1,+1  +1,-1  -1,+1  -1,+1  +1,-1  +1,-1  -1,+1
6. Diff. Manchester : -1,+1  -1,+1  +1,-1  -1,+1  -1,+1  -1,+1  +1,-1
```

---

### 7. Easy & Impactful Viva Summary (Theory, Objective, Working & Output)

* **Objective:** To convert binary data (`0`s and `1`s) into electrical voltage signals (`+V`, `0V`, `-V`) for physical wire transmission and compare signal properties across six line coding schemes.
* **Theory:** At the **Physical Layer**, computers cannot send raw `0`s and `1`s over a cable—they must encode bits into voltage levels. Basic schemes (Unipolar/Polar) suffer from **DC component buildup** and **loss of clock sync** during long strings of identical bits, while **Bipolar AMI** removes DC buildup and **Manchester** schemes guarantee self-clocking mid-bit transitions.
* **Working:** The program reads a binary string and maps each bit to voltage levels:
  * **Unipolar:** `1 = +V`, `0 = 0`
  * **Polar NRZ-L:** `1 = +V`, `0 = -V` | **NRZ-I:** `1` inverts voltage, `0` keeps previous voltage
  * **Bipolar AMI:** `0 = 0`, `1` alternates between `+V` and `-V`
  * **Manchester / Diff. Manchester:** Splits each bit into two halves (`+V/-V` or `-V/+V`) so a transition always occurs in the middle of every bit.
* **Output Explanation:** The console prints the exact sequence of voltage levels (`+1`, `0`, `-1`) generated for each scheme side-by-side, proving how differential and Manchester encodings maintain frequent transitions for receiver synchronization.



--------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------

## 🔹 Practical 2a: Hands-on with Windows Networking Commands

### 1. Question Statement
Perform hands-on execution and analysis of essential networking commands: **`ping`**, **`pathping`**, **`ipconfig`**, **`arp`**, **`netstat`**, **`nbtstat`**, **`nslookup`**, **`route`**, **`tracert`**, and **`nmap`** (port check).

---

### 2. Folder & Files Required
* **Folder:** `D:\sem5\CN\cn practical\CN_Exp2a_Commands`
* **Files:** Built-in Windows CLI utilities (no `.cpp` source files required)
* **Screenshot:** `screenshots/exp2a_commands.png`

![Practical 2a Networking Commands Output](screenshots/exp2a_commands.png)

---

### 3. Compilation Commands
* **Not Applicable** *(Uses native Windows PowerShell / Command Prompt diagnostic utilities directly without compilation).*

---

### 4. Wireshark Settings
* **Optional / Not Required** *(Can optionally capture on **`Wi-Fi`** with display filter `icmp || dns` to observe live Echo Requests and DNS queries generated by `ping` and `nslookup`).*

---

### 5. Terminal Commands to Start & Run
* **Single Terminal** *(Open VS Code PowerShell Terminal with `Ctrl + ~` and run)*:
  ```powershell
  cd "D:\sem5\CN\cn practical\CN_Exp2a_Commands"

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
  *(Note: If `nmap` is installed, run `nmap -sV 127.0.0.1`; otherwise `Test-NetConnection` performs the built-in TCP port scan.)*

---

### 6. Sample Input & Output

#### Input:
```powershell
nslookup google.com
ping -n 2 google.com
Test-NetConnection -ComputerName google.com -Port 443
```

#### Output:
```text
Name:    google.com
Addresses:  2404:6800:4009:82d::200e
            142.250.146.100

Reply from 142.250.146.100: bytes=32 time=18ms TTL=116
Packets: Sent = 2, Received = 2, Lost = 0 (0% loss)

ComputerName     : google.com
RemoteAddress    : 142.250.146.100
RemotePort       : 443
TcpTestSucceeded : True
```

---

### 7. Easy & Impactful Viva Summary (Theory, Objective, Working & Output)

* **Objective:** To inspect local host network parameters, verify end-to-end reachability, trace intermediate router paths, and check open ports using command-line diagnostic tools.
* **Theory:** Troubleshooting network issues relies on layered diagnostic utilities: **Layer 2 (`arp`)** maps IPv4 addresses to physical MAC addresses; **Layer 3 (`ipconfig`, `ping`, `route`, `tracert`, `pathping`)** verifies IP configuration, ICMP reachability, and router hops; **Layer 4 (`netstat`, `nmap` / `Test-NetConnection`)** inspects active TCP/UDP ports; and **Layer 7 (`nslookup`, `nbtstat`)** resolves domain and NetBIOS names.
* **Working:** Each command sends targeted probe packets (such as ICMP Echo Requests for `ping`, increasing TTL packets for `tracert`, or UDP Port 53 queries for `nslookup`) and displays real-time responses from the OS kernel, local gateway, or remote servers.
* **Output Explanation:** The terminal outputs confirm our PC's assigned IPv4 address and default gateway (`ipconfig`), zero packet loss to `google.com` (`ping`), resolved DNS IP addresses (`nslookup`), step-by-step router hops (`tracert`), and verified open HTTPS Port `443` (`TcpTestSucceeded : True`).

--------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------
## 🔹 Practical 2b: Switch & Router Configuration + VLAN Port Assignment

### 1. Question Statement
Configure a **Switch** and **Router** in Cisco Packet Tracer, perform **Switch Port Assignment (VLANs)** to separate departments, and enable **Inter-VLAN Routing** so devices across different VLANs can communicate.

---

### 2. Folder & Files Required
* **Folder:** `D:\sem5\CN\cn practical\Cisco packet tracer assignments`
* **File:** [`exp2b_switch_router_vlan.pkt`](Cisco%20packet%20tracer%20assignments/exp2b_switch_router_vlan.pkt) *(Cisco Packet Tracer topology file)*
* **Screenshots:**
  * `screenshots/exp2b_vlan-1st-ss.png`
  * `screenshots/exp2b_vlan-2nd-ss.png`

![Practical 2b Switch VLAN Config](screenshots/exp2b_vlan-1st-ss.png)
![Practical 2b Inter-VLAN Ping Output](screenshots/exp2b_vlan-2nd-ss.png)

---

### 3. Compilation Commands
* **Not Applicable** *(Simulated visually and via Cisco IOS CLI inside **Cisco Packet Tracer**).*

---

### 4. Wireshark Settings
* **Not Applicable** *(Packet flow, ARP broadcasts, and ICMP Echo Requests/Replies are verified directly inside Cisco Packet Tracer's Command Prompt and Simulation Mode).*

---

### 5. Cisco Packet Tracer Setup & CLI Commands to Run

#### Step A: Topology & Device IP Assignment
* **Devices:** `1 Router (2911)` + `1 Switch (2960)` + `4 PCs`
  * **VLAN 10 (Sales — `192.168.10.0/24`):** `PC0` (`192.168.10.2`), `PC1` (`192.168.10.3`), Gateway `192.168.10.1` → wired to Switch ports `Fa0/1` & `Fa0/2`
  * **VLAN 20 (IT — `192.168.20.0/24`):** `PC2` (`192.168.20.2`), `PC3` (`192.168.20.3`), Gateway `192.168.20.1` → wired to Switch ports `Fa0/3` & `Fa0/4`
  * **Trunk Link:** `Switch0 (Fa0/24)` \(\leftrightarrow\) `Router0 (Gig0/0)`

#### Step B: Switch CLI Commands (`Switch0` → `CLI`)
```text
enable
configure terminal
hostname Switch_Lab
vlan 10
name Sales
exit
vlan 20
name IT
exit
interface range fastEthernet 0/1 - 2
switchport mode access
switchport access vlan 10
exit
interface range fastEthernet 0/3 - 4
switchport mode access
switchport access vlan 20
exit
interface fastEthernet 0/24
switchport mode trunk
end
write memory
```

#### Step C: Router CLI Commands (`Router0` → `CLI` — Router-on-a-Stick)
```text
enable
configure terminal
hostname Router_Lab
interface gigabitEthernet 0/0
no shutdown
exit
interface gigabitEthernet 0/0.10
encapsulation dot1Q 10
ip address 192.168.10.1 255.255.255.0
exit
interface gigabitEthernet 0/0.20
encapsulation dot1Q 20
ip address 192.168.20.1 255.255.255.0
end
write memory
```

---

### 6. Sample Input & Output

#### Input (Run in `PC0` → `Desktop` → `Command Prompt`):
```text
ping 192.168.10.3
ping 192.168.20.3
```

#### Output:
```text
C:\>ping 192.168.10.3
Reply from 192.168.10.3: bytes=32 time<1ms TTL=128
Packets: Sent = 4, Received = 4, Lost = 0 (0% loss)

C:\>ping 192.168.20.3
Reply from 192.168.20.3: bytes=32 time<1ms TTL=127
Packets: Sent = 4, Received = 4, Lost = 0 (0% loss)
```

---

### 7. Easy & Impactful Viva Summary (Theory, Objective, Working & Output)

* **Objective:** To logically segment a physical LAN switch into isolated departments (**VLANs**) using port assignment and enable controlled communication between them via **Router-on-a-Stick**.
* **Theory:** By default, all ports on a Layer-2 switch belong to a single broadcast domain (VLAN 1). Assigning specific ports to separate **VLANs** (`VLAN 10` & `VLAN 20`) isolates Layer-2 broadcast traffic for security and performance. To let different VLANs talk, a **Trunk port (`IEEE 802.1Q`)** carries tagged traffic from multiple VLANs over a single cable to a router configured with **sub-interfaces**.
* **Working:** On `Switch_Lab`, ports `Fa0/1–2` were assigned as access ports to `VLAN 10 (Sales)` and `Fa0/3–4` to `VLAN 20 (IT)`, while `Fa0/24` was configured as an 802.1Q trunk. On `Router_Lab`, sub-interfaces `Gig0/0.10` (`192.168.10.1`) and `Gig0/0.20` (`192.168.20.1`) were created with `encapsulation dot1Q` to route packets between the two subnets.
* **Output Explanation:** Pinging `PC1` (`192.168.10.3`) within the same VLAN returns **`TTL=128`** (switched directly at Layer 2 with 0 router hops), whereas pinging `PC3` (`192.168.20.3`) in VLAN 20 returns **`TTL=127`** (proving the packet was routed through `Router_Lab` across 1 hop).
--------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------


## 🔹 Practical 3: 7-Bit ASCII Hamming Code Error Detection & Correction

### 1. Question Statement
Write a client-server socket program to encode a **7-bit ASCII character** using **Hamming Code**, simulate a **single-bit transmission error**, and automatically **detect and correct** the error at the receiver, verifying the packet payload in **Wireshark**.

---

### 2. Folder & Files Required
* **Folder:** `D:\sem5\CN\cn practical\CN_Exp3_Hamming_Code`
* **Files:**
  * [`server.cpp`](CN_Exp3_Hamming_Code/server.cpp) *(UDP Receiver, Parity Checker & Single-Bit Corrector)*
  * [`client.cpp`](CN_Exp3_Hamming_Code/client.cpp) *(ASCII-to-Binary Converter, Hamming Encoder & Error Injector)*
* **Screenshot:** `screenshots/exp3_hamming.png`

![Practical 3 Hamming Code Output](screenshots/exp3_hamming.png)

---

### 3. Compilation Commands
Open VS Code Terminal (`Ctrl + ~`), navigate to the folder, and compile both files with `-lws2_32` *(do NOT run `.exe` until Wireshark starts)*:
```powershell
cd "D:\sem5\CN\cn practical\CN_Exp3_Hamming_Code"
g++ server.cpp -o server.exe -lws2_32
g++ client.cpp -o client.exe -lws2_32
```

---

### 4. Wireshark Settings
1. Open **Wireshark** and double-click **`Adapter for loopback traffic capture`**.
2. Type the following **Display Filter** in the green bar at the top and press **Enter**:
   ```text
   udp.port == 8080
   ```
3. Click the **Red Square Stop button (`Ctrl + E`)** after the client sends the packet, and inspect the **Packet Bytes** pane (bottom-right) for the `11-byte` codeword.

---

### 5. Terminal Commands to Start & Split Terminals
Open VS Code **Split Terminal (`Ctrl + Shift + 5`)**:

* **Left Terminal (Receiver — Always Start First):**
  ```powershell
  cd "D:\sem5\CN\cn practical\CN_Exp3_Hamming_Code"
  .\server.exe
  ```
* **Right Terminal (Sender — Start Second):**
  ```powershell
  cd "D:\sem5\CN\cn practical\CN_Exp3_Hamming_Code"
  .\client.exe
  ```

---

### 6. Sample Input & Output

#### Input (Right Terminal — `client.exe`):
```text
Enter single ASCII character to send: A
Enter bit position to flip (1-11, or 0 for no error): 3
```

#### Output:
* **Right Terminal (`client.exe`):**
  ```text
  ASCII Value           : 65 (7-bit Binary: 1000001)
  Encoded Hamming (11b) : 00100001001
  Transmitted Codeword  : 00000001001  (Bit 3 flipped!)
  Sent to Receiver via UDP!
  ```
* **Left Terminal (`server.exe`):**
  ```text
  Hamming Receiver waiting on Port 8080...
  Received Codeword     : 00000001001
  Error detected at bit position: 3
  Corrected Codeword    : 00100001001
  Decoded ASCII Binary  : 1000001
  Decoded Character     : 'A' (65)
  ```

---

### 7. Easy & Impactful Viva Summary (Theory, Objective, Working & Output)

* **Objective:** To implement **Forward Error Correction (FEC)** using Hamming Code so a receiver can detect and fix a single-bit error without asking the sender to retransmit.
* **Theory:** At the **Data Link Layer**, Hamming Code adds **`r` redundant parity bits** at positions that are powers of 2 (`1, 2, 4, 8...`) satisfying $2^r \ge m + r + 1$. For `m = 7` ASCII data bits, `r = 4` parity bits are inserted, creating an **11-bit codeword** (`P1, P2, D3, P4, D5, D6, D7, P8, D9, D10, D11`) using Even Parity.
* **Working:**
  1. **Sender (`client.cpp`):** Converts character `'A'` (`65`) into 7 bits (`1000001`), places them in data slots (`3, 5, 6, 7, 9, 10, 11`), computes even parity bits `P1, P2, P4, P8`, flips bit `3` to simulate channel noise, and sends the 11-character string over UDP Port `8080`.
  2. **Receiver (`server.cpp`):** Recalculates the 4 parity checks (`C1, C2, C4, C8`). Any failed check outputs `1`, forming the binary error position `C8 C4 C2 C1` (`0011` = decimal `3`), flips bit `3` back, and extracts the 7 ASCII bits.
* **Output Explanation:** Even though bit `3` was corrupted in transit (confirmed in Wireshark's Packet Bytes pane as `00000001001`), the receiver pinpointed position `3`, restored `00100001001`, and decoded `'A' (65)` accurately.
--------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------
## 🔹 Practical 4: CRC Error Detection & Single-Bit Correction

### 1. Question Statement
Write a client-server socket program to implement **Cyclic Redundancy Check (CRC)** for error detection and **single-bit error correction** using Modulo-2 polynomial division, and verify the transmitted codeword in **Wireshark**.

---

### 2. Folder & Files Required
* **Folder:** `D:\sem5\CN\cn practical\CN_Exp4_CRC`
* **Files:**
  * [`server.cpp`](CN_Exp4_CRC/server.cpp) *(UDP Receiver, CRC Remainder Syndrome Decoder & Single-Bit Corrector)*
  * [`client.cpp`](CN_Exp4_CRC/client.cpp) *(CRC-3 Polynomial Encoder & Error Injector)*
* **Screenshot:** `screenshots/exp4_crc.png`

![Practical 4 CRC Error Detection and Correction Output](screenshots/exp4_crc.png)

---

### 3. Compilation Commands
Open VS Code Terminal (`Ctrl + ~`), navigate to the folder, and compile both files with `-lws2_32` *(do NOT run `.exe` until Wireshark starts)*:
```powershell
cd "D:\sem5\CN\cn practical\CN_Exp4_CRC"
g++ server.cpp -o server.exe -lws2_32
g++ client.cpp -o client.exe -lws2_32
```

---

### 4. Wireshark Settings
1. Open **Wireshark** and double-click **`Adapter for loopback traffic capture`**.
2. Type the following **Display Filter** in the green bar at the top and press **Enter**:
   ```text
   udp.port == 8080
   ```
3. Click the **Red Square Stop button (`Ctrl + E`)** after the client sends the codeword, and inspect the **Packet Bytes** pane (bottom-right) for the transmitted `9-byte` frame (`110100001`).

---

### 5. Terminal Commands to Start & Split Terminals
Open VS Code **Split Terminal (`Ctrl + Shift + 5`)**:

* **Left Terminal (Receiver — Always Start First):**
  ```powershell
  cd "D:\sem5\CN\cn practical\CN_Exp4_CRC"
  .\server.exe
  ```
* **Right Terminal (Sender — Start Second):**
  ```powershell
  cd "D:\sem5\CN\cn practical\CN_Exp4_CRC"
  .\client.exe
  ```

---

### 6. Sample Input & Output

#### Input (Right Terminal — `client.exe`):
```text
Enter binary data bits (e.g., 100100): 100100
Enter bit position to flip (1-9) to flip (0 for no error): 2
```

#### Output:
* **Right Terminal (`client.exe`):**
  ```text
  CRC Remainder:       001
  Encoded Codeword:    100100001
  Sent to Receiver:    110100001
  ```
* **Left Terminal (`server.exe`):**
  ```text
  CRC Receiver waiting on Port 8080 (Generator: 1101)...
  Received Codeword:   110100001
  CRC Remainder:       001
  Status: Error Detected! Attempting single-bit correction...
  Corrected at bit position: 2
  Corrected Codeword:  100100001
  Original Data Bits:  100100
  ```

---

### 7. Easy & Impactful Viva Summary (Theory, Objective, Working & Output)

* **Objective:** To detect transmission errors using **Cyclic Redundancy Check (CRC)** polynomial division and perform single-bit error correction via syndrome matching.
* **Theory:** At the **Data Link Layer**, both sender and receiver agree on a fixed `(r + 1)`-bit **Generator Polynomial** (`1101` = $x^3 + x^2 + 1$, where `r = 3`). The sender appends `r` zeros to the data and performs **Modulo-2 XOR division**; the `r`-bit remainder is appended as the CRC checksum so the entire codeword is divisible by the generator (`remainder = 000` when error-free).
* **Working:**
  1. **Sender (`client.cpp`):** Appends `000` to `100100`, divides by `1101` using XOR to obtain remainder `001`, forms the 9-bit codeword `100100001`, flips bit `2` (`110100001`), and transmits it via UDP Port `8080`.
  2. **Receiver (`server.cpp`):** Divides the received codeword by `1101`. Because the remainder is non-zero (`001`), it tests flipping each bit position until the division yields `000`, identifying bit `2` as the corrupted bit.
* **Output Explanation:** Wireshark confirms `110100001` (`Len=9`) arrived over UDP; the server detects the non-zero remainder `001`, flips bit `2` back to restore `100100001`, and strips the 3 CRC bits to recover `100100`.
--------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------
## 🔹 Practical 5: One-Bit ARQ (Stop-and-Wait) Sliding Window Protocol

### 1. Question Statement
Write a client-server socket program to implement the **One-Bit ARQ (Stop-and-Wait) Sliding Window Protocol** over UDP, demonstrating **frame loss**, **timeout**, and **automatic retransmission**, and verify the frame sequence in **Wireshark**.

---

### 2. Folder & Files Required
* **Folder:** `D:\sem5\CN\cn practical\CN_Exp5_OneBit_ARQ`
* **Files:**
  * [`server.cpp`](CN_Exp5_OneBit_ARQ/server.cpp) *(UDP Receiver that intentionally drops Frame `1` once to simulate channel loss and sends `ACK 0` / `ACK 1`)*
  * [`client.cpp`](CN_Exp5_OneBit_ARQ/client.cpp) *(UDP Sender with 1-bit sequence numbers `0`/`1` and a 2-second `SO_RCVTIMEO` retransmission timer)*
* **Screenshots:**
  * `screenshots/exp5_onebit_arq-1st-ss.png`
  * `screenshots/exp5_onebit_arq-2nd-ss.png`

![Practical 5 One-Bit ARQ Terminal Output](screenshots/exp5_onebit_arq-1st-ss.png)
![Practical 5 One-Bit ARQ Wireshark Trace](screenshots/exp5_onebit_arq-2nd-ss.png)

---

### 3. Compilation Commands
Open VS Code Terminal (`Ctrl + ~`), navigate to the folder, and compile both files with `-lws2_32` *(do NOT run `.exe` until Wireshark starts)*:
```powershell
cd "D:\sem5\CN\cn practical\CN_Exp5_OneBit_ARQ"
g++ server.cpp -o server.exe -lws2_32
g++ client.cpp -o client.exe -lws2_32
```

---

### 4. Wireshark Settings
1. Open **Wireshark** and double-click **`Adapter for loopback traffic capture`**.
2. Type the following **Display Filter** in the green bar at the top and press **Enter**:
   ```text
   udp.port == 8080
   ```
3. Click the **Red Square Stop button (`Ctrl + E`)** after all 4 frames are acknowledged, and inspect the **Time** column to see the exact **2.0-second timeout gap** before Frame `1` is retransmitted.

---

### 5. Terminal Commands to Start & Split Terminals
Open VS Code **Split Terminal (`Ctrl + Shift + 5`)**:

* **Left Terminal (Receiver — Always Start First):**
  ```powershell
  cd "D:\sem5\CN\cn practical\CN_Exp5_OneBit_ARQ"
  .\server.exe
  ```
* **Right Terminal (Sender — Start Second):**
  ```powershell
  cd "D:\sem5\CN\cn practical\CN_Exp5_OneBit_ARQ"
  .\client.exe
  ```

---

### 6. Sample Input & Output

#### Input:
* Automated transmission of 4 frames (`Frame_A`, `Frame_B`, `Frame_C`, `Frame_D`) with alternating 1-bit sequence numbers (`0, 1, 0, 1`).

#### Output:
* **Right Terminal (`client.exe`):**
  ```text
  Sending [Seq 0]: Frame_A
  Received ACK 0! Moving to next frame.

  Sending [Seq 1]: Frame_B
  [Timeout 2.0s! No ACK received] -> Retransmitting [Seq 1]: Frame_B
  Received ACK 1! Moving to next frame.

  Sending [Seq 0]: Frame_C
  Received ACK 0! Moving to next frame.

  Sending [Seq 1]: Frame_D
  Received ACK 1! Moving to next frame.
  All 4 frames transmitted reliably!
  ```
* **Left Terminal (`server.exe`):**
  ```text
  One-Bit ARQ Receiver listening on Port 8080...
  Received [Seq 0]: Frame_A -> Sent ACK 0
  Received [Seq 1]: Frame_B -> [Simulating Packet Loss! Dropping frame]
  Received [Seq 1]: Frame_B -> Sent ACK 1
  Received [Seq 0]: Frame_C -> Sent ACK 0
  Received [Seq 1]: Frame_D -> Sent ACK 1
  ```

---

### 7. Easy & Impactful Viva Summary (Theory, Objective, Working & Output)

* **Objective:** To achieve reliable, error-free data delivery over an unreliable connectionless channel (UDP) using **Stop-and-Wait ARQ** with 1-bit sequence numbers.
* **Theory:** At the **Data Link Layer**, **One-Bit ARQ (Window Size = 1)** alternates sequence numbers between `0` and `1`. The sender transmits a single frame and starts a timer; it cannot send the next frame until the matching `ACK` arrives. Alternating `0` and `1` allows the receiver to distinguish a **new frame** from a **retransmitted duplicate** if an `ACK` is ever lost.
* **Working:**
  1. **Sender (`client.cpp`):** Sets a 2000 ms socket timeout (`setsockopt` with `SO_RCVTIMEO`), sends `[Seq 0]: Frame_A`, and advances to `[Seq 1]` only upon receiving `ACK 0`.
  2. **Receiver (`server.cpp`):** Intentionally ignores the first arrival of `[Seq 1]: Frame_B` without sending an `ACK`. After 2 seconds, `recvfrom()` times out on the client, triggering automatic retransmission of `[Seq 1]: Frame_B`.
* **Output Explanation:** Both the console logs and Wireshark's timestamp column confirm that after `Frame_B` (`Seq 1`) is dropped, the sender waits exactly **2.0 seconds**, retransmits `Frame_B`, receives `ACK 1`, and completes all 4 transfers reliably.
--------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------
## 🔹 Practical 6: Go-Back-N Sliding Window Protocol

### 1. Question Statement
Write a client-server socket program to implement the **Go-Back-N Sliding Window Protocol** (`Window Size N = 3`) over UDP, demonstrating pipelined frame transmission, out-of-order frame rejection, and full-window rollback upon packet loss in **Wireshark**.

---

### 2. Folder & Files Required
* **Folder:** `D:\sem5\CN\cn practical\CN_Exp6_GoBackN`
* **Files:**
  * [`server.cpp`](CN_Exp6_GoBackN/server.cpp) *(UDP Receiver enforcing strict in-order frame delivery and dropping `Frame 1` once)*
  * [`client.cpp`](CN_Exp6_GoBackN/client.cpp) *(UDP Sender managing a sliding window of `N = 3` unacknowledged frames with timeout rollback)*
* **Screenshots:**
  * `screenshots/exp6_gobackn-1st-ss.png`
  * `screenshots/exp6_gobackn-2nd-ss.png`

![Practical 6 Go-Back-N Terminal Output](screenshots/exp6_gobackn-1st-ss.png)
![Practical 6 Go-Back-N Wireshark Trace](screenshots/exp6_gobackn-2nd-ss.png)

---

### 3. Compilation Commands
Open VS Code Terminal (`Ctrl + ~`), navigate to the folder, and compile both files with `-lws2_32` *(do NOT run `.exe` until Wireshark starts)*:
```powershell
cd "D:\sem5\CN\cn practical\CN_Exp6_GoBackN"
g++ server.cpp -o server.exe -lws2_32
g++ client.cpp -o client.exe -lws2_32
```

---

### 4. Wireshark Settings
1. Open **Wireshark** and double-click **`Adapter for loopback traffic capture`**.
2. Type the following **Display Filter** in the green bar at the top and press **Enter**:
   ```text
   udp.port == 8080
   ```
3. Click the **Red Square Stop button (`Ctrl + E`)** after all frames are acknowledged, and observe the burst of 3 packets (`Frame 0, 1, 2`) followed by the rollback retransmission (`Frame 1, 2, 3`).

---

### 5. Terminal Commands to Start & Split Terminals
Open VS Code **Split Terminal (`Ctrl + Shift + 5`)**:

* **Left Terminal (Receiver — Always Start First):**
  ```powershell
  cd "D:\sem5\CN\cn practical\CN_Exp6_GoBackN"
  .\server.exe
  ```
* **Right Terminal (Sender — Start Second):**
  ```powershell
  cd "D:\sem5\CN\cn practical\CN_Exp6_GoBackN"
  .\client.exe
  ```

---

### 6. Sample Input & Output

#### Input:
* Automated transmission of 5 frames (`Frame 0` through `Frame 4`) using a sliding window of **`N = 3`**.

#### Output:
* **Right Terminal (`client.exe`):**
  ```text
  Sending Window:
    -> Sent Frame 0
    -> Sent Frame 1
    -> Sent Frame 2
  Received ACK 0! Window slides to [1, 2, 3]
  [Timeout! No ACK for Frame 1] -> Going Back to Frame 1!
  Retransmitting Window:
    -> Sent Frame 1
    -> Sent Frame 2
    -> Sent Frame 3
  Received ACK 1! Received ACK 2! Received ACK 3!
  Sent Frame 4 -> Received ACK 4!
  All frames transmitted via Go-Back-N!
  ```
* **Left Terminal (`server.exe`):**
  ```text
  Go-Back-N Receiver listening on Port 8080 (Expected Seq: 0)...
  Received Frame 0 (In-Order) -> Sent ACK 0 (Next Expected: 1)
  Received Frame 1 -> [Simulating Packet Loss! Dropping Frame 1]
  Received Frame 2 (Out-of-Order! Expected 1) -> Discarded!
  Received Frame 1 (In-Order) -> Sent ACK 1 (Next Expected: 2)
  Received Frame 2 (In-Order) -> Sent ACK 2 (Next Expected: 3)
  Received Frame 3 (In-Order) -> Sent ACK 3 (Next Expected: 4)
  Received Frame 4 (In-Order) -> Sent ACK 4 (Next Expected: 5)
  ```

---

### 7. Easy & Impactful Viva Summary (Theory, Objective, Working & Output)

* **Objective:** To improve link utilization over Stop-and-Wait by transmitting up to **`N` frames continuously** before waiting for ACKs, while maintaining reliable in-order delivery via **Go-Back-N ARQ**.
* **Theory:** In **Go-Back-N (`Window Size = N`)**, the sender keeps a sliding window of `N` unacknowledged packets in flight (`pipelining`). The receiver has a **receive window size of `1`**—it only accepts the exact `expectedSeq` frame and silently discards any out-of-order frames. If frame `k` is lost and times out, the sender **"goes back" to `k`** and retransmits `k` along with all subsequent frames (`k, k+1, k+2...`).
* **Working:**
  1. **Sender (`client.cpp`):** Transmits frames `0, 1, 2` back-to-back without stopping. When `ACK 0` arrives, the window slides forward; when `ACK 1` times out, the base pointer resets back to `1`.
  2. **Receiver (`server.cpp`):** Accepts `Frame 0`, drops `Frame 1` once, and discards `Frame 2` because `expectedSeq` is still `1`. Once `Frame 1` is retransmitted, `Frames 1, 2, 3, 4` are accepted sequentially.
* **Output Explanation:** Wireshark and the terminal outputs clearly show that although `Frame 2` originally reached the receiver, it was discarded due to the loss of `Frame 1`, causing the sender to retransmit the entire window starting from `Frame 1`.
--------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------
## 🔹 Practical 7: Selective Repeat Sliding Window Protocol

### 1. Question Statement
Write a client-server socket program to implement the **Selective Repeat Sliding Window Protocol** (`Window Size N = 3`) over UDP, demonstrating receiver-side buffering of out-of-order frames and **selective retransmission of only lost frames** in **Wireshark**.

---

### 2. Folder & Files Required
* **Folder:** `D:\sem5\CN\cn practical\CN_Exp7_SelectiveRepeat`
* **Files:**
  * [`server.cpp`](CN_Exp7_SelectiveRepeat/server.cpp) *(UDP Receiver with out-of-order frame buffer and individual per-frame ACKs)*
  * [`client.cpp`](CN_Exp7_SelectiveRepeat/client.cpp) *(UDP Sender tracking per-frame ACK flags and selectively resending only unacknowledged frames)*
* **Screenshots:**
  * `screenshots/exp7_selective_repeat-1st-ss.png`
  * `screenshots/exp7_selective_repeat-2nd-ss.png`

![Practical 7 Selective Repeat Terminal Output](screenshots/exp7_selective_repeat-1st-ss.png)
![Practical 7 Selective Repeat Wireshark Trace](screenshots/exp7_selective_repeat-2nd-ss.png)

---

### 3. Compilation Commands
Open VS Code Terminal (`Ctrl + ~`), navigate to the folder, and compile both files with `-lws2_32` *(do NOT run `.exe` until Wireshark starts)*:
```powershell
cd "D:\sem5\CN\cn practical\CN_Exp7_SelectiveRepeat"
g++ server.cpp -o server.exe -lws2_32
g++ client.cpp -o client.exe -lws2_32
```

---

### 4. Wireshark Settings
1. Open **Wireshark** and double-click **`Adapter for loopback traffic capture`**.
2. Type the following **Display Filter** in the green bar at the top and press **Enter**:
   ```text
   udp.port == 8080
   ```
3. Click the **Red Square Stop button (`Ctrl + E`)** after all frames complete, and verify that **only `Frame 1`** is retransmitted after `ACK 0` and `ACK 2` arrive.

---

### 5. Terminal Commands to Start & Split Terminals
Open VS Code **Split Terminal (`Ctrl + Shift + 5`)**:

* **Left Terminal (Receiver — Always Start First):**
  ```powershell
  cd "D:\sem5\CN\cn practical\CN_Exp7_SelectiveRepeat"
  .\server.exe
  ```
* **Right Terminal (Sender — Start Second):**
  ```powershell
  cd "D:\sem5\CN\cn practical\CN_Exp7_SelectiveRepeat"
  .\client.exe
  ```

---

### 6. Sample Input & Output

#### Input:
* Automated transmission of 5 frames (`Frame 0` through `Frame 4`) using a sender/receiver window of **`N = 3`**.

#### Output:
* **Right Terminal (`client.exe`):**
  ```text
  Sending Window:
    -> Sent Frame 0
    -> Sent Frame 1
    -> Sent Frame 2
  Received ACK 0!
  Received ACK 2! (Frame 2 buffered by receiver)
  [Timeout for Frame 1] -> Selectively Retransmitting ONLY Frame 1!
  Received ACK 1! Window slides to [3, 4]
  Sent Frame 3 -> Sent Frame 4 -> Received ACK 3 & ACK 4!
  All 5 frames delivered reliably via Selective Repeat!
  ```
* **Left Terminal (`server.exe`):**
  ```text
  Selective Repeat Receiver listening on Port 8080...
  Received Frame 0 -> Delivered in-order -> Sent ACK 0
  Received Frame 1 -> [Simulating Packet Loss! Dropping Frame 1]
  Received Frame 2 (Out-of-Order) -> Buffered Frame 2 -> Sent ACK 2
  Received Frame 1 -> Delivered Frame 1 & Buffered Frame 2 -> Sent ACK 1
  Received Frame 3 -> Delivered -> Sent ACK 3
  Received Frame 4 -> Delivered -> Sent ACK 4
  ```

---

### 7. Easy & Impactful Viva Summary (Theory, Objective, Working & Output)

* **Objective:** To overcome Go-Back-N's bandwidth wastage by buffering out-of-order frames at the receiver and **retransmitting only the specific missing frame**.
* **Theory:** In **Selective Repeat (`Sender Window = Receiver Window = N`)**, the receiver accepts valid frames anywhere inside its `[rcv_base, rcv_base + N - 1]` window, stores out-of-order frames in a **buffer**, and sends **individual ACKs** for each frame. When a timer expires, the sender resends **only the unacknowledged frame**.
* **Working:**
  1. **Sender (`client.cpp`):** Sends `Frames 0, 1, 2` and tracks an `acked[]` array. Upon receiving `ACK 0` and `ACK 2`, it sees `acked[1] == false` on timeout and resends **only `Frame 1`**.
  2. **Receiver (`server.cpp`):** Drops `Frame 1` once, buffers `Frame 2` when it arrives out of order (`Sent ACK 2`), and flushes both `Frame 1` and `Frame 2` to the application once `Frame 1` arrives.
* **Output Explanation:** Wireshark and the terminal logs confirm that `Frame 2` was never retransmitted—only `Frame 1` was resent, saving network bandwidth compared to Go-Back-N.
--------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------

## 🔹 Practical 8: Dynamic Routing Deployment via Single-Area OSPFv2

### 1. Question Statement
Configure **Single-Area OSPFv2** dynamic routing across a **3-Router Triangle topology** in Cisco Packet Tracer, inspect neighbor adjacencies and OSPF routing tables, and verify shortest-path end-to-end connectivity across all subnets.

---

### 2. Folder & Files Required
* **Folder:** `D:\sem5\CN\cn practical\Cisco packet tracer assignments`
* **File:** [`exp8_ospf.pkt`](Cisco%20packet%20tracer%20assignments/exp8_ospf.pkt) *(Cisco Packet Tracer topology file)*
* **Screenshots:**
  * `screenshots/exp8_ospf-1st-ss.png`
  * `screenshots/exp8_ospf-2nd-ss.png`

![Practical 8 OSPF Ping and Tracert Output](screenshots/exp8_ospf-1st-ss.png)
![Practical 8 OSPF Routing Table Output](screenshots/exp8_ospf-2nd-ss.png)

---

### 3. Compilation Commands
* **Not Applicable** *(Built, configured, and simulated visually and via Cisco IOS CLI inside **Cisco Packet Tracer**).*

---

### 4. Wireshark Settings
* **Not Applicable** *(OSPF neighbor states, OSPF routing tables, and ICMP `ping`/`tracert` paths are verified directly inside Cisco Packet Tracer).*

---

### 5. Step-by-Step Cisco Packet Tracer Topology, Wiring & Configuration

#### Step 1: Components Needed & How to Access Them (Bottom-Left Toolbar)
1. **3 Routers (`2911`):**
   * Click **Network Devices** (top-left icon) → **Routers** (1st sub-icon) → drag **`2911`** onto the canvas 3 times in a triangle: **`Router0`** (Top Center), **`Router1`** (Bottom Left), **`Router2`** (Bottom Right).
2. **3 Switches (`2960`):**
   * Click **Network Devices** → **Switches** (2nd sub-icon) → drag **`2960`** next to each router: **`Switch0`** (near `Router0`), **`Switch1`** (below `Router1`), **`Switch2`** (below `Router2`).
3. **3 End Devices (`PC`):**
   * Click **End Devices** (2nd icon in top row) → **End Devices** (1st sub-icon) → drag **`PC`** next to each switch: **`PC0`** (near `Switch0`), **`PC1`** (near `Switch1`), **`PC2`** (near `Switch2`).

---

#### Step 2: Cable Types Used & Exact Port-to-Port Wiring
Click **Connections** (Orange Lightning Bolt ⚡, 4th icon in top row):

* **Cable Type 1 — Copper Cross-Over (`---` Dashed Black Line):** Used to connect **like-to-like devices** (Router-to-Router triangle).
* **Cable Type 2 — Copper Straight-Through (`—` Solid Black Line):** Used to connect **unlike devices** (Router-to-Switch and Switch-to-PC).

| Connection Group | From Device & Port | Cable Used | To Device & Port |
| :--- | :--- | :--- | :--- |
| **Router Triangle (Link 1)** | `Router0` (`GigabitEthernet0/0`) | **Copper Cross-Over (`---`)** | `Router1` (`GigabitEthernet0/0`) |
| **Router Triangle (Link 2)** | `Router1` (`GigabitEthernet0/1`) | **Copper Cross-Over (`---`)** | `Router2` (`GigabitEthernet0/1`) |
| **Router Triangle (Link 3)** | `Router2` (`GigabitEthernet0/0`) | **Copper Cross-Over (`---`)** | `Router0` (`GigabitEthernet0/1`) |
| **LAN 0 (Router → Switch)** | `Router0` (`GigabitEthernet0/2`) | **Copper Straight-Through (`—`)** | `Switch0` (`FastEthernet0/1`) |
| **LAN 0 (Switch → PC)** | `Switch0` (`FastEthernet0/2`) | **Copper Straight-Through (`—`)** | `PC0` (`FastEthernet0`) |
| **LAN 1 (Router → Switch)** | `Router1` (`GigabitEthernet0/2`) | **Copper Straight-Through (`—`)** | `Switch1` (`FastEthernet0/1`) |
| **LAN 1 (Switch → PC)** | `Switch1` (`FastEthernet0/2`) | **Copper Straight-Through (`—`)** | `PC1` (`FastEthernet0`) |
| **LAN 2 (Router → Switch)** | `Router2` (`GigabitEthernet0/2`) | **Copper Straight-Through (`—`)** | `Switch2` (`FastEthernet0/1`) |
| **LAN 2 (Switch → PC)** | `Switch2` (`FastEthernet0/2`) | **Copper Straight-Through (`—`)** | `PC2` (`FastEthernet0`) |

---

#### Step 3: Configure IP Addresses on All 3 PCs
Click each PC → **Desktop** tab → **IP Configuration** → enter the details below and close (`X`):

| PC Name | Network | IPv4 Address | Subnet Mask | Default Gateway |
| :--- | :--- | :--- | :--- | :--- |
| **`PC0`** | LAN 0 (`192.168.1.0/24`) | `192.168.1.2` | `255.255.255.0` | `192.168.1.1` |
| **`PC1`** | LAN 1 (`192.168.2.0/24`) | `192.168.2.2` | `255.255.255.0` | `192.168.2.1` |
| **`PC2`** | LAN 2 (`192.168.3.0/24`) | `192.168.3.2` | `255.255.255.0` | `192.168.3.1` |

---

#### Step 4: Configure Interfaces & Single-Area OSPFv2 on All 3 Routers
Click each Router → **CLI** tab → type **`no`** (if asked for initial dialog) → press **Enter** until `Router>` appears → click **Paste**:

* **1. Paste into `Router0` (`R0` — Top Center):**
  ```text
  enable
  configure terminal
  hostname R0
  interface gigabitEthernet 0/0
  ip address 10.0.1.1 255.255.255.252
  no shutdown
  exit
  interface gigabitEthernet 0/1
  ip address 10.0.3.2 255.255.255.252
  no shutdown
  exit
  interface gigabitEthernet 0/2
  ip address 192.168.1.1 255.255.255.0
  no shutdown
  exit
  router ospf 1
  network 10.0.1.0 0.0.0.3 area 0
  network 10.0.3.0 0.0.0.3 area 0
  network 192.168.1.0 0.0.0.255 area 0
  end
  write memory
  ```

* **2. Paste into `Router1` (`R1` — Bottom Left):**
  ```text
  enable
  configure terminal
  hostname R1
  interface gigabitEthernet 0/0
  ip address 10.0.1.2 255.255.255.252
  no shutdown
  exit
  interface gigabitEthernet 0/1
  ip address 10.0.2.1 255.255.255.252
  no shutdown
  exit
  interface gigabitEthernet 0/2
  ip address 192.168.2.1 255.255.255.0
  no shutdown
  exit
  router ospf 1
  network 10.0.1.0 0.0.0.3 area 0
  network 10.0.2.0 0.0.0.3 area 0
  network 192.168.2.0 0.0.0.255 area 0
  end
  write memory
  ```

* **3. Paste into `Router2` (`R2` — Bottom Right):**
  ```text
  enable
  configure terminal
  hostname R2
  interface gigabitEthernet 0/0
  ip address 10.0.3.1 255.255.255.252
  no shutdown
  exit
  interface gigabitEthernet 0/1
  ip address 10.0.2.2 255.255.255.252
  no shutdown
  exit
  interface gigabitEthernet 0/2
  ip address 192.168.3.1 255.255.255.0
  no shutdown
  exit
  router ospf 1
  network 10.0.2.0 0.0.0.3 area 0
  network 10.0.3.0 0.0.0.3 area 0
  network 192.168.3.0 0.0.0.255 area 0
  end
  write memory
  ```

---

#### Step 5: How to Perform & Verify Output
1. Click **Fast Forward Time (`>>`)** at the bottom-left twice until all link triangles turn **green**.
2. **Check Learned OSPF Routes:** Open `Router0` → **CLI** → run **`show ip route ospf`**.
3. **Test End-to-End Connectivity & Path:** Open `PC0` → **Desktop** → **Command Prompt** → run **`ping 192.168.2.2`**, **`ping 192.168.3.2`**, and **`tracert 192.168.3.2`**.

---

### 6. Sample Input & Output

#### Input (`R0#` CLI & `PC0` Command Prompt):
```text
show ip route ospf
ping 192.168.3.2
tracert 192.168.3.2
```

#### Output:
```text
R0# show ip route ospf
O    10.0.2.0/30 [110/2] via 10.0.1.2, 00:04:12, GigabitEthernet0/0
O    192.168.2.0/24 [110/2] via 10.0.1.2, 00:04:12, GigabitEthernet0/0
O    192.168.3.0/24 [110/2] via 10.0.3.1, 00:04:12, GigabitEthernet0/1

C:\>tracert 192.168.3.2
  1    0 ms      0 ms      0 ms      192.168.1.1
  2    0 ms      0 ms      0 ms      10.0.3.1
  3    0 ms      0 ms      0 ms      192.168.3.2
```

---

### 7. Easy & Impactful Viva Summary (Theory, Objective, Working & Output)

* **Objective:** To build a redundant 3-router network in Cisco Packet Tracer and deploy **Single-Area OSPFv2** so routers dynamically discover remote networks and select the lowest-cost shortest path.
* **Theory:** **OSPF (Open Shortest Path First)** is a **Link-State** dynamic routing protocol (Administrative Distance = **`110`**) that runs **Dijkstra's Shortest Path First (SPF)** algorithm and uses **Cost (Bandwidth)** as its metric. Every router in **`Area 0`** builds an identical topology map (LSDB) and converges rapidly when links change.
* **Working:** We wired 3 routers in a triangle using Cross-Over cables (`/30` point-to-point links), connected a Switch and PC to each router using Straight-Through cables (`/24` LANs), and enabled `router ospf 1` with wildcard masks (`0.0.0.3` and `0.0.0.255`) in `area 0`.
* **Output Explanation:** `show ip route ospf` displays remote networks marked **`O`** (`[110/2]`), and `tracert 192.168.3.2` proves OSPF chose the direct 1-router path (`R0 -> R2`) instead of the longer 2-router path (`R0 -> R1 -> R2`).
## 🔹 Practical 9: Dynamic Routing Deployment via RIP

### 1. Question Statement
Configure **Routing Information Protocol (RIPv2)** across a **3-Router Triangle topology** in Cisco Packet Tracer, inspect RIP routing tables, and verify dynamic route updates and connectivity across all subnets.

---

### 2. Folder & Files Required
* **Folder:** `D:\sem5\CN\cn practical\Cisco packet tracer assignments`
* **File:** [`exp9_rip.pkt`](Cisco%20packet%20tracer%20assignments/exp9_rip.pkt) *(Cisco Packet Tracer topology file)*
* **Screenshots:**
  * `screenshots/exp9_rip-1st-ss.png`
  * `screenshots/exp9_rip-2nd-ss.png`

![Practical 9 RIP Routing Table Output](screenshots/exp9_rip-1st-ss.png)
![Practical 9 RIP Ping Output](screenshots/exp9_rip-2nd-ss.png)

---

### 3. Compilation Commands
* **Not Applicable** *(Built, configured, and simulated visually and via Cisco IOS CLI inside **Cisco Packet Tracer**).*

---

### 4. Wireshark Settings
* **Not Applicable** *(RIPv2 multicast route broadcasts on `224.0.0.9`, RIP routing tables, and ICMP `ping` packets are verified directly inside Cisco Packet Tracer).*

---

### 5. Step-by-Step Cisco Packet Tracer Topology, Wiring & Configuration

#### Step 1: Components Needed & How to Access Them (Bottom-Left Toolbar)
*(Tip: You can either build this from scratch or open `exp8_ospf.pkt`, click **File → Save As** `exp9_rip.pkt`, and swap OSPF for RIPv2!)*
1. **3 Routers (`2911`):**
   * Click **Network Devices** (top-left icon) → **Routers** (1st sub-icon) → drag **`2911`** onto the canvas 3 times in a triangle: **`Router0`** (Top Center), **`Router1`** (Bottom Left), **`Router2`** (Bottom Right).
2. **3 Switches (`2960`):**
   * Click **Network Devices** → **Switches** (2nd sub-icon) → drag **`2960`** next to each router: **`Switch0`** (near `Router0`), **`Switch1`** (below `Router1`), **`Switch2`** (below `Router2`).
3. **3 End Devices (`PC`):**
   * Click **End Devices** (2nd icon in top row) → **End Devices** (1st sub-icon) → drag **`PC`** next to each switch: **`PC0`** (near `Switch0`), **`PC1`** (near `Switch1`), **`PC2`** (near `Switch2`).

---

#### Step 2: Cable Types Used & Exact Port-to-Port Wiring
Click **Connections** (Orange Lightning Bolt ⚡, 4th icon in top row):

* **Cable Type 1 — Copper Cross-Over (`---` Dashed Black Line):** Used to connect **like-to-like devices** (Router-to-Router triangle).
* **Cable Type 2 — Copper Straight-Through (`—` Solid Black Line):** Used to connect **unlike devices** (Router-to-Switch and Switch-to-PC).

| Connection Group | From Device & Port | Cable Used | To Device & Port |
| :--- | :--- | :--- | :--- |
| **Router Triangle (Link 1)** | `Router0` (`GigabitEthernet0/0`) | **Copper Cross-Over (`---`)** | `Router1` (`GigabitEthernet0/0`) |
| **Router Triangle (Link 2)** | `Router1` (`GigabitEthernet0/1`) | **Copper Cross-Over (`---`)** | `Router2` (`GigabitEthernet0/1`) |
| **Router Triangle (Link 3)** | `Router2` (`GigabitEthernet0/0`) | **Copper Cross-Over (`---`)** | `Router0` (`GigabitEthernet0/1`) |
| **LAN 0 (Router → Switch)** | `Router0` (`GigabitEthernet0/2`) | **Copper Straight-Through (`—`)** | `Switch0` (`FastEthernet0/1`) |
| **LAN 0 (Switch → PC)** | `Switch0` (`FastEthernet0/2`) | **Copper Straight-Through (`—`)** | `PC0` (`FastEthernet0`) |
| **LAN 1 (Router → Switch)** | `Router1` (`GigabitEthernet0/2`) | **Copper Straight-Through (`—`)** | `Switch1` (`FastEthernet0/1`) |
| **LAN 1 (Switch → PC)** | `Switch1` (`FastEthernet0/2`) | **Copper Straight-Through (`—`)** | `PC1` (`FastEthernet0`) |
| **LAN 2 (Router → Switch)** | `Router2` (`GigabitEthernet0/2`) | **Copper Straight-Through (`—`)** | `Switch2` (`FastEthernet0/1`) |
| **LAN 2 (Switch → PC)** | `Switch2` (`FastEthernet0/2`) | **Copper Straight-Through (`—`)** | `PC2` (`FastEthernet0`) |

---

#### Step 3: Configure IP Addresses on All 3 PCs
Click each PC → **Desktop** tab → **IP Configuration** → enter the details below and close (`X`):

| PC Name | Network | IPv4 Address | Subnet Mask | Default Gateway |
| :--- | :--- | :--- | :--- | :--- |
| **`PC0`** | LAN 0 (`192.168.1.0/24`) | `192.168.1.2` | `255.255.255.0` | `192.168.1.1` |
| **`PC1`** | LAN 1 (`192.168.2.0/24`) | `192.168.2.2` | `255.255.255.0` | `192.168.2.1` |
| **`PC2`** | LAN 2 (`192.168.3.0/24`) | `192.168.3.2` | `255.255.255.0` | `192.168.3.1` |

---

#### Step 4: Configure Interfaces & RIPv2 on All 3 Routers
Click each Router → **CLI** tab → type **`no`** (if asked for initial dialog) → press **Enter** until `Router>` appears → click **Paste**:

* **1. Paste into `Router0` (`R0` — Top Center):**
  ```text
  enable
  configure terminal
  hostname R0
  no router ospf 1
  interface gigabitEthernet 0/0
  ip address 10.0.1.1 255.255.255.252
  no shutdown
  exit
  interface gigabitEthernet 0/1
  ip address 10.0.3.2 255.255.255.252
  no shutdown
  exit
  interface gigabitEthernet 0/2
  ip address 192.168.1.1 255.255.255.0
  no shutdown
  exit
  router rip
  version 2
  no auto-summary
  network 10.0.0.0
  network 192.168.1.0
  end
  write memory
  ```

* **2. Paste into `Router1` (`R1` — Bottom Left):**
  ```text
  enable
  configure terminal
  hostname R1
  no router ospf 1
  interface gigabitEthernet 0/0
  ip address 10.0.1.2 255.255.255.252
  no shutdown
  exit
  interface gigabitEthernet 0/1
  ip address 10.0.2.1 255.255.255.252
  no shutdown
  exit
  interface gigabitEthernet 0/2
  ip address 192.168.2.1 255.255.255.0
  no shutdown
  exit
  router rip
  version 2
  no auto-summary
  network 10.0.0.0
  network 192.168.2.0
  end
  write memory
  ```

* **3. Paste into `Router2` (`R2` — Bottom Right):**
  ```text
  enable
  configure terminal
  hostname R2
  no router ospf 1
  interface gigabitEthernet 0/0
  ip address 10.0.3.1 255.255.255.252
  no shutdown
  exit
  interface gigabitEthernet 0/1
  ip address 10.0.2.2 255.255.255.252
  no shutdown
  exit
  interface gigabitEthernet 0/2
  ip address 192.168.3.1 255.255.255.0
  no shutdown
  exit
  router rip
  version 2
  no auto-summary
  network 10.0.0.0
  network 192.168.3.0
  end
  write memory
  ```

---

#### Step 5: How to Perform & Verify Output
1. Click **Fast Forward Time (`>>`)** at the bottom-left twice so all link triangles turn **green** and RIP completes its 30-second route update cycle.
2. **Check Learned RIP Routes:** Open `Router0` → **CLI** → run **`show ip route rip`**.
3. **Test End-to-End Connectivity:** Open `PC0` → **Desktop** → **Command Prompt** → run **`ping 192.168.2.2`** and **`ping 192.168.3.2`**.

---

### 6. Sample Input & Output

#### Input (`R0#` CLI & `PC0` Command Prompt):
```text
show ip route rip
ping 192.168.2.2
ping 192.168.3.2
```

#### Output:
```text
R0# show ip route rip
R    10.0.2.0/30 [120/1] via 10.0.1.2, 00:00:14, GigabitEthernet0/0
R    192.168.2.0/24 [120/1] via 10.0.1.2, 00:00:14, GigabitEthernet0/0
R    192.168.3.0/24 [120/1] via 10.0.3.1, 00:00:19, GigabitEthernet0/1

C:\>ping 192.168.3.2
Reply from 192.168.3.2: bytes=32 time<1ms TTL=126
Packets: Sent = 4, Received = 4, Lost = 0 (0% loss)
```

---

### 7. Easy & Impactful Viva Summary (Theory, Objective, Working & Output)

* **Objective:** To configure **RIPv2** dynamic routing across a multi-router topology in Cisco Packet Tracer so routers automatically share routes and select paths using **hop count**.
* **Theory:** **RIP (Routing Information Protocol)** is a **Distance-Vector** routing protocol (Administrative Distance = **`120`**) that broadcasts routing updates every **30 seconds** and picks the best route strictly by **Hop Count** (fewest routers in between, max **`15` hops**; `16` = unreachable). Enabling **`version 2`** and **`no auto-summary`** allows classless subnet masks (`/30` and `/24`) to work without summarizing to classful boundaries.
* **Working:** Using the 3-router triangle wired with Cross-Over cables and 3 LANs wired with Straight-Through cables, we enabled `router rip` (`version 2`, `no auto-summary`) and advertised each router's directly connected networks.
* **Output Explanation:** `show ip route rip` lists remote subnets marked **`R`** with **`[120/1]`** (AD `120`, `1` hop away), and `ping` from `PC0` to `PC1` and `PC2` succeeds cleanly (`0%` packet loss).
------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------
------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------


## 🔹 Practical 10: TCP Berkeley Sockets (Peer Greeting & Text File Transfer)

### 1. Question Statement
Write TCP client-server socket programs (`SOCK_STREAM`) using **Berkeley Socket Primitives** (`socket`, `bind`, `listen`, `accept`, `connect`, `send`, `recv`, `closesocket`) for:
* **(a)** Saying **Hello** to each other (peer greeting exchange)
* **(b)** Transferring a **Text File** (`sample.txt` → `received.txt`)
* Verify the **TCP 3-Way Handshake**, data segments, and teardown in **Wireshark**.

---

### 2. Folder & Files Required
* **Folder:** `D:\sem5\CN\cn practical\CN_Exp10_TCP`
* **Files:**
  * [`hello_server.cpp`](CN_Exp10_TCP/hello_server.cpp) & [`hello_client.cpp`](CN_Exp10_TCP/hello_client.cpp) *(Part 10a: TCP Greeting)*
  * [`file_server.cpp`](CN_Exp10_TCP/file_server.cpp) & [`file_client.cpp`](CN_Exp10_TCP/file_client.cpp) *(Part 10b: TCP Text File Transfer)*
  * [`sample.txt`](CN_Exp10_TCP/sample.txt) *(Input text file to transfer)*
* **Screenshots:**
  * `screenshots/exp10_tcp_hello_file-1st-ss.png`
  * `screenshots/exp10_tcp_hello_file-2nd-ss.png`
  * `screenshots/exp10_tcp_hello_file-3rd-ss.png`

![Practical 10 TCP Hello Output](screenshots/exp10_tcp_hello_file-1st-ss.png)
![Practical 10 TCP File Transfer Output](screenshots/exp10_tcp_hello_file-2nd-ss.png)
![Practical 10 TCP Wireshark Handshake](screenshots/exp10_tcp_hello_file-3rd-ss.png)

---

### 3. Compilation Commands
Open VS Code Terminal (`Ctrl + ~`), navigate to the folder, and compile all four C++ files with `-lws2_32` *(do NOT run `.exe` until Wireshark starts)*:
```powershell
cd "D:\sem5\CN\cn practical\CN_Exp10_TCP"
g++ hello_server.cpp -o hello_server.exe -lws2_32
g++ hello_client.cpp -o hello_client.exe -lws2_32
g++ file_server.cpp -o file_server.exe -lws2_32
g++ file_client.cpp -o file_client.exe -lws2_32
```

---

### 4. Wireshark Settings
1. Open **Wireshark** and double-click **`Adapter for loopback traffic capture`**.
2. Type the following **Display Filter** in the green bar at the top and press **Enter**:
   ```text
   tcp.port == 8080
   ```
3. Click the **Red Square Stop button (`Ctrl + E`)** after running both parts, and inspect the packets showing **`[SYN]` → `[SYN, ACK]` → `[ACK]`** (3-way handshake), **`[PSH, ACK]`** (data), and **`[FIN, ACK]`** (teardown).

---

### 5. Terminal Commands to Start & Split Terminals
Open VS Code **Split Terminal (`Ctrl + Shift + 5`)**:

#### Part 10a — Peer Greeting (`Hello`)
* **Left Terminal (Server — Start First):**
  ```powershell
  cd "D:\sem5\CN\cn practical\CN_Exp10_TCP"
  .\hello_server.exe
  ```
* **Right Terminal (Client — Start Second):**
  ```powershell
  cd "D:\sem5\CN\cn practical\CN_Exp10_TCP"
  .\hello_client.exe
  ```

#### Part 10b — Text File Transfer (`sample.txt` → `received.txt`)
* **Left Terminal (Server — Start First):**
  ```powershell
  .\file_server.exe
  ```
* **Right Terminal (Client — Start Second):**
  ```powershell
  .\file_client.exe
  ```

---

### 6. Sample Input & Output

#### Part 10a Output:
* **Left Terminal (`hello_server.exe`):**
  ```text
  TCP Hello Server listening on Port 8080...
  Client connected!
  Client says: Hello Server!
  Replied: Hello Client!
  ```
* **Right Terminal (`hello_client.exe`):**
  ```text
  Connected to TCP Server!
  Sent: Hello Server!
  Server says: Hello Client!
  ```

#### Part 10b Output:
* **Left Terminal (`file_server.exe`):**
  ```text
  TCP File Server waiting on Port 8080...
  Receiving file into 'received.txt'...
  File received successfully! (45 bytes saved)
  ```
* **Right Terminal (`file_client.exe`):**
  ```text
  Sending 'sample.txt' (45 bytes) to Server...
  File transfer complete!
  ```

---

### 7. Easy & Impactful Viva Summary (Theory, Objective, Working & Output)

* **Objective:** To establish a reliable, connection-oriented TCP session using **Berkeley Socket APIs** to exchange greeting messages and transfer a text file without data loss.
* **Theory:** **TCP (`SOCK_STREAM`)** is a **connection-oriented, reliable, byte-stream** Transport Layer protocol. Before sending any data, TCP establishes a connection via the **3-Way Handshake (`SYN`, `SYN-ACK`, `ACK`)**, guarantees ordered delivery with sequence numbers and acknowledgments, and closes cleanly via `FIN-ACK`.
* **Working:**
  1. **Server Lifecycle:** `socket()` → `bind()` (attaches IP `127.0.0.1` and Port `8080`) → `listen()` → `accept()` (blocks until a client connects and returns a dedicated client socket) → `recv()` / `send()` → `closesocket()`.
  2. **Client Lifecycle:** `socket()` → `connect()` (initiates the 3-way handshake) → `send()` / `recv()` (or reads `sample.txt` via `ifstream` and streams bytes) → `closesocket()`.
* **Output Explanation:** Both programs exchange greetings and reconstruct an identical copy (`received.txt`) of `sample.txt`, while Wireshark captures the exact TCP 3-way handshake, `[PSH, ACK]` payload packets, and connection termination flags.
--------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------
## 🔹 Practical 11: TCP Calculator (Arithmetic & Trigonometry)

### 1. Question Statement
Write a TCP client-server socket program (`SOCK_STREAM`) to implement a **Remote Calculator** supporting:
* **(a) Arithmetic Operations:** Addition (`+`), Subtraction (`-`), Multiplication (`*`), Division (`/`)
* **(b) Trigonometric Functions:** `sin`, `cos`, `tan` (input in degrees)
* Capture the request and response TCP segments in **Wireshark**.

---

### 2. Folder & Files Required
* **Folder:** `D:\sem5\CN\cn practical\CN_Exp11_TCP_Calculator`
* **Files:**
  * [`server.cpp`](CN_Exp11_TCP_Calculator/server.cpp) *(TCP Calculator Server parsing operator/function requests and returning computed results)*
  * [`client.cpp`](CN_Exp11_TCP_Calculator/client.cpp) *(Interactive TCP Menu Client sending expressions and displaying server answers)*
* **Screenshots:**
  * `screenshots/exp11_tcp_calculator-1st-ss.png`
  * `screenshots/exp11_tcp_calculator-2nd-ss.png`

![Practical 11 TCP Calculator Terminal Output](screenshots/exp11_tcp_calculator-1st-ss.png)
![Practical 11 TCP Calculator Wireshark Trace](screenshots/exp11_tcp_calculator-2nd-ss.png)

---

### 3. Compilation Commands
Open VS Code Terminal (`Ctrl + ~`), navigate to the folder, and compile both files with `-lws2_32` *(do NOT run `.exe` until Wireshark starts)*:
```powershell
cd "D:\sem5\CN\cn practical\CN_Exp11_TCP_Calculator"
g++ server.cpp -o server.exe -lws2_32
g++ client.cpp -o client.exe -lws2_32
```

---

### 4. Wireshark Settings
1. Open **Wireshark** and double-click **`Adapter for loopback traffic capture`**.
2. Type the following **Display Filter** in the green bar at the top and press **Enter**:
   ```text
   tcp.port == 8080
   ```
3. Click the **Red Square Stop button (`Ctrl + E`)** after entering `3` (Exit) on the client, and inspect the `[PSH, ACK]` packets carrying expressions like `+ 15 25` and replies like `40.000000`.

---

### 5. Terminal Commands to Start & Split Terminals
Open VS Code **Split Terminal (`Ctrl + Shift + 5`)**:

* **Left Terminal (Server — Always Start First):**
  ```powershell
  cd "D:\sem5\CN\cn practical\CN_Exp11_TCP_Calculator"
  .\server.exe
  ```
* **Right Terminal (Client — Start Second):**
  ```powershell
  cd "D:\sem5\CN\cn practical\CN_Exp11_TCP_Calculator"
  .\client.exe
  ```

---

### 6. Sample Input & Output

#### Input (Right Terminal — `client.exe`):
```text
--- TCP CALCULATOR ---
1. Arithmetic (+, -, *, /)
2. Trigonometry (sin, cos, tan)
3. Exit
Choice: 1
Enter (op num1 num2, e.g. + 10 5): + 15 25

Choice: 2
Enter (func deg, e.g. sin 30): sin 30

Choice: 3
```

#### Output:
* **Right Terminal (`client.exe`):**
  ```text
  Server Answer = 40.000000
  Server Answer = 0.500000
  Exiting Calculator...
  ```
* **Left Terminal (`server.exe`):**
  ```text
  TCP Calculator Server listening on Port 8080...
  Client connected!
  Request: + 15 25 -> Sent Result: 40.000000
  Request: sin 30  -> Sent Result: 0.500000
  Client disconnected.
  ```

---

### 7. Easy & Impactful Viva Summary (Theory, Objective, Working & Output)

* **Objective:** To implement a **Client-Server Remote Computation** service over a persistent TCP connection where the client offloads mathematical operations to the server.
* **Theory:** Using **TCP (`SOCK_STREAM`)**, a single established connection remains open across multiple request-response cycles until the client explicitly exits. The client serializes user inputs into an ASCII command string, and the server deserializes the tokens to execute business logic remotely.
* **Working:**
  1. **Client (`client.cpp`):** Displays a loop menu (`1. Arithmetic`, `2. Trigonometry`, `3. Exit`), formats the user's input (e.g., `"+ 15 25"` or `"sin 30"`), sends it via `send()`, and prints the server's reply.
  2. **Server (`server.cpp`):** Uses `std::stringstream` to extract the operator/function and operands. For trigonometry, it converts degrees to radians (`deg * PI / 180.0`) before calling `<cmath>`'s `sin()`, `cos()`, or `tan()`, handles division-by-zero checks, and returns the formatted answer via `send()`.
* **Output Explanation:** Both arithmetic (`15 + 25 = 40`) and trigonometric (`sin(30°) = 0.5`) evaluations execute accurately on the server over one TCP session, with every request and response visible in Wireshark's `[PSH, ACK]` frames.
------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------

## 🔹 Practical 12: TCP Audio & Video Binary File Transfer

### 1. Question Statement
Write a TCP client-server socket program (`SOCK_STREAM`) to transfer **(a) an Audio file (`.mp3`)** and **(b) a Video file (`.mp4`)** in binary chunked mode, and inspect the segmented TCP data transfer in **Wireshark**.

---

### 2. Folder & Files Required
* **Folder:** `D:\sem5\CN\cn practical\CN_Exp12_TCP_AudioVideo`
* **Files:**
  * [`server.cpp`](CN_Exp12_TCP_AudioVideo/server.cpp) *(TCP Binary File Receiver writing incoming chunks to disk)*
  * [`client.cpp`](CN_Exp12_TCP_AudioVideo/client.cpp) *(TCP Binary File Sender streaming files in 4096-byte chunks)*
  * [`sample_audio.mp3`](CN_Exp12_TCP_AudioVideo/sample_audio.mp3) & [`sample_video.mp4`](CN_Exp12_TCP_AudioVideo/sample_video.mp4) *(Sample multimedia files already present)*
* **Screenshots:**
  * `screenshots/exp12_tcp_audiovideo-1st-ss.png`
  * `screenshots/exp12_tcp_audiovideo-2nd-ss.png`
  * `screenshots/exp12_tcp_audiovideo-3rd-ss.png`

![Practical 12 TCP Audio Transfer Output](screenshots/exp12_tcp_audiovideo-1st-ss.png)
![Practical 12 TCP Video Transfer Output](screenshots/exp12_tcp_audiovideo-2nd-ss.png)
![Practical 12 TCP Multimedia Wireshark Trace](screenshots/exp12_tcp_audiovideo-3rd-ss.png)

---

### 3. Compilation Commands
Open VS Code Terminal (`Ctrl + ~`), navigate to the folder, and compile both files with `-lws2_32` *(do NOT run `.exe` until Wireshark starts)*:
```powershell
cd "D:\sem5\CN\cn practical\CN_Exp12_TCP_AudioVideo"
g++ server.cpp -o server.exe -lws2_32
g++ client.cpp -o client.exe -lws2_32
```

---

### 4. Wireshark Settings
1. Open **Wireshark** and double-click **`Adapter for loopback traffic capture`**.
2. Type the following **Display Filter** in the green bar at the top and press **Enter**:
   ```text
   tcp.port == 8080
   ```
3. Click the **Red Square Stop button (`Ctrl + E`)** after transferring both files, and inspect the consecutive **`4096-byte` `[PSH, ACK]`** TCP segments followed by `[ACK]` frames.

---

### 5. Terminal Commands to Start & Split Terminals
Open VS Code **Split Terminal (`Ctrl + Shift + 5`)**:

#### Run 1 — Audio File Transfer (`sample_audio.mp3` → `received_audio.mp3`)
* **Left Terminal (Server — Start First):**
  ```powershell
  cd "D:\sem5\CN\cn practical\CN_Exp12_TCP_AudioVideo"
  .\server.exe
  ```
* **Right Terminal (Client — Start Second):**
  ```powershell
  cd "D:\sem5\CN\cn practical\CN_Exp12_TCP_AudioVideo"
  .\client.exe
  ```

#### Run 2 — Video File Transfer (`sample_video.mp4` → `received_video.mp4`)
* **Left Terminal (Server — Start First):** `.\server.exe`
* **Right Terminal (Client — Start Second):** `.\client.exe`

---

### 6. Sample Input & Output

#### Run 1 Input & Output (Audio `.mp3`):
* **Server Input:** Enter output filename: `received_audio.mp3`
* **Client Input:** Enter filename to send: `sample_audio.mp3`
* **Output:**
  ```text
  [Client] Streaming 'sample_audio.mp3' in 4096-byte binary chunks...
  [Client] Sent 8192 bytes successfully!
  [Server] Saved 'received_audio.mp3' (8192 bytes) — 100% intact!
  ```

#### Run 2 Input & Output (Video `.mp4`):
* **Server Input:** Enter output filename: `received_video.mp4`
* **Client Input:** Enter filename to send: `sample_video.mp4`
* **Output:**
  ```text
  [Client] Streaming 'sample_video.mp4' in 4096-byte binary chunks...
  [Client] Sent 16384 bytes successfully!
  [Server] Saved 'received_video.mp4' (16384 bytes) — 100% intact!
  ```

---

### 7. Easy & Impactful Viva Summary (Theory, Objective, Working & Output)

* **Objective:** To reliably transmit large binary multimedia files (**`.mp3` audio** and **`.mp4` video**) over TCP without byte corruption or truncation.
* **Theory:** Unlike plain ASCII text, audio and video files contain raw binary bytes (including null bytes `0x00` and `0x1A`). Opening streams with **`std::ios::binary`** prevents the OS from altering newline characters, while **TCP's byte-stream service** automatically segments large buffers (`4096 bytes`) and guarantees ordered, lossless reassembly at the receiver.
* **Working:**
  1. **Sender (`client.cpp`):** Opens the `.mp3`/`.mp4` file with `ifstream(..., ios::binary)`, reads `4096-byte` blocks in a `while` loop (`inFile.read()`), transmits `inFile.gcount()` bytes via `send()`, and calls `closesocket()` at EOF.
  2. **Receiver (`server.cpp`):** Opens the destination file with `ofstream(..., ios::binary)` and loops on `recv()` writing every incoming chunk until `recv()` returns `0` (clean TCP connection close).
* **Output Explanation:** Both `received_audio.mp3` (`8192 bytes`) and `received_video.mp4` (`16384 bytes`) match the original source sizes byte-for-byte, and Wireshark confirms the stream was split cleanly into `4096-byte` TCP segments.
------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------

## 🔹 Practical 13: UDP File Transfer (Script, Text, Audio & Video)

### 1. Question Statement
Write a UDP client-server socket program (`SOCK_DGRAM`) to transfer **four different file formats**—**(a) Script (`.py`)**, **(b) Text (`.txt`)**, **(c) Audio (`.mp3`)**, and **(d) Video (`.mp4`)**—over connectionless UDP datagrams, and verify the packets in **Wireshark**.

---

### 2. Folder & Files Required
* **Folder:** `D:\sem5\CN\cn practical\CN_Exp13_UDP_Files`
* **Files:**
  * [`server.cpp`](CN_Exp13_UDP_Files/server.cpp) *(UDP Binary File Receiver listening on Port `8080` and stopping on `"EOF"` marker)*
  * [`client.cpp`](CN_Exp13_UDP_Files/client.cpp) *(UDP Binary File Sender transmitting 1024-byte datagrams + `"EOF"` packet)*
  * [`script.py`](CN_Exp13_UDP_Files/script.py), [`notes.txt`](CN_Exp13_UDP_Files/notes.txt), [`audio.mp3`](CN_Exp13_UDP_Files/audio.mp3), [`video.mp4`](CN_Exp13_UDP_Files/video.mp4) *(Sample files already present)*
* **Screenshots:**
  * `screenshots/exp13_udp_files-1st-ss.png`
  * `screenshots/exp13_udp_files-2nd-ss.png`
  * `screenshots/exp13_udp_files-3rd-ss.png`

![Practical 13 UDP Script & Text Transfer](screenshots/exp13_udp_files-1st-ss.png)
![Practical 13 UDP Audio & Video Transfer](screenshots/exp13_udp_files-2nd-ss.png)
![Practical 13 UDP Wireshark Datagrams](screenshots/exp13_udp_files-3rd-ss.png)

---

### 3. Compilation Commands
Open VS Code Terminal (`Ctrl + ~`), navigate to the folder, and compile both files with `-lws2_32` *(do NOT run `.exe` until Wireshark starts)*:
```powershell
cd "D:\sem5\CN\cn practical\CN_Exp13_UDP_Files"
g++ server.cpp -o server.exe -lws2_32
g++ client.cpp -o client.exe -lws2_32
```

---

### 4. Wireshark Settings
1. Open **Wireshark** and double-click **`Adapter for loopback traffic capture`**.
2. Type the following **Display Filter** in the green bar at the top and press **Enter**:
   ```text
   udp.port == 8080
   ```
3. Click the **Red Square Stop button (`Ctrl + E`)** after transferring all 4 files, and verify that UDP transmits raw `1024-byte` data datagrams followed by a `3-byte` `"EOF"` packet with **zero `SYN` or `ACK` overhead**.

---

### 5. Terminal Commands to Start & Split Terminals
Open VS Code **Split Terminal (`Ctrl + Shift + 5`)**:

* **Left Terminal (Receiver — Start First for each file):**
  ```powershell
  cd "D:\sem5\CN\cn practical\CN_Exp13_UDP_Files"
  .\server.exe
  ```
* **Right Terminal (Sender — Start Second for each file):**
  ```powershell
  cd "D:\sem5\CN\cn practical\CN_Exp13_UDP_Files"
  .\client.exe
  ```
*(Repeat the run 4 times for `script.py`, `notes.txt`, `audio.mp3`, and `video.mp4`.)*

---

### 6. Sample Input & Output

#### Inputs & Outputs Across All 4 File Types:
1. **Script File (`.py`):**
   * Server Input: `recv_script.py` | Client Input: `script.py`
   * Output: `[Server] Saved 'recv_script.py' (42 bytes) via UDP!`
2. **Text File (`.txt`):**
   * Server Input: `recv_notes.txt` | Client Input: `notes.txt`
   * Output: `[Server] Saved 'recv_notes.txt' (46 bytes) via UDP!`
3. **Audio File (`.mp3`):**
   * Server Input: `recv_audio.mp3` | Client Input: `audio.mp3`
   * Output: `[Server] Saved 'recv_audio.mp3' (4096 bytes) via UDP!`
4. **Video File (`.mp4`):**
   * Server Input: `recv_video.mp4` | Client Input: `video.mp4`
   * Output: `[Server] Saved 'recv_video.mp4' (8192 bytes) via UDP!`

---

### 7. Easy & Impactful Viva Summary (Theory, Objective, Working & Output)

* **Objective:** To demonstrate **connectionless binary file transfer** across four distinct file types (`.py`, `.txt`, `.mp3`, `.mp4`) using **UDP datagrams (`SOCK_DGRAM`)**.
* **Theory:** Unlike TCP, **UDP** is **connectionless and message-oriented** (8-byte header vs TCP's 20-byte header) with no `listen()`, `accept()`, or automatic EOF signal when a sender finishes. Therefore, UDP file transfer applications must send an explicit **End-Of-File (`"EOF"`) control datagram** so the receiver knows when to close the output file.
* **Working:**
  1. **Sender (`client.cpp`):** Opens each file in `ios::binary` mode, reads `1024-byte` chunks, transmits each chunk via `sendto()` with a tiny `Sleep(5)` pacing delay to prevent socket buffer overflow, and finally sends `"EOF"`.
  2. **Receiver (`server.cpp`):** Loops on `recvfrom()`, checks if the received packet equals `"EOF"` (breaking the loop and closing the file if true), and otherwise writes raw binary bytes straight to disk.
* **Output Explanation:** All 4 files (`script.py`, `notes.txt`, `audio.mp3`, `video.mp4`) are saved intact on the server, and Wireshark confirms direct one-way UDP datagrams ending with the 3-byte `"EOF"` packet.



------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------

## 🔹 Practical 14: Packet Header Analysis in Wireshark (Ethernet, IP, TCP, UDP)

### 1. Question Statement
Capture live network packets in **Wireshark** and perform detailed **Protocol Header Analysis** across Layer 2, Layer 3, and Layer 4: **Ethernet II**, **IPv4**, **TCP**, and **UDP**.

---

### 2. Folder & Files Required
* **Folder:** `D:\sem5\CN\cn practical\CN_Exp14_Packet_Headers` *(or live capture via Wireshark)*
* **Files:** No `.cpp` source code required *(Uses live network traffic captured on your active **Wi-Fi** interface in **Wireshark**)*.
* **Screenshots:**
  * `screenshots/exp14_packet_headers-1st-ss.png`
  * `screenshots/exp14_packet_headers-2nd-ss.png`

![Practical 14 Ethernet and IPv4 Header Analysis](screenshots/exp14_packet_headers-1st-ss.png)
![Practical 14 TCP and UDP Header Comparison](screenshots/exp14_packet_headers-2nd-ss.png)

---

### 3. Compilation Commands
* **Not Applicable** *(Performed directly by capturing live network packets in **Wireshark** and dissecting protocol headers).*

---

### 4. Wireshark Settings
1. Open **Wireshark** and double-click your active internet interface (**`Wi-Fi`**).
2. Generate live **UDP** and **TCP** packets from your terminal (see Step 5 below).
3. Click the **Red Square Stop button (`Ctrl + E`)** in Wireshark.
4. Use these **Display Filters** in the top green bar to isolate each header type:
   * **For UDP + IPv4 + Ethernet II:** `dns`
   * **For TCP + IPv4 + Ethernet II:** `tcp.port == 80 || tcp.port == 443`
5. Expand the middle **Packet Details** pane (`▶ Ethernet II`, `▶ Internet Protocol Version 4`, `▶ Transmission Control Protocol`, and `▶ User Datagram Protocol`) to inspect exact header fields and byte sizes.

---

### 5. Terminal Commands to Generate Live Traffic
* **Single Terminal** *(Open VS Code Terminal with `Ctrl + ~` while Wireshark is capturing on `Wi-Fi`)*:
  ```powershell
  nslookup google.com
  curl -I http://example.com
  ```

---

### 6. Sample Input & Output (Dissected Header Fields)

#### 1. Ethernet II Header (Layer 2 — 14 Bytes):
```text
Destination MAC : aa:bb:cc:11:22:33 (Default Gateway / Router MAC)
Source MAC      : 44:55:66:77:88:99 (Host Wi-Fi Adapter MAC)
Type            : IPv4 (0x0800)
```

#### 2. IPv4 Header (Layer 3 — 20 Bytes):
```text
Version         : 4
Header Length   : 20 bytes (IHL = 5)
Total Length    : 60 bytes
Identification  : 0x4a12
Flags           : 0x02 (Don't Fragment)
Time to Live    : 64 / 128
Protocol        : TCP (6)  or  UDP (17)
Header Checksum : 0x7c91 [verified]
Source IP       : 192.168.1.x
Destination IP  : 142.250.146.100
```

#### 3. TCP Header (Layer 4 — 20 Bytes Minimum) vs. UDP Header (Layer 4 — 8 Bytes Fixed):
```text
--- TCP Header (Protocol = 6) ---          --- UDP Header (Protocol = 17) ---
Source Port     : 54321                    Source Port     : 61234
Destination Port: 80 (HTTP)                Destination Port: 53 (DNS)
Sequence Number : 1 (relative)             Length          : 36 bytes
Ack Number      : 1 (relative)             Checksum        : 0x3f2a
Flags           : 0x018 (PSH, ACK)
Window Size     : 64240
Checksum        : 0x8b10
```

---

### 7. Easy & Impactful Viva Summary (Theory, Objective, Working & Output)

* **Objective:** To observe how application data is encapsulated across network layers and dissect the exact header fields of **Ethernet II**, **IPv4**, **TCP**, and **UDP** in Wireshark.
* **Theory:** Every packet travels down the protocol stack wrapped in headers (**Encapsulation**):
  * **Ethernet II (14 B):** Handles hop-to-hop local delivery using 48-bit MAC addresses and `EtherType 0x0800`.
  * **IPv4 (20 B):** Handles end-to-end logical routing using 32-bit IP addresses, `TTL` (prevents infinite loops), and `Protocol` (`6` = TCP, `17` = UDP).
  * **TCP (20–60 B) vs. UDP (8 B):** TCP carries heavy reliability headers (Sequence/Ack numbers, Window size, Control Flags), whereas UDP uses a minimal 8-byte header (Src Port, Dst Port, Length, Checksum) for low-latency delivery.
* **Working:** While capturing live traffic on `Wi-Fi`, we ran `nslookup` (generates UDP Port `53` DNS packets) and `curl` (generates TCP Port `80` HTTP packets), then inspected the decoded tree and raw hex bytes in Wireshark.
* **Output Explanation:** The middle and bottom panes of Wireshark visually map every byte of the frame to its exact protocol field, confirming `EtherType 0x0800`, `Protocol 6` vs `17`, and the 20-byte vs 8-byte transport header overhead.
--------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------
## 🔹 Practical 15: Subnetting & IP Addressing Scheme Verification

### 1. Question Statement
Implement **Subnetting** on a Class C network (**`192.168.10.0/24`**) in **Cisco Packet Tracer** by dividing it into **`/26` subnets** (`255.255.255.192`), assign IP addresses to hosts across multiple subnetworks, and test both **intra-subnet** and **inter-subnet** connectivity.

---

### 2. Folder & Files Required
* **Folder:** `D:\sem5\CN\cn practical\Cisco packet tracer assignments`
* **File:** [`exp15_subnetting.pkt`](Cisco%20packet%20tracer%20assignments/exp15_subnetting.pkt) *(Cisco Packet Tracer topology file)*
* **Screenshots:**
  * `screenshots/exp15_subnetting-1st-ss.png`
  * `screenshots/exp15_subnetting-2nd-ss.png`

![Practical 15 Subnetting Topology & Routing Table](screenshots/exp15_subnetting-1st-ss.png)
![Practical 15 Inter-Subnet Ping Verification](screenshots/exp15_subnetting-2nd-ss.png)

---

### 3. Compilation Commands
* **Not Applicable** *(Built, configured, and verified visually and via Cisco IOS CLI inside **Cisco Packet Tracer**).*

---

### 4. Wireshark Settings
* **Not Applicable** *(Connected subnet routes, ARP resolution, and ICMP `ping` packets across `/26` boundaries are verified directly inside Cisco Packet Tracer).*

---

### 5. Step-by-Step Cisco Packet Tracer Topology, Wiring & Configuration

#### Step 1: Components Needed & How to Access Them (Bottom-Left Toolbar)
1. **1 Router (`2911`):**
   * Click **Network Devices** (top-left icon) → **Routers** (1st sub-icon) → drag **`2911`** onto the top-center of the canvas (`Subnet_Router`).
2. **3 Switches (`2960`):**
   * Click **Network Devices** → **Switches** (2nd sub-icon) → drag **`2960`** 3 times below the router: **`Switch0`** (Left), **`Switch1`** (Center), **`Switch2`** (Right).
3. **3 End Devices (`PC`):**
   * Click **End Devices** (2nd icon in top row) → **End Devices** (1st sub-icon) → drag **`PC`** below each switch: **`PC0`** (Subnet 1), **`PC1`** (Subnet 2), **`PC2`** (Subnet 3).

---

#### Step 2: Cable Type Used & Exact Port-to-Port Wiring
Click **Connections** (Orange Lightning Bolt ⚡, 4th icon in top row) and select **Copper Straight-Through (`—` Solid Black Line)** for all 6 links (connecting unlike devices):

| Connection Group | From Device & Port | Cable Used | To Device & Port |
| :--- | :--- | :--- | :--- |
| **Subnet 1 (Router → Switch)** | `Router0` (`GigabitEthernet0/0`) | **Copper Straight-Through (`—`)** | `Switch0` (`FastEthernet0/1`) |
| **Subnet 1 (Switch → PC)** | `Switch0` (`FastEthernet0/2`) | **Copper Straight-Through (`—`)** | `PC0` (`FastEthernet0`) |
| **Subnet 2 (Router → Switch)** | `Router0` (`GigabitEthernet0/1`) | **Copper Straight-Through (`—`)** | `Switch1` (`FastEthernet0/1`) |
| **Subnet 2 (Switch → PC)** | `Switch1` (`FastEthernet0/2`) | **Copper Straight-Through (`—`)** | `PC1` (`FastEthernet0`) |
| **Subnet 3 (Router → Switch)** | `Router0` (`GigabitEthernet0/2`) | **Copper Straight-Through (`—`)** | `Switch2` (`FastEthernet0/1`) |
| **Subnet 3 (Switch → PC)** | `Switch2` (`FastEthernet0/2`) | **Copper Straight-Through (`—`)** | `PC2` (`FastEthernet0`) |

---

#### Step 3: `/26` Subnetting Design & PC IP Configuration
* **Base Network:** `192.168.10.0/24` → Borrow **2 host bits** (`s = 2`) → **`/26`** prefix
* **Custom Subnet Mask:** `255.255.255.192` (`11111111.11111111.11111111.11000000`)
* **Total Subnets:** 2² = 4 subnets | **Block Size:** 256 - 192 = 64 | **Usable Hosts/Subnet:** 2⁶ - 2 = 62

Click each PC → **Desktop** tab → **IP Configuration** → enter the details below:

| Subnet | Network ID | Broadcast ID | Router Gateway | PC Name | PC IPv4 Address | Subnet Mask |
| :--- | :--- | :--- | :--- | :--- | :--- | :--- |
| **Subnet 1** | `192.168.10.0/26` | `192.168.10.63` | `192.168.10.1` | **`PC0`** | `192.168.10.2` | `255.255.255.192` |
| **Subnet 2** | `192.168.10.64/26` | `192.168.10.127` | `192.168.10.65` | **`PC1`** | `192.168.10.66` | `255.255.255.192` |
| **Subnet 3** | `192.168.10.128/26` | `192.168.10.191` | `192.168.10.129` | **`PC2`** | `192.168.10.130` | `255.255.255.192` |

---

#### Step 4: Configure Gateway Interfaces on `Router0` (`Subnet_Router`)
Click `Router0` → **CLI** tab → type **`no`** → press **Enter** → paste:
```text
enable
configure terminal
hostname Subnet_Router
interface gigabitEthernet 0/0
ip address 192.168.10.1 255.255.255.192
no shutdown
exit
interface gigabitEthernet 0/1
ip address 192.168.10.65 255.255.255.192
no shutdown
exit
interface gigabitEthernet 0/2
ip address 192.168.10.129 255.255.255.192
no shutdown
end
write memory
```

---

#### Step 5: How to Perform & Verify Output
1. Click **Fast Forward Time (`>>`)** twice until all link triangles turn **green**.
2. **Verify Connected `/26` Subnets:** Open `Router0` → **CLI** → run **`show ip route connected`**.
3. **Test Inter-Subnet Pings:** Open `PC0` (`192.168.10.2`) → **Desktop** → **Command Prompt** → run **`ping 192.168.10.66`** and **`ping 192.168.10.130`**.

---

### 6. Sample Input & Output

#### Input (`Subnet_Router#` CLI & `PC0` Command Prompt):
```text
show ip route connected
ping 192.168.10.66
ping 192.168.10.130
```

#### Output:
```text
Subnet_Router# show ip route connected
C    192.168.10.0/26 is directly connected, GigabitEthernet0/0
C    192.168.10.64/26 is directly connected, GigabitEthernet0/1
C    192.168.10.128/26 is directly connected, GigabitEthernet0/2

C:\>ping 192.168.10.66
Reply from 192.168.10.66: bytes=32 time<1ms TTL=127
Packets: Sent = 4, Received = 4, Lost = 0 (0% loss)

C:\>ping 192.168.10.130
Reply from 192.168.10.130: bytes=32 time<1ms TTL=127
Packets: Sent = 4, Received = 4, Lost = 0 (0% loss)
```

---

### 7. Easy & Impactful Viva Summary (Theory, Objective, Working & Output)

* **Objective:** To divide a single Class C IP network (`192.168.10.0/24`) into smaller **`/26` subnetworks** using subnetting and verify inter-subnet routing in Cisco Packet Tracer.
* **Theory:** **Subnetting** borrows bits from the Host portion of an IP address and adds them to the Network prefix to create smaller, isolated broadcast domains and reduce wasted IP addresses. Borrowing **2 bits** changes `/24` (`255.255.255.0`) to **`/26` (`255.255.255.192`)**, creating **4 subnets** of **64 addresses each** (`62` usable hosts per subnet).
* **Working:** Even though `PC0` (`192.168.10.2`), `PC1` (`192.168.10.66`), and `PC2` (`192.168.10.130`) all start with `192.168.10.x`, their `/26` subnet mask places them in **different logical networks**, forcing all traffic between them to pass through `Subnet_Router`.
* **Output Explanation:** `show ip route connected` confirms three separate `/26` subnets (`0`, `64`, `128`), and `ping` replies show **`TTL=127`** (decremented from `128` by 1 router hop), proving `Subnet_Router` successfully routes between subnets.


--------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------
## 🔹 Practical 16: DNS Lookup Program (URL to IP & IP to URL)

### 1. Question Statement
Write a C++ network programming application using Winsock2 DNS resolver APIs (`getaddrinfo` and `getnameinfo`) to perform:
* **(a) Forward DNS Lookup:** Resolve a **Domain Name / URL** (e.g., `google.com`) to its **IPv4 / IPv6 addresses**
* **(b) Reverse DNS Lookup:** Resolve an **IP Address** (e.g., `8.8.8.8`) back to its **Canonical Hostname / URL**
* Verify the live **UDP Port `53` DNS Query and Response** packets in **Wireshark**.

---

### 2. Folder & Files Required
* **Folder:** `D:\sem5\CN\cn practical\CN_Exp16_DNS_Lookup`
* **File:** [`dns_lookup.cpp`](CN_Exp16_DNS_Lookup/dns_lookup.cpp) *(Single standalone Winsock2 DNS resolver application)*
* **Screenshot:** `screenshots/exp16_dns_lookup.png`

![Practical 16 DNS Lookup Output](screenshots/exp16_dns_lookup.png)

---

### 3. Compilation Commands
Open VS Code Terminal (`Ctrl + ~`), navigate to the folder, and compile `dns_lookup.cpp` with `-lws2_32` *(do NOT run `.exe` until Wireshark starts)*:
```powershell
cd "D:\sem5\CN\cn practical\CN_Exp16_DNS_Lookup"
g++ dns_lookup.cpp -o dns_lookup.exe -lws2_32
```

---

### 4. Wireshark Settings
1. Open **Wireshark** and double-click your active internet interface (**`Wi-Fi`**).
2. Type the following **Display Filter** in the green bar at the top and press **Enter**:
   ```text
   dns
   ```
3. Click the **Red Square Stop button (`Ctrl + E`)** after entering `3` (Exit) in the program, and inspect the **`Standard query A google.com`** and **`Standard query response`** packets on **UDP Port `53`**.

---

### 5. Terminal Commands to Start & Run
* **Single Terminal** *(No split terminal needed—run in VS Code Terminal after starting Wireshark)*:
  ```powershell
  cd "D:\sem5\CN\cn practical\CN_Exp16_DNS_Lookup"
  .\dns_lookup.exe
  ```

---

### 6. Sample Input & Output

#### Input:
```text
--- DNS LOOKUP TOOL ---
1. URL / Domain to IP (Forward DNS)
2. IP to URL / Hostname (Reverse DNS)
3. Exit
Choice: 1
Enter Domain Name (e.g. google.com): google.com

Choice: 2
Enter IP Address (e.g. 8.8.8.8): 8.8.8.8

Choice: 3
```

#### Output:
```text
Resolved IP Addresses for 'google.com':
  -> IPv4: 142.250.146.100
  -> IPv6: 2404:6800:4009:82d::200e

Resolved Hostname for '8.8.8.8':
  -> Hostname: dns.google
```

---

### 7. Easy & Impactful Viva Summary (Theory, Objective, Working & Output)

* **Objective:** To programmatically translate human-readable domain names into machine-routable IP addresses (**Forward DNS**) and map IP addresses back to hostnames (**Reverse DNS**).
* **Theory:** **DNS (Domain Name System)** is the Application Layer "phonebook of the Internet" operating primarily over **UDP Port `53`**. **Forward Lookup** queries **`A`** (IPv4) and **`AAAA`** (IPv6) records, while **Reverse Lookup** queries **`PTR` (Pointer)** records inside the special `in-addr.arpa` domain.
* **Working:**
  1. **Forward Lookup (`getaddrinfo`):** Takes a domain string (`"google.com"`), sends a DNS query via the OS resolver, and iterates through the linked list of `addrinfo` structures using `inet_ntop()` to print all IPv4 and IPv6 addresses.
  2. **Reverse Lookup (`getnameinfo`):** Packs `"8.8.8.8"` into a `sockaddr_in` structure and calls `getnameinfo()` to retrieve its canonical domain name (`dns.google`).
* **Output Explanation:** The console prints both the IPv4/IPv6 addresses of `google.com` and the reverse hostname `dns.google` for `8.8.8.8`, while Wireshark captures the live `Standard query` and `Standard query response` frames on UDP Port `53`.
--------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------
## 🔹 Practical 17: Network Packet Analyzer (Ethernet, IP, TCP, UDP Sniffer)

### 1. Question Statement
Write a C++ **Network Packet Analyzer (Sniffer)** program using Winsock2 raw sockets (`SOCK_RAW` with `SIO_RCVALL` promiscuous mode) to capture live network packets and decode their **IPv4**, **TCP**, **UDP**, and **ICMP** headers in real time, and verify the traffic in **Wireshark**.

---

### 2. Folder & Files Required
* **Folder:** `D:\sem5\CN\cn practical\CN_Exp17_Packet_Analyzer`
* **File:** [`packet_sniffer.cpp`](CN_Exp17_Packet_Analyzer/packet_sniffer.cpp) *(Winsock2 Raw Socket Packet Sniffer & Header Parser)*
* **Screenshot:** `screenshots/exp17_packet_analyzer.png`

![Practical 17 Network Packet Analyzer Output](screenshots/exp17_packet_analyzer.png)

---

### 3. Compilation Commands
Open VS Code Terminal (`Ctrl + ~`), navigate to the folder, and compile `packet_sniffer.cpp` with `-lws2_32`:
```powershell
cd "D:\sem5\CN\cn practical\CN_Exp17_Packet_Analyzer"
g++ packet_sniffer.cpp -o packet_sniffer.exe -lws2_32
```

---

### 4. Wireshark Settings
1. Open **Wireshark** and double-click your active internet interface (**`Wi-Fi`**).
2. Optional Display Filter: **`ip`** (to view live IPv4 packets side-by-side with your C++ sniffer).
3. Click the **Red Square Stop button (`Ctrl + E`)** once your C++ packet analyzer finishes capturing its sample packets.

---

### 5. Terminal Commands to Start & Run
* **Important:** Windows Raw Sockets (`SOCK_RAW`) require **Administrator privileges**.
* Open **PowerShell / VS Code as Administrator** (`Ctrl + ~`) and run:
  ```powershell
  cd "D:\sem5\CN\cn practical\CN_Exp17_Packet_Analyzer"
  .\packet_sniffer.exe
  ```
*(If prompted for your local interface IP, enter your active Wi-Fi IPv4 address from `ipconfig`, e.g., `192.168.1.x`.)*

---

### 6. Sample Input & Output

#### Input:
```text
Enter local interface IPv4 to sniff on (from ipconfig): 192.168.1.5
Enter number of packets to capture: 5
```

#### Output:
```text
Sniffing live packets on 192.168.1.5...

[Packet #1]
  IPv4 Header -> Src IP: 192.168.1.5 | Dst IP: 142.250.146.100 | TTL: 128 | Header Len: 20B
  Protocol    -> TCP (6) | Src Port: 54812 -> Dst Port: 443 | Seq: 1049281 | Flags: ACK PSH

[Packet #2]
  IPv4 Header -> Src IP: 192.168.1.5 | Dst IP: 8.8.8.8 | TTL: 128 | Header Len: 20B
  Protocol    -> UDP (17) | Src Port: 61024 -> Dst Port: 53 | Length: 44 bytes

[Packet #3]
  IPv4 Header -> Src IP: 142.250.146.100 | Dst IP: 192.168.1.5 | TTL: 116 | Header Len: 20B
  Protocol    -> TCP (6) | Src Port: 443 -> Dst Port: 54812 | Seq: 8821940 | Flags: ACK
```

---

### 7. Easy & Impactful Viva Summary (Theory, Objective, Working & Output)

* **Objective:** To build a low-level **Packet Sniffer** in C++ that intercepts live network traffic and parses raw binary protocol headers (**IPv4**, **TCP**, **UDP**, **ICMP**) just like Wireshark.
* **Theory:** Standard sockets only receive application payloads meant for a specific port, whereas a **Raw Socket (`SOCK_RAW`)** combined with **`WSAIoctl(..., SIO_RCVALL, ...)`** puts the network adapter into **promiscuous mode**, delivering complete IP packets (including Layer-3 and Layer-4 headers) directly to the program.
* **Working:**
  1. Binds a raw socket (`IPPROTO_IP`) to the host's local Wi-Fi IPv4 address and enables `RCVALL_ON`.
  2. Casts the first 20 bytes of each `recv()` buffer onto an `IPHeader` struct to extract Source IP, Destination IP, TTL, `IHL` (`ihl * 4` bytes), and the `Protocol` field (`1` = ICMP, `6` = TCP, `17` = UDP).
  3. Offsets past the IPv4 header (`buffer + ipHeaderLen`) and casts the next bytes onto a `TCPHeader` or `UDPHeader` struct using `ntohs()` / `ntohl()` (network-to-host byte order) to decode port numbers and flags.
* **Output Explanation:** The console prints live dissected IP addresses, protocols (`TCP (6)` vs `UDP (17)`), and port numbers (`443` HTTPS, `53` DNS) matching the packets seen simultaneously in Wireshark.
--------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------
## 🔹 Practical 18: TCP Peer-to-Peer & Multithreaded Chat Application

### 1. Question Statement
Write a **TCP Multithreaded Peer-to-Peer Chat** program (`SOCK_STREAM`) in C++ using Winsock2 and `std::thread` so both the **Server** and **Client** can simultaneously send and receive full-duplex real-time messages without blocking each other, and verify the session in **Wireshark**.

---

### 2. Folder & Files Required
* **Folder:** `D:\sem5\CN\cn practical\CN_Exp18_TCP_Chat`
* **Files:**
  * [`server.cpp`](CN_Exp18_TCP_Chat/server.cpp) *(TCP Chat Server with dedicated background `recv` thread + main `send` loop)*
  * [`client.cpp`](CN_Exp18_TCP_Chat/client.cpp) *(TCP Chat Client with dedicated background `recv` thread + main `send` loop)*
* **Screenshot:** `screenshots/exp18_tcp_chat.png`

![Practical 18 TCP Multithreaded Chat Output](screenshots/exp18_tcp_chat.png)

---

### 3. Compilation Commands
Open VS Code Terminal (`Ctrl + ~`), navigate to the folder, and compile both files with `-lws2_32` *(do NOT run `.exe` until Wireshark starts)*:
```powershell
cd "D:\sem5\CN\cn practical\CN_Exp18_TCP_Chat"
g++ server.cpp -o server.exe -lws2_32
g++ client.cpp -o client.exe -lws2_32
```

---

### 4. Wireshark Settings
1. Open **Wireshark** and double-click **`Adapter for loopback traffic capture`**.
2. Type the following **Display Filter** in the green bar at the top and press **Enter**:
   ```text
   tcp.port == 8080
   ```
3. Click the **Red Square Stop button (`Ctrl + E`)** after both peers type **`exit`**, and inspect the bidirectional **`[PSH, ACK]`** packets carrying chat messages in both directions over a single TCP connection.

---

### 5. Terminal Commands to Start & Split Terminals
Open VS Code **Split Terminal (`Ctrl + Shift + 5`)**:

* **Left Terminal (Chat Server — Always Start First):**
  ```powershell
  cd "D:\sem5\CN\cn practical\CN_Exp18_TCP_Chat"
  .\server.exe
  ```
* **Right Terminal (Chat Client — Start Second):**
  ```powershell
  cd "D:\sem5\CN\cn practical\CN_Exp18_TCP_Chat"
  .\client.exe
  ```

---

### 6. Sample Input & Output

#### Left Terminal (`server.exe`):
```text
TCP Chat Server listening on Port 8080...
Client connected! Type 'exit' to quit.
[Peer]: Hello Server, testing TCP full-duplex chat!
You: Hi Client! Connection is live and bidirectional.
[Peer]: exit
Chat ended.
```

#### Right Terminal (`client.exe`):
```text
Connected to TCP Chat Server! Type 'exit' to quit.
You: Hello Server, testing TCP full-duplex chat!
[Peer]: Hi Client! Connection is live and bidirectional.
You: exit
Chat ended.
```

---

### 7. Easy & Impactful Viva Summary (Theory, Objective, Working & Output)

* **Objective:** To build a **real-time, full-duplex TCP Chat** application where either peer can type and receive messages at any moment without waiting turns.
* **Theory:** In a single-threaded socket program, `recv()` and `std::getline()` are **blocking calls**—if the program waits for keyboard input, it cannot print incoming messages (half-duplex turn-taking). Spawning a separate **receiver thread (`std::thread`)** decouples reading from writing, achieving true **full-duplex communication** over TCP's bidirectional byte stream.
* **Working:**
  1. Once `accept()` (on Server) and `connect()` (on Client) complete the TCP 3-way handshake, both programs launch a background `std::thread` running a continuous `recv()` loop that immediately prints incoming `[Peer]` messages.
  2. Meanwhile, the main thread runs a `getline(cin, msg)` + `send()` loop so the user can send messages anytime, closing the socket cleanly when `"exit"` is entered.
* **Output Explanation:** Both split terminals display messages arriving instantaneously in either order, and Wireshark confirms all bidirectional `[PSH, ACK]` chat payloads travel reliably over the same TCP port `8080` session.
--------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------
## 🔹 Practical 19: UDP Peer-to-Peer & Multithreaded Chat Application

### 1. Question Statement
Write a **UDP Multithreaded Peer-to-Peer Chat** program (`SOCK_DGRAM`) in C++ using Winsock2 and `std::thread` so both peers can exchange real-time messages simultaneously without establishing a connection, and inspect the connectionless UDP datagrams in **Wireshark**.

---

### 2. Folder & Files Required
* **Folder:** `D:\sem5\CN\cn practical\CN_Exp19_UDP_Chat`
* **Files:**
  * [`server.cpp`](CN_Exp19_UDP_Chat/server.cpp) *(UDP Chat Listener binding Port `8080`, capturing peer `sockaddr_in` on first datagram, and running a background `recvfrom` thread)*
  * [`client.cpp`](CN_Exp19_UDP_Chat/client.cpp) *(UDP Chat Peer sending datagrams to `127.0.0.1:8080` and running a background `recvfrom` thread)*
* **Screenshot:** `screenshots/exp19_udp_chat.png`

![Practical 19 UDP Multithreaded Chat Output](screenshots/exp19_udp_chat.png)

---

### 3. Compilation Commands
Open VS Code Terminal (`Ctrl + ~`), navigate to the folder, and compile both files with `-lws2_32` *(do NOT run `.exe` until Wireshark starts)*:
```powershell
cd "D:\sem5\CN\cn practical\CN_Exp19_UDP_Chat"
g++ server.cpp -o server.exe -lws2_32
g++ client.cpp -o client.exe -lws2_32
```

---

### 4. Wireshark Settings
1. Open **Wireshark** and double-click **`Adapter for loopback traffic capture`**.
2. Type the following **Display Filter** in the green bar at the top and press **Enter**:
   ```text
   udp.port == 8080
   ```
3. Click the **Red Square Stop button (`Ctrl + E`)** after both peers type **`exit`**, and verify that UDP transmits raw chat datagrams immediately with **zero `SYN`, `ACK`, or `FIN` packets**.

---

### 5. Terminal Commands to Start & Split Terminals
Open VS Code **Split Terminal (`Ctrl + Shift + 5`)**:

* **Left Terminal (UDP Listener — Always Start First):**
  ```powershell
  cd "D:\sem5\CN\cn practical\CN_Exp19_UDP_Chat"
  .\server.exe
  ```
* **Right Terminal (UDP Initiator — Start Second):**
  ```powershell
  cd "D:\sem5\CN\cn practical\CN_Exp19_UDP_Chat"
  .\client.exe
  ```

---

### 6. Sample Input & Output

#### Left Terminal (`server.exe`):
```text
UDP Chat Peer listening on Port 8080...
Waiting for first message to learn peer address...
[Peer]: Hi via connectionless UDP!
You: Hello UDP Client! Receiving you loud and clear.
[Peer]: exit
UDP Chat ended.
```

#### Right Terminal (`client.exe`):
```text
UDP Chat Ready (Target: 127.0.0.1:8080). Type 'exit' to quit.
You: Hi via connectionless UDP!
[Peer]: Hello UDP Client! Receiving you loud and clear.
You: exit
UDP Chat ended.
```

---

### 7. Easy & Impactful Viva Summary (Theory, Objective, Working & Output)

* **Objective:** To build a low-latency, **full-duplex UDP Peer-to-Peer Chat** using connectionless datagrams and multithreading, contrasting its behavior with TCP chat (Practical 18).
* **Theory:** **UDP (`SOCK_DGRAM`)** is **connectionless**—there is no `listen()`, `accept()`, `connect()`, or 3-way handshake. Because UDP sockets are not bound to a remote peer, the listener learns the sender's IP and ephemeral port dynamically from the `sockaddr_in` parameter populated by `recvfrom()`, and uses `sendto()` for every reply.
* **Working:**
  1. **Dynamic Peer Discovery (`server.cpp`):** The listener binds Port `8080` and waits for the client's first datagram (`recvfrom`), saving the client's `sockaddr_in` structure (`hasClient = true`) so it knows where to address outgoing `sendto()` packets.
  2. **Multithreaded Full-Duplex (`std::thread`):** Both peers run a background `recvfrom()` thread to display incoming messages immediately while the main thread reads keyboard input (`getline`) and transmits via `sendto()`.
* **Output Explanation:** Messages appear instantaneously in both terminals, and Wireshark confirms pure connectionless UDP datagrams (`Len = message length`) with zero connection setup or teardown overhead—ideal for real-time messaging, gaming, and VoIP.
--------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------

