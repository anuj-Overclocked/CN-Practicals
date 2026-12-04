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







