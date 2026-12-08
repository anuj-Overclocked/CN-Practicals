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


Here is your complete, exam-ready answer sheet format for Practical 1 (Line Coding Schemes)—structured cleanly with all 6 headings, pseudocode, waveform comparison diagram, and sample input & output table so you can write it directly on your exam sheet and explain every signal transition confidently during your viva:

1. Aim / Problem Statement

To write a C++/Java program to simulate and display digital-to-digital Line Coding Schemes:
(a) Unipolar NRZ and Polar NRZ-L,
(b) Polar NRZ-I (NRZ Inverted) and Bipolar AMI (Alternate Mark Inversion), and
(c) Manchester Encoding and Differential Manchester Encoding.

2. Theory & OSI Layer

• OSI / TCP-IP Layer: Physical Layer (Layer 1).
• What is Line Coding? The process of converting binary digital data (0s and 1s) into digital voltage signals (+1, 0, -1) for transmission over a physical medium.
• Encoding Rules for All 6 Schemes:
	1. Unipolar NRZ: Uses only one polarity—1 → +1 (High), 0 → 0 (Zero). (Suffers from DC component & loss of synchronization on long runs).
	2. Polar NRZ-L (Level): Voltage level directly represents the bit—1 → +1, 0 → -1 (or vice versa).
	3. Polar NRZ-I (Inverted): Uses transitions—1 → Invert (flip) voltage, 0 → No change (keep previous level).
	4. Bipolar AMI (Alternate Mark Inversion): Uses 3 voltage levels (+1, 0, -1)—0 → 0 (Zero), while 1 → Alternates between +1 and -1 (eliminates DC component).
	5. Manchester Encoding: Combines clock + data with a mid-bit transition in every bit—0 → High-to-Low (+1 to -1), 1 → Low-to-High (-1 to +1).
	6. Differential Manchester: Always has a mid-bit transition for clocking, while the start of the bit encodes data—0 → Transition (invert) at start of bit, 1 → No transition at start of bit.

3. Algorithm & Pseudocode


Step-by-Step Working:

1. Input Binary String: Read a binary bit sequence from the user (e.g., 10110010) and validate that every character is '0' or '1'.
2. Encode Single-Level / Transition Schemes: Loop through each bit to compute signal levels for Unipolar NRZ, Polar NRZ-L, Polar NRZ-I (tracking currentLevel), and Bipolar AMI (toggling lastOne = -lastOne on every '1').
3. Encode Biphase (Split-Bit) Schemes: For Manchester and Differential Manchester, split each bit interval into two half-bit time slots ([firstHalf, secondHalf]) showing the exact mid-bit voltage transition.
4. Display Output: Print the encoded voltage level sequence (+1, 0, -1) cleanly for each of the 6 schemes.

Pseudocode:

text
BEGIN LineCodingSimulation
    INPUT binaryString                           // e.g., "10110010"

    // 1. Unipolar NRZ ('1' -> +1, '0' -> 0)
    FOR EACH bit IN binaryString DO
        PRINT (bit == '1') ? "+1" : "0"
    END FOR

    // 2. Polar NRZ-L ('1' -> +1, '0' -> -1)
    FOR EACH bit IN binaryString DO
        PRINT (bit == '1') ? "+1" : "-1"
    END FOR

    // 3. Polar NRZ-I ('1' -> Invert level, '0' -> Keep same level)
    level = +1                                   // Initial reference level
    FOR EACH bit IN binaryString DO
        IF bit == '1' THEN level = -level
        PRINT level
    END FOR

    // 4. Bipolar AMI ('0' -> 0, '1' -> Alternates +1, -1)
    lastPolarity = -1
    FOR EACH bit IN binaryString DO
        IF bit == '0' THEN
            PRINT "0"
        ELSE
            lastPolarity = -lastPolarity
            PRINT lastPolarity
        END IF
    END FOR

    // 5. Manchester ('0' -> [+1, -1], '1' -> [-1, +1])
    FOR EACH bit IN binaryString DO
        IF bit == '0' THEN PRINT "[+1, -1]"
        ELSE PRINT "[-1, +1]"
    END FOR

    // 6. Differential Manchester ('0' -> Invert at start, '1' -> Same at start; always flip mid-bit)
    curr = +1                                    // Previous second-half level
    FOR EACH bit IN binaryString DO
        IF bit == '0' THEN curr = -curr          // Transition at bit boundary
        firstHalf = curr
        secondHalf = -curr                       // Mandatory mid-bit clock transition
        PRINT "[" + firstHalf + ", " + secondHalf + "]"
        curr = secondHalf
    END FOR
END LineCodingSimulation
Use code with caution.

4. Diagram / Line Coding Signal Waveforms (Input: 1  0  1  1  0)

text
Input Bits:        1       0       1       1       0
                 +---+           +---+   +---+
Unipolar NRZ:    |   |           |   |   |   |
                 +   +-----------+   +---+   +-----------  (0V baseline)

                 +---+           +---+   +---+
Polar NRZ-L:     |   |           |   |   |   |
                 +---+-----------+---+---+---+-----------  (0V)

                     |           |           |
                     +-----------+           +-----------  (-V)

                                 +---+
Polar NRZ-I:                     |   |
                 +---------------+---+-------------------  (0V)

                 |               |   |
                 +---------------+   +-------------------  (-V) (Inverts on '1')

                 +---+                   +---+
Bipolar AMI:     |   |                   |   |
                 +   +-----------+   +---+   +-----------  (0V)

                                 |   |
                                 +---+                     (-V) ('1' alternates +V/-V)

                     +---+   +---+   +---+   +---+
Manchester:          |   |   |   |   |   |   |   |
                 ----+---+---+---+---+---+---+---+-------  (0V)
                 +---+   +---+   +---+   +---+   +---+     ('1': -V->+V, '0': +V->-V)

                 +---+       +---+   +---+       +---+
Diff Manchester: |   |       |   |   |   |       |   |
                 +---+---+---+---+---+---+---+---+---+---  (0V)
                     +---+---+           +---+---+         ('0': start flip, '1': no start flip)
Use code with caution.

5. Sample Input & Output


Sample Input:

text
Enter Binary Sequence: 10110010
Use code with caution.

Sample Output Table:


Line Coding Scheme	Encoding Rule Summary	Encoded Voltage Levels (1 0 1 1 0 0 1 0)
1. Unipolar NRZ	1 → +1, 0 → 0	+1   0   +1   +1   0   0   +1   0
2. Polar NRZ-L	1 → +1, 0 → -1	+1  -1   +1   +1  -1  -1   +1  -1
3. Polar NRZ-I (init +1)	1 → Flip, 0 → Same	-1  -1   +1   -1  -1  -1   +1  +1
4. Bipolar AMI	0 → 0, 1 → +1 / -1	+1   0   -1   +1   0   0   -1   0
5. Manchester	0 → +1,-1, 1 → -1,+1	[-1,+1] [+1,-1] [-1,+1] [-1,+1] [+1,-1] [+1,-1] [-1,+1] [+1,-1]
6. Diff. Manchester (init +1)	0 → Start Flip, 1 → No Flip	[+1,-1] [+1,-1] [-1,+1] [+1,-1] [+1,-1] [+1,-1] [-1,+1] [-1,+1]

(Key Viva Point: Manchester and Differential Manchester are self-clocking because every single bit has a guaranteed transition right in the middle—used in Classic 10 Mbps Ethernet (10BASE-T) and Token Ring!)

6. Conclusion

Hence, we successfully implemented and verified Unipolar NRZ, Polar NRZ-L, Polar NRZ-I, Bipolar AMI, Manchester, and Differential Manchester line coding schemes in C++/Java and analyzed their voltage transitions.
You've covered almost the entire syllabus—send me Q16 (DNS Lookup) or any remaining practical question whenever you're ready!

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

Here is your complete, exam-ready answer sheet format for Practical 2(a)—structured cleanly with all 6 headings, hardware/command pseudocode, wired + wireless hybrid topology diagram, and a comprehensive CLI command observation table so you can write it directly on your exam sheet and explain every command to Ma'am:

1. Aim / Problem Statement

To set up a small wired and wireless network of 2 to 4 computers using a Switch and Wireless Access Point (AP) (including LAN card installation, Ethernet cabling, and IP assignment) and execute core network diagnostic commands (ping, pathping, ipconfig, arp, netstat, nbtstat, nslookup, route, tracert, and nmap).

2. Theory & OSI Layer

• OSI / TCP-IP Layers:
	• Physical Layer (Layer 1): Ethernet Cables (Cat5e/Cat6 with RJ-45 connectors) and NIC / Wireless Radio (IEEE 802.11).
		• Straight-Through Cable (T568B on both ends): Connects unlike devices (PC ↔ Switch, Switch ↔ Router).
		• Crossover Cable (T568A on one end, T568B on the other): Connects like devices directly (PC ↔ PC, Switch ↔ Switch).
	• Data Link Layer (Layer 2): Switch (forwards frames using MAC addresses) and Access Point (bridges wireless Wi-Fi clients to the wired LAN).
	• Network & Transport Layers (Layers 3 & 4): IPv4 Addressing (192.168.1.x) and CLI diagnostic utilities (ICMP, ARP, DNS, TCP/UDP state inspection).

3. Algorithm / Step-by-Step Setup & CLI Command Pseudocode


Step-by-Step Network Setup:

1. Hardware & Cabling: Verify Ethernet/Wi-Fi NIC drivers on all PCs; crimp Cat6 Straight-Through cables (T568B: Orange-White, Orange, Green-White, Blue, Blue-White, Green, Brown-White, Brown) to connect wired PCs and the Access Point to the Switch.
2. Access Point Configuration: Access the AP's web/GUI portal, set the SSID (e.g., CN_Lab_WiFi), configure WPA2-PSK security, and connect wireless laptops/PCs.
3. Assign Unique Static IPv4 Addresses: Assign unique IPs in the same subnet (192.168.1.10 to 192.168.1.13, Subnet Mask 255.255.255.0) to all 4 hosts.
4. Execute & Verify Network Commands: Open Command Prompt (cmd) / Terminal and run the 10 diagnostic commands to test reachability, MAC resolution, routing tables, DNS, and open ports.

Setup & Diagnostic Execution Pseudocode:

text
BEGIN WiredWirelessNetworkSetup
    // 1. Physical & Wireless Layer Setup
    INSTALL / VERIFY Ethernet NIC and Wi-Fi Adapter on PC0..PC3
    CONNECT PC0, PC1, and Access_Point to Switch0 via Straight-Through RJ45 Cables
    CONFIGURE Access_Point(SSID = "CN_Lab_WiFi", Security = "WPA2-PSK")
    CONNECT Wireless Laptops (PC2, PC3) to "CN_Lab_WiFi"

    // 2. Network Layer IP Assignment (Same Subnet: 192.168.1.0/24)
    ASSIGN PC0 = 192.168.1.10, PC1 = 192.168.1.11, PC2 = 192.168.1.12, PC3 = 192.168.1.13
    SET Subnet_Mask = 255.255.255.0 on all hosts

    // 3. Execute Network Diagnostic Commands on PC0
    EXECUTE "ipconfig /all"               // Verify local IP, MAC, Subnet Mask
    EXECUTE "ping 192.168.1.12"           // Test ICMP reachability to wireless PC2
    EXECUTE "arp -a"                      // Inspect IP-to-MAC address resolution cache
    EXECUTE "pathping 192.168.1.12"       // Measure hop-by-hop latency & packet loss
    EXECUTE "tracert google.com"          // Trace router hops to destination
    EXECUTE "route print"                 // Display local IP routing table
    EXECUTE "netstat -an"                 // List active TCP/UDP connections & listening ports
    EXECUTE "nbtstat -n"                  // Display local NetBIOS over TCP/IP names
    EXECUTE "nslookup google.com"         // Query DNS server for domain-to-IP resolution
    EXECUTE "nmap -sT 192.168.1.11"       // Scan open TCP ports on peer PC1
END WiredWirelessNetworkSetup
Use code with caution.

4. Diagram / Wired & Wireless Hybrid Topology

text
          WIRED LAN SEGMENT                                 WIRELESS WLAN SEGMENT
  +-------------+       +-------------+             +-------------+       +-------------+

  |     PC0     |       |     PC1     |             |  Laptop0    |       |  Laptop1    |
  |192.168.1.10 |       |192.168.1.11 |             |192.168.1.12 |       |192.168.1.13 |
  +------+------+       +------+------+             +------+------+       +------+------+

         | Straight-Through    |                           .                     .
         +----------+----------+                           .  Wi-Fi (802.11)     .
                    |                                      .  SSID: CN_Lab_WiFi  .
              +-----+-----+                         +------+------+--------------+

              |  Switch0  +-------------------------+ Access Point|
              +-----------+    Straight-Through     +-------------+
Use code with caution.

5. Sample Command Outputs & Summary Table


Command	Purpose & OSI Layer	Sample Output Observed
ipconfig / ifconfig	Displays IPv4/IPv6 address, Subnet Mask, Gateway & MAC (L2/L3)	IPv4 Address: 192.168.1.10, Mask: 255.255.255.0
ping <ip>	Tests host reachability & RTT using ICMP Echo Request/Reply (L3)	Reply from 192.168.1.12: bytes=32 time=2ms TTL=128
pathping <ip>	Combines ping + tracert to compute per-hop packet loss & latency (L3)	0  192.168.1.10 -> 1  192.168.1.12 (0% loss, 2ms)
arp -a	Displays cached IP-to-MAC address mappings (L2/L3)	192.168.1.12   00-1a-2b-3c-4d-5e   dynamic
netstat -an	Shows active TCP/UDP sessions, local/foreign ports & states (L4)	TCP  0.0.0.0:8080   0.0.0.0:0   LISTENING
nbtstat -n	Displays NetBIOS computer names & workgroup table over TCP/IP (L5)	LAB-PC0   <00>  UNIQUE   Registered
nslookup <domain>	Queries DNS server to resolve Domain Name ↔ IP Address (L7)	Name: google.com, Address: 142.250.193.78
route print	Displays & modifies the host's local IP routing table (L3)	192.168.1.0   255.255.255.0   On-link   192.168.1.10
tracert / traceroute	Traces every router hop along path to target using incrementing TTL (L3)	1  <1 ms  192.168.1.1  ->  2  12 ms  142.250.193.78
nmap <ip>	Network mapper/security scanner that discovers active hosts & open ports (L4)	PORT     STATE  SERVICE → 80/tcp   open   http


6. Conclusion

Hence, we successfully set up a hybrid wired and wireless LAN using a Switch and Wireless Access Point, assigned unique static IP addresses, and verified connectivity, MAC resolution, routing, DNS, and port states using all 10 network diagnostic commands.
Send me the next practical question (for example, Q16 or Q1) whenever you're ready!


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

Here is your complete, exam-ready answer sheet format for Practical 2(b)—structured cleanly with all 6 headings, Cisco IOS CLI commands/pseudocode, network topology diagram, and verification output so you can write it directly on your exam sheet and explain it confidently during your viva:

1. Aim / Problem Statement

To configure basic device settings, VLANs, and Switch Port Assignments on a Layer 2 Switch, along with interface IP addressing and Inter-VLAN / Inter-Network Routing on a Router using Cisco Packet Tracer.

2. Theory & OSI Layer

• OSI / TCP-IP Layers:
	• Switch (Layer 2 – Data Link Layer): Forwards Ethernet frames based on MAC addresses stored in its CAM/MAC Address Table and segments broadcast domains logically using VLANs (Virtual LANs).
	• Router (Layer 3 – Network Layer): Routes IP packets between different logical subnets/VLANs using its IP Routing Table and acts as the Default Gateway for connected hosts.
• Key Switch & Router Concepts:
	• Access Port (switchport mode access): Connects an end device (PC) to a single assigned VLAN (switchport access vlan <id>).
	• Trunk Port (switchport mode trunk): Carries traffic for multiple VLANs simultaneously between a Switch and a Router (using IEEE 802.1Q VLAN tagging).
	• Router-on-a-Stick (Sub-interfaces): Splits one physical Router GigabitEthernet port into multiple virtual sub-interfaces (e.g., Gig0/0.10, Gig0/0.20) so a single router interface can serve as the Default Gateway for multiple VLANs.

3. Algorithm & Cisco IOS CLI Configuration (Pseudocode)


Step-by-Step Implementation:

1. Build Topology in Cisco Packet Tracer: Place 1 Router (2911), 1 Switch (2960), and 4 PCs (PC0, PC1, PC2, PC3). Connect all devices using Copper Straight-Through cables.
2. Create VLANs & Assign Switch Ports:
	• Create VLAN 10 (Sales) and VLAN 20 (HR) on Switch0.
	• Assign ports Fa0/1 and Fa0/2 to VLAN 10, and Fa0/3 and Fa0/4 to VLAN 20.
	• Set uplink port Gig0/1 (connected to Router) to Trunk mode.
3. Configure Router Sub-Interfaces (Default Gateways):
	• Enable physical interface Gig0/0 (no shutdown).
	• Create sub-interfaces Gig0/0.10 (encapsulation dot1Q 10, IP 192.168.10.1) and Gig0/0.20 (encapsulation dot1Q 20, IP 192.168.20.1).
4. Assign Host IPs & Verify: Configure static IPs and Default Gateways on all PCs, verify VLAN port mapping with show vlan brief, and test inter-VLAN reachability with ping.

Cisco IOS CLI Configuration (Pseudocode / Commands):

text
// --- SWITCH 0 CONFIGURATION (VLANs & Port Assignment) ---
Switch> enable
Switch# configure terminal
Switch(config)# hostname Switch0

// Create VLANs
Switch0(config)# vlan 10
Switch0(config-vlan)# name SALES
Switch0(config-vlan)# vlan 20
Switch0(config-vlan)# name HR
Switch0(config-vlan)# exit

// Assign Access Ports to VLAN 10 (Fa0/1 - Fa0/2)
Switch0(config)# interface range fastEthernet 0/1 - 2
Switch0(config-if-range)# switchport mode access
Switch0(config-if-range)# switchport access vlan 10
Switch0(config-if-range)# exit

// Assign Access Ports to VLAN 20 (Fa0/3 - Fa0/4)
Switch0(config)# interface range fastEthernet 0/3 - 4
Switch0(config-if-range)# switchport mode access
Switch0(config-if-range)# switchport access vlan 20
Switch0(config-if-range)# exit

// Configure Uplink Port Gig0/1 as 802.1Q Trunk to Router
Switch0(config)# interface gigabitEthernet 0/1
Switch0(config-if)# switchport mode trunk
Switch0(config-if)# end

// --- ROUTER 0 CONFIGURATION (Inter-VLAN Routing) ---
Router> enable
Router# configure terminal
Router(config)# hostname Router0
Router(config)# interface gigabitEthernet 0/0
Router(config-if)# no shutdown
Router(config-if)# exit

// Sub-interface for VLAN 10
Router(config)# interface gigabitEthernet 0/0.10
Router(config-subif)# encapsulation dot1Q 10
Router(config-subif)# ip address 192.168.10.1 255.255.255.0
Router(config-subif)# exit

// Sub-interface for VLAN 20
Router(config)# interface gigabitEthernet 0/0.20
Router(config-subif)# encapsulation dot1Q 20
Router(config-subif)# ip address 192.168.20.1 255.255.255.0
Router(config-subif)# end
Use code with caution.

4. Diagram / Switch Port Assignment & Router Topology

Show Code
Download diagram SVG

5. Sample Output & Verification (show vlan brief & ping)


1. Switch Port Assignment Verification (Switch0# show vlan brief):

text
VLAN Name                             Status    Ports
---- -------------------------------- --------- -------------------------------
1    default                          active    Fa0/5, Fa0/6, ..., Gig0/2
10   SALES                            active    Fa0/1, Fa0/2
20   HR                               active    Fa0/3, Fa0/4
Use code with caution.
(Notice Gig0/1 does not appear under show vlan brief because it is configured as a Trunk port, visible via show interfaces trunk!)

2. Inter-VLAN Connectivity Test (PC0 in VLAN 10 pinging PC2 in VLAN 20):

text
C:\> ping 192.168.20.2
Pinging 192.168.20.2 with 32 bytes of data:
Reply from 192.168.20.2: bytes=32 time=1ms TTL=127
Reply from 192.168.20.2: bytes=32 time=1ms TTL=127

Ping statistics for 192.168.20.2:
    Packets: Sent = 4, Received = 4, Lost = 0 (0% loss)
Use code with caution.

6. Conclusion

Hence, we successfully configured Switch VLANs, Access/Trunk port assignments, and Router sub-interfaces in Cisco Packet Tracer, and verified both intra-VLAN switching and inter-VLAN routing using show vlan brief and ping.
Send me the next practical question (for example, Q2(a), Q1, or Q16) whenever you're ready!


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

Here is your complete, exam-ready answer sheet format for Practical 3—structured cleanly with all 6 headings, pseudocode, Hamming bit-position diagram, and sample output + Wireshark observation so you can write it directly on your exam sheet and explain it confidently during your viva:

1. Aim / Problem Statement

To write a C++ program for Single-Bit Error Detection and Correction of 7/8-bit ASCII codes using Hamming Code in peer-to-peer mode over a network, and analyze the captured packet traces using Wireshark.

2. Theory & OSI Layer

• OSI / TCP-IP Layer: Data Link Layer (Layer 2) (Forward Error Correction — FEC).
• What is Hamming Code? A linear Forward Error Correction (FEC) block code invented by Richard Hamming that adds r redundant parity bits at power-of-2 positions (\(1, 2, 4, 8, \dots\)) to m data bits so the receiver can detect up to 2-bit errors and automatically locate and correct any 1-bit error without requesting retransmission.
• Parity Bit Formula: Choose the smallest integer r satisfying:
\(2^{r}\ge m+r+1\)
	• For 7-bit ASCII (m = 7): r = 4 parity bits (2⁴ = 16 ≥ 7 + 4 + 1 = 12) → 11-bit Hamming Codeword (Hamming(11, 7)).
	• For 8-bit ASCII (m = 8): r = 4 parity bits (2⁴ = 16 ≥ 8 + 4 + 1 = 13) → 12-bit Hamming Codeword (Hamming(12, 8)).
• Parity Coverage Rule (1-based indexing):
	• P1 (Pos 1): Checks positions with bit 0 set (1, 3, 5, 7, 9, 11...)
	• P2 (Pos 2): Checks positions with bit 1 set (2, 3, 6, 7, 10, 11...)
	• P4 (Pos 4): Checks positions with bit 2 set (4, 5, 6, 7, 12...)
	• P8 (Pos 8): Checks positions with bit 3 set (8, 9, 10, 11, 12...)

3. Algorithm & Pseudocode


Step-by-Step Working:

1. ASCII-to-Binary Conversion (Sender): Take an input character (e.g., 'A' = ASCII 65 = 1000001 in 7-bit binary).
2. Place Data & Calculate Parity Bits: Insert the 7 (or 8) data bits into non-power-of-2 positions (3, 5, 6, 7, 9, 10, 11), calculate Even Parity for P₁, P₂, P₄, P₈, and form the 11/12-bit Hamming codeword.
3. Peer-to-Peer Socket Transmission: Sender transmits the codeword (optionally flipping 1 bit to simulate channel noise) to Receiver over a socket on Port 8080.
4. Error Syndrome & Correction (Receiver): Receiver recalculates parity checks C₁, C₂, C₄, C₈. The binary number C₈C₄C₂C₁ gives the exact 1-based error position. If errorPos != 0, Receiver flips that bit, extracts the original ASCII bits, and converts them back to the character.
5. Wireshark Capture: Filter traffic on tcp.port == 8080 (or udp.port == 8080) to inspect the transmitted Hamming codeword in the packet payload.

Pseudocode (Sender & Receiver):

text
// --- SENDER NODE ---
BEGIN HammingSender
    INPUT char ch                                // e.g., 'A' (ASCII 65 -> 1000001)
    bits = CONVERT_TO_7BIT_BINARY(ch)
    r = 4                                        // 2^4 >= 7 + 4 + 1
    totalLen = 11
    code[1..11] = {0}

    // 1. Place data bits at non-power-of-2 positions (3, 5, 6, 7, 9, 10, 11)
    j = 0
    FOR pos = 1 TO totalLen DO
        IF pos is NOT a power of 2 THEN
            code[pos] = bits[j++]
        END IF
    END FOR

    // 2. Compute Even Parity bits at positions 1, 2, 4, 8
    FOR k = 0 TO r - 1 DO
        pPos = 2^k
        parity = 0
        FOR pos = 1 TO totalLen DO
            IF (pos AND pPos) != 0 THEN
                parity = parity XOR code[pos]
            END IF
        END FOR
        code[pPos] = parity
    END FOR

    OPTIONALLY flip 1 bit in code[] to simulate noise
    SEND(STRING(code[1..11])) to Receiver via Socket (Port 8080)
END HammingSender

// --- RECEIVER NODE ---
BEGIN HammingReceiver
    code[1..11] = RECV() from Socket (Port 8080)
    errorPos = 0

    // 1. Recalculate parity syndrome (C8 C4 C2 C1)
    FOR k = 0 TO 3 DO
        pPos = 2^k
        parity = 0
        FOR pos = 1 TO 11 DO
            IF (pos AND pPos) != 0 THEN
                parity = parity XOR code[pos]
            END IF
        END FOR
        IF parity != 0 THEN
            errorPos = errorPos + pPos           // Accumulate binary error index
        END IF
    END FOR

    // 2. Correct single-bit error if detected
    IF errorPos == 0 THEN
        PRINT "No Error Detected!"
    ELSE
        PRINT "Error Detected at Position: " + STRING(errorPos)
        code[errorPos] = 1 - code[errorPos]      // Flip corrupted bit back!
    END IF

    // 3. Extract data bits from non-power-of-2 positions & decode ASCII char
    EXTRACT dataBits from positions (3, 5, 6, 7, 9, 10, 11)
    PRINT "Decoded ASCII Character: " + BINARY_TO_CHAR(dataBits)
END HammingReceiver
Use code with caution.

4. Diagram / 11-Bit Hamming Codeword Layout (7-Bit ASCII 'A' = 1000001)

text
Bit Position:   1    2    3    4    5    6    7    8    9   10   11
Bit Type:      P1   P2   D1   P4   D2   D3   D4   P8   D5   D6   D7
              +----+----+----+----+----+----+----+----+----+----+----+

Data ('A'):   |    |    |  1 |    |  0 |  0 |  0 |    |  0 |  0 |  1 |
Parity Calc:  |  0 |  0 |    |  1 |    |    |    |  1 |    |    |    |
              +----+----+----+----+----+----+----+----+----+----+----+
Codeword:       0    0    1    1    0    0    0    1    0    0    1   --> "00110001001"

Parity Check Verification (Even Parity):
- P1 (1,3,5,7,9,11) = 0 ^ 1 ^ 0 ^ 0 ^ 0 ^ 1 = 0 (Even)
- P2 (2,3,6,7,10,11)= 0 ^ 1 ^ 0 ^ 0 ^ 0 ^ 1 = 0 (Even)
- P4 (4,5,6,7)      = 1 ^ 0 ^ 0 ^ 0         = 1 (Even)
- P8 (8,9,10,11)    = 1 ^ 0 ^ 0 ^ 1         = 0 (Even)
Use code with caution.

5. Sample Input & Output / Wireshark Observation


Terminal Output (7-Bit ASCII 'A' with Error at Position 7):

text
--- SENDER TERMINAL ---
Enter ASCII Character         : A
7-Bit ASCII Binary ('A' = 65) : 1000001
Generated 11-Bit Hamming Code : 00110001001
Simulate 1-bit error? (y/n)   : y
Enter bit position (1-11)     : 7
Transmitted Codeword          : 00110011001  --> Sent to Receiver!

--- RECEIVER TERMINAL ---
Received 11-Bit Codeword      : 00110011001
Parity Check Syndrome (C8C4C2C1): 0111 (Binary 0111 = Decimal 7)
ERROR DETECTED at Bit Position: 7!
Flipping Bit 7 -> Corrected   : 00110001001
Extracted 7-Bit Data          : 1000001
Decoded ASCII Character       : 'A'
Use code with caution.

Wireshark Observation Table (tcp.port == 8080):


No.	Source	Destination	Protocol	Length	Payload / Info Observed in Wireshark
1	Sender	Receiver	TCP	65	[PSH, ACK] — Payload: "00110011001" (11-byte Hamming codeword)
2	Receiver	Sender	TCP	54	[ACK] — Receiver confirms receipt without requesting resend

(Key Viva Point: Explain why Position 7 gave 0111—because Position 7 = 4 + 2 + 1, so flipping bit 7 caused P4, P2, and P1 parity checks to fail (1), directly spelling 7 in binary!)

6. Conclusion

Hence, we successfully implemented 7/8-bit ASCII Error Detection and Correction using Hamming Code in peer-to-peer mode using C++ sockets, demonstrating automatic single-bit error localization and correction without retransmission, and verified the packet traces in Wireshark.
Send me the next practical question (for example, Q2 or Q16) whenever you're ready!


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

Here is your complete, exam-ready answer sheet format for Practical 4—structured cleanly with all 6 headings, pseudocode, modulo-2 division diagram, and sample output + Wireshark observation so you can write it directly on your exam sheet and explain it confidently during your viva:

1. Aim / Problem Statement

To write a C++ program for Error Detection and Single-Bit Error Correction using CRC (Cyclic Redundancy Check) in peer-to-peer mode over a network, and capture the transmitted codeword traces using Wireshark.

2. Theory & OSI Layer

• OSI / TCP-IP Layer: Data Link Layer (Layer 2) (used in Ethernet Frame Check Sequence — FCS) and Transport Layer (end-to-end payload check).
• What is CRC (Cyclic Redundancy Check)? A polynomial-based error-detection code that treats a binary message D as a polynomial and divides it by a pre-agreed Generator Polynomial G of degree r (length r + 1 bits) using Modulo-2 Binary Division (XOR without carry/borrow).
• How Error Detection & Correction Work:
	1. Sender Side: Appends r zero bits (00...0) to the end of the k-bit data word, divides by the (r+1)-bit generator G, and replaces the r zeros with the r-bit Remainder (CRC bits) to form the transmitted Codeword (T = Data + CRC).
	2. Receiver Side (Detection): Divides the received codeword by the same generator G. If Remainder == 0, the frame is error-free; if Remainder ≠ 0, an error occurred.
	3. Single-Bit Error Correction (Syndrome Lookup): For a single-bit flip at bit position i, dividing the corrupted codeword by G produces a unique non-zero syndrome (remainder). By testing bit flips across each position \(0 \dots n-1\) until the remainder becomes 0, the receiver locates and flips back the exact corrupted bit.

3. Algorithm & Pseudocode


Step-by-Step Working:

1. Input Data & Generator: Sender takes binary data (e.g., 1011001) and generator polynomial (e.g., 1101, degree r = 3).
2. Compute CRC at Sender: Append r zeros to data, run mod2Division(paddedData, generator) using bitwise XOR, and append the r-bit remainder to data to create codeword.
3. Peer-to-Peer Socket Transmission: Sender transmits codeword (optionally flipping 1 bit to simulate channel noise) to Receiver over TCP/UDP socket on Port 8080.
4. Verify & Correct at Receiver: Receiver runs mod2Division(receivedCodeword, generator). If remainder is non-zero, it iteratively flips each bit position i, re-checks the remainder, and restores the original bit once remainder equals 0.
5. Wireshark Capture: Filter on tcp.port == 8080 (or udp.port == 8080) to inspect the ASCII/binary CRC codeword sent in the packet payload.

Pseudocode (Modulo-2 Division, Sender & Receiver):

text
// --- HELPER: MODULO-2 BINARY DIVISION ---
FUNCTION mod2Division(dividend, divisor):
    pick = length(divisor)
    temp = SUBSTRING(dividend, 0, pick)

    WHILE pick < length(dividend) DO
        IF temp[0] == '1' THEN
            temp = XOR(temp, divisor) + dividend[pick]
        ELSE
            temp = XOR(temp, ALL_ZEROS) + dividend[pick]
        END IF
        INCREMENT pick
    END WHILE

    IF temp[0] == '1' THEN
        temp = XOR(temp, divisor)
    ELSE
        temp = XOR(temp, ALL_ZEROS)
    END IF
    RETURN temp                                  // Returns (r)-bit CRC remainder
END FUNCTION

// --- SENDER NODE ---
BEGIN CRCSender
    INPUT data, generator
    r = length(generator) - 1
    paddedData = data + REPEAT('0', r)
    crcRemainder = mod2Division(paddedData, generator)
    codeword = data + crcRemainder

    OPTIONALLY flip 1 bit in codeword to simulate error
    SEND(codeword) to Receiver via Socket (Port 8080)
END CRCSender

// --- RECEIVER NODE ---
BEGIN CRCReceiver
    received = RECV() from Socket (Port 8080)
    remainder = mod2Division(received, generator)

    IF remainder contains ONLY '0's THEN
        PRINT "No Error! Original Data: " + SUBSTRING(received, 0, len - r)
    ELSE
        PRINT "Error Detected! Syndrome = " + remainder
        // Single-Bit Error Correction via Syndrome Matching
        FOR i = 0 TO length(received) - 1 DO
            FLIP bit received[i]
            IF mod2Division(received, generator) contains ONLY '0's THEN
                PRINT "Single-Bit Error Corrected at Index " + STRING(i)
                BREAK
            END IF
            FLIP bit received[i] back              // Restore if not this bit
        END FOR
    END IF
END CRCReceiver
Use code with caution.

4. Diagram / CRC Modulo-2 Division & Frame Format

text
Data = 1011001 | Generator (G) = 1101 (r = 3) | Padded Data = 1011001000

           1101011  (Quotient - Ignored)
        +-----------
   1101 | 1011001000
          1101
          ----
           1100
           1101
           ----
            001010
              1101
              ----
               1110
               1101
               ----
                0110
                0000
                ----
                 110  --> CRC Remainder (3 bits)

Transmitted Codeword (10 bits) = [ Data: 1011001 ] + [ CRC: 110 ] = 1011001110
Use code with caution.

5. Sample Input & Output / Wireshark Observation


Terminal Output (Error Detection & Single-Bit Correction):

text
--- SENDER TERMINAL ---
Enter Binary Data      : 1011001
Enter Generator (G)    : 1101
Calculated CRC Bits    : 110
Generated Codeword     : 1011001110
Simulate 1-bit error? (y/n): y
Enter bit position to flip (0-9): 3
Transmitted Codeword   : 1010001110  --> Sent to Receiver!

--- RECEIVER TERMINAL ---
Received Codeword      : 1010001110
Calculated Remainder   : 011 (Non-Zero -> ERROR DETECTED!)
Attempting Single-Bit Error Correction...
Error found and flipped at bit index: 3
Corrected Codeword     : 1011001110
Extracted Clean Data   : 1011001
Use code with caution.

Wireshark Observation Table (tcp.port == 8080):


No.	Source	Destination	Protocol	Length	Payload / Info Observed in Wireshark
1	Sender	Receiver	TCP	64	[PSH, ACK] — Payload: "1010001110" (10-byte CRC codeword)
2	Receiver	Sender	TCP	54	[ACK] — Receiver confirms receipt of CRC frame

(Key Viva Point: Standard CRC is primarily used for error detection—such as Ethernet's 32-bit CRC-32 FCS which discards bad frames—while single-bit correction works when the generator polynomial produces distinct non-zero remainders for every single-bit error position, such as primitive polynomials like 1101 for up to 7-bit codewords.)

6. Conclusion

Hence, we successfully implemented CRC (Cyclic Redundancy Check) for error detection and single-bit correction in peer-to-peer mode using C++ sockets, and verified the transmitted codeword packets in Wireshark.
Send me the next practical question (for example, Q3, Q2, or Q16) whenever you're ready!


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

Here is your complete, exam-ready answer sheet format for Practical 5—structured cleanly with all 6 headings, pseudocode, Stop-and-Wait ARQ sequence diagram, and sample output + Wireshark observation so you can write it directly on your exam sheet and explain it confidently during your viva:

1. Aim / Problem Statement

To write a C++ program using socket primitives to simulate the 1-Bit Sliding Window Protocol (Stop-and-Wait ARQ) in peer-to-peer mode for reliable flow and error control, and capture the packet traces using Wireshark.

2. Theory & OSI Layer

• OSI / TCP-IP Layer: Data Link Layer (Layer 2).
• What is 1-Bit Sliding Window (Stop-and-Wait ARQ)? The simplest sliding window protocol where both the Sender Window Size (\(W_s = 1\)) and Receiver Window Size (\(W_r = 1\)) equal 1.
• How 1-Bit Sequence Numbering Works:
	• Uses only 1 bit (m = 1) for sequence numbers, so frame sequence numbers strictly alternate between 0 and 1 (seq = (seq + 1) % 2).
	• Stop-and-Wait Rule: The sender transmits one frame at a time and stops until it receives a valid acknowledgment (ACK) from the receiver before sending the next frame.
	• Why Sequence Numbers 0 and 1 Are Essential: If an ACK is lost in transit, the sender times out and retransmits the same frame; the 1-bit sequence number lets the receiver detect and discard the duplicate frame (frameSeq != expectedSeq) while still resending the ACK.

3. Algorithm & Pseudocode


Step-by-Step Working:

1. Connection Setup: Sender and Receiver connect via sockets on Port 8080. Initialize seq = 0 at Sender and expectedSeq = 0 at Receiver.
2. Send Single Frame & Wait: Sender attaches the current 1-bit sequence number (0 or 1) to the frame payload, transmits it (send()), and waits for an acknowledgment (recv()).
3. Simulate Loss / Timeout & Duplicate Handling:
	• If the frame is lost or corrupted (NACK or timeout occurs), Sender retransmits the exact same frame with the unchanged seq bit.
	• When Receiver gets a valid frame matching expectedSeq, it accepts the data, toggles expectedSeq = 1 - expectedSeq, and replies with ACK <next_expected_seq>. If a duplicate frame arrives (frameSeq != expectedSeq), Receiver discards the duplicate data and resends the last ACK.
4. Toggle Sequence Bit: Upon receiving the matching ACK, Sender toggles seq = 1 - seq and proceeds to the next frame.
5. Wireshark Capture: Filter traffic on tcp.port == 8080 (or udp.port == 8080) to observe strict alternating FRAME [Seq=0] ↔ ACK and FRAME [Seq=1] ↔ ACK packet pairs.

Pseudocode (Sender & Receiver):

text
// --- SENDER NODE (Ws = 1) ---
BEGIN OneBitARQSender
    CONNECT socket to Receiver_IP:8080
    INPUT totalFrames
    seq = 0                                      // 1-bit sequence number (0 or 1)

    FOR i = 0 TO totalFrames - 1 DO
        acknowledged = false
        WHILE NOT acknowledged DO
            SEND("FRAME|Seq:" + STRING(seq) + "|Data:Pkt" + STRING(i))
            PRINT "Sent Frame " + i + " [Seq=" + seq + "] -> Waiting for ACK..."

            response = RECV()                    // Wait for Receiver ACK or Timeout/NACK
            IF response starts with "ACK:" THEN
                ackBit = EXTRACT_INT(response)
                IF ackBit == (1 - seq) THEN      // Valid ACK for next expected bit
                    PRINT "Received ACK " + ackBit + " -> Frame " + i + " Confirmed!"
                    seq = 1 - seq                // Flip 1-bit sequence number
                    acknowledged = true
                END IF
            ELSE
                PRINT "Timeout / Frame Lost! Retransmitting Frame " + i + " [Seq=" + seq + "]"
            END IF
        END WHILE
    END FOR
    CLOSE socket
END OneBitARQSender

// --- RECEIVER NODE (Wr = 1) ---
BEGIN OneBitARQReceiver
    BIND & ACCEPT connection on Port 8080
    expectedSeq = 0                              // Expects 0 first, then 1, 0, 1...

    WHILE active DO
        msg = RECV()
        IF msg == EOF THEN BREAK
        frameSeq = EXTRACT_SEQ(msg)

        IF frameSeq == CORRUPTED_OR_LOST THEN
            SEND("NACK:" + STRING(expectedSeq))
        ELSE IF frameSeq == expectedSeq THEN
            DELIVER payload to Upper Layer
            expectedSeq = 1 - expectedSeq        // Flip expected 1-bit sequence number
            SEND("ACK:" + STRING(expectedSeq))   // Send next expected seq as ACK
        ELSE
            PRINT "Duplicate Frame [Seq=" + frameSeq + "] Discarded!"
            SEND("ACK:" + STRING(expectedSeq))   // Re-acknowledge so sender moves on
        END IF
    END WHILE
    CLOSE socket
END OneBitARQReceiver
Use code with caution.

4. Diagram / 1-Bit Sliding Window (Stop-and-Wait ARQ) Flow

text
Sender (Window Size Ws = 1)                        Receiver (Window Size Wr = 1)
  [Seq = 0]                                          [Expected = 0]

      |                                                    |
      |--- FRAME 0 [Seq=0] ------------------------------->| Accepts Frame 0
      |                                                    | (Flips Expected = 1)
      |<-- ACK [Next=1] -----------------------------------|
  (Flips Seq = 1)                                          |

      |                                                    |
      |--- FRAME 1 [Seq=1] -------- X (Lost in transit)    | (Still Expecting 1)
      |    (Timeout occurs!)                               |
      |--- FRAME 1 [Seq=1] (Retransmitted) --------------->| Accepts Frame 1
      |                                                    | (Flips Expected = 0)
      |<-- ACK [Next=0] -----------------------------------|
  (Flips Seq = 0)                                          |

      |--- FRAME 2 [Seq=0] ------------------------------->| Accepts Frame 2
Use code with caution.

5. Sample Input & Output / Wireshark Observation


Terminal Output (Total Frames = 4, Frame 1 Lost Once):

Show Code
Download diagram SVG

Wireshark Observation Table (tcp.port == 8080):


No.	Source	Destination	Protocol	Payload / Info Observed in Wireshark
1	Sender	Receiver	TCP	[PSH, ACK] — Payload: `"FRAME
2	Receiver	Sender	TCP	[PSH, ACK] — Payload: "ACK:1" (Expecting Seq 1 next)
3	Sender	Receiver	TCP	[PSH, ACK] — Payload: `"FRAME
4	Receiver	Sender	TCP	[PSH, ACK] — Payload: "NACK:1"
5	Sender	Receiver	TCP	[PSH, ACK] — Payload: `"FRAME
6	Receiver	Sender	TCP	[PSH, ACK] — Payload: "ACK:0" (Expecting Seq 0 next)

(Key Viva Point: Compare all three Sliding Window protocols together—1-Bit ARQ (Q5) has \(W_s=1, W_r=1\) (low link utilization because sender waits after every single frame); Go-Back-N (Q6) has \(W_s=N, W_r=1\); and Selective Repeat (Q7) has \(W_s=N, W_r=N\)!)

6. Conclusion

Hence, we successfully simulated the 1-Bit Sliding Window Protocol (Stop-and-Wait ARQ) in peer-to-peer mode, demonstrating alternating 0/1 sequence numbering, timeout retransmission, and duplicate suppression, and verified the packet traces in Wireshark.
Send me the next practical question (for example, Q3, Q2, or Q16) whenever you're ready!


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

Here is your complete, exam-ready answer sheet format for Practical 6—structured cleanly with all 6 headings, pseudocode, Go-Back-N window diagram, and sample output + Wireshark observation so you can write it directly on your exam sheet and explain it confidently during your viva:

1. Aim / Problem Statement

To write a C++ program using socket primitives to simulate the Go-Back-N (GBN) Sliding Window Protocol in peer-to-peer mode for flow and error control, and analyze the captured packet traces using Wireshark.

2. Theory & OSI Layer

• OSI / TCP-IP Layer: Data Link Layer (Layer 2) (frame-level ARQ) and Transport Layer (Layer 4) (pipelined sliding window).
• What is Go-Back-N ARQ? A pipelined Automatic Repeat Request (ARQ) protocol where the sender can transmit up to N consecutive frames (window size W = N) without waiting for individual acknowledgments.
• Key Rules & Window Formula:
	• Sender Window Size: \(W_s = 2^m - 1\) (where m = sequence number bits) to prevent sequence number wrap-around ambiguity.
	• Receiver Window Size (\(W_r = 1\)): The receiver accepts only frames arriving strictly in sequence (expectedSeqNum). Any out-of-order frame arriving after a lost/corrupted frame is immediately discarded, and the receiver sends a NACK (or duplicate ACK) for the missing frame.
	• Go-Back-N Retransmission: When Frame k is lost or timed out, the sender "goes back" to Frame k and retransmits Frame k along with all subsequent frames (k, k+1, k+2...) in the current window.

3. Algorithm & Pseudocode


Step-by-Step Working:

1. Connection & Window Initialization: Sender and Receiver connect via sockets on Port 8080. Initialize totalFrames, window size N, and base = 0.
2. Pipelined Window Transmission: Sender transmits all frames inside [base ... base + N - 1] sequentially over the network.
3. In-Order Check & Discard at Receiver:
	• Receiver tracks expectedFrame = 0. If the arriving frame matches expectedFrame, Receiver accepts it, sends ACK <frameNo>, and increments expectedFrame.
	• If a frame is lost or arrives out-of-order (frameNo != expectedFrame), Receiver discards it and sends NACK <expectedFrame>.
4. Go-Back-N Rollback at Sender: Upon receiving NACK <k> (or timeout), Sender resets nextSeqNum = k and retransmits all frames starting from k up to the end of the window.
5. Wireshark Capture: Filter traffic on tcp.port == 8080 (or udp.port == 8080) to inspect sequential frame bursts, NACK feedback, and full window retransmission traces.

Pseudocode (Sender & Receiver):

text
// --- SENDER NODE ---
BEGIN GoBackNSender
    CONNECT socket to Receiver_IP:8080
    INPUT totalFrames, windowSize (N)
    base = 0

    WHILE base < totalFrames DO
        // 1. Transmit entire current window [base ... base + N - 1]
        endWin = min(base + N - 1, totalFrames - 1)
        FOR i = base TO endWin DO
            SEND("FRAME:" + STRING(i))
        END FOR

        // 2. Wait for Receiver's Cumulative ACK or NACK
        response = RECV()
        IF response starts with "ACK:" THEN
            ackNo = EXTRACT_INT(response)
            base = ackNo + 1                         // Slide window forward past ackNo
        ELSE IF response starts with "NACK:" THEN
            errorFrame = EXTRACT_INT(response)
            PRINT "Error at Frame " + errorFrame + " -> Going Back to Frame " + errorFrame
            base = errorFrame                        // Rollback window to errorFrame!
        END IF
    END WHILE
    CLOSE socket
END GoBackNSender

// --- RECEIVER NODE ---
BEGIN GoBackNReceiver
    BIND & ACCEPT connection on Port 8080
    expectedFrame = 0

    WHILE expectedFrame < totalFrames DO
        msg = RECV()
        frameNo = EXTRACT_INT(msg)

        IF frameNo == CORRUPTED_OR_LOST THEN
            PRINT "Frame " + expectedFrame + " lost -> Discarding window & sending NACK"
            SEND("NACK:" + STRING(expectedFrame))
        ELSE IF frameNo == expectedFrame THEN
            PRINT "Accepted Frame " + frameNo
            INCREMENT expectedFrame
            IF end of window burst THEN
                SEND("ACK:" + STRING(frameNo))       // Cumulative ACK
            END IF
        ELSE
            // Out-of-order frame: Strictly discarded in Go-Back-N!
            PRINT "Out-of-order Frame " + frameNo + " discarded!"
        END IF
    END WHILE
    CLOSE socket
END GoBackNReceiver
Use code with caution.

4. Diagram / Go-Back-N Window Mechanism

text
Sender (Window Size N = 4)                        Receiver (Window Size Wr = 1)
+---+---+---+---+---+---+                         +---+---+---+---+---+---+

| 0 | 1 | 2 | 3 | 4 | 5 |                         | 0 | 1 | 2 | 3 | 4 | 5 |
+---+---+---+---+---+---+                         +---+---+---+---+---+---+
 <--- Window --->                                  ^ (Expecting Frame 0)

1. Sends Frame 0 ---------------------------------> Accepts Frame 0 -> Expects 1
2. Sends Frame 1 -------- X (Lost in transit)       (Still expecting Frame 1)
3. Sends Frame 2 ---------------------------------> DISCARDS Frame 2 (Out-of-order!)
4. Sends Frame 3 ---------------------------------> DISCARDS Frame 3 -> Sends NACK 1

5. Receives NACK 1 (Goes Back to Frame 1):
   Retransmits Frame 1 ---------------------------> Accepts Frame 1 -> Expects 2
   Retransmits Frame 2 ---------------------------> Accepts Frame 2 -> Expects 3
   Retransmits Frame 3 ---------------------------> Accepts Frame 3 -> Sends ACK 3!
Use code with caution.

5. Sample Input & Output / Wireshark Observation


Terminal Output (Total Frames = 6, Window Size N = 3):

Show Code
Download diagram SVG

Wireshark Observation Table (tcp.port == 8080):


No.	Source	Destination	Protocol	Payload / Info Observed in Wireshark
1	Sender	Receiver	TCP	[PSH, ACK] — Payload: "FRAME:0"
2	Sender	Receiver	TCP	[PSH, ACK] — Payload: "FRAME:2" (Sent after lost Frame 1)
3	Receiver	Sender	TCP	[PSH, ACK] — Payload: "NACK:1" (Discards 2, asks from 1)
4	Sender	Receiver	TCP	[PSH, ACK] — Payload: "FRAME:1" (Rollback starts at 1)
5	Sender	Receiver	TCP	[PSH, ACK] — Payload: "FRAME:2" (Frame 2 resent too)
6	Receiver	Sender	TCP	[PSH, ACK] — Payload: "ACK:2" (Cumulative ACK)

(Key Viva Point: Go-Back-N uses simple receiver logic—no out-of-order buffer, \(W_r = 1\)—at the cost of higher bandwidth wastage during errors because all frames after the lost frame must be resent!)

6. Conclusion

Hence, we successfully simulated the Go-Back-N Sliding Window Protocol in peer-to-peer mode, demonstrating cumulative acknowledgments, discarding of out-of-order frames, and full window rollback retransmission, and verified the packet traces in Wireshark.
Send me the next practical question (for example, Q5, Q4, or Q3) whenever you're ready!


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

Here is your complete, exam-ready answer sheet format for Practical 7—structured cleanly with all 6 headings, pseudocode, Selective Repeat window diagram, and sample output + Wireshark observation so you can write it directly on your exam sheet and explain it confidently during your viva:

1. Aim / Problem Statement

To write a C++ program using socket primitives to simulate the Selective Repeat (SR) Sliding Window Protocol in peer-to-peer mode for reliable flow and error control, and capture the packet traces using Wireshark.

2. Theory & OSI Layer

• OSI / TCP-IP Layer: Data Link Layer (Layer 2) (frame-level ARQ) and Transport Layer (Layer 4) (selective acknowledgment).
• What is Selective Repeat ARQ? An Automatic Repeat Request (ARQ) sliding window protocol where the sender transmits multiple frames up to a window size \(W\) without waiting for individual ACKs, and retransmits ONLY the specific lost or corrupted frames rather than resending the entire window.
• Key Rules & Window Formula:
	• Both Sender Window (\(W_{s}\)) and Receiver Window (\(W_{r}\)) have equal size:
\(W_{s}=W_{r}\le 2^{m-1}\)
(where \(m\) = number of sequence number bits; prevents sequence number overlap).
	• Out-of-Order Buffering: Unlike Go-Back-N (which discards out-of-order frames), the Selective Repeat receiver accepts and buffers valid out-of-order frames within its window, sends a Negative Acknowledgment (NACK) for the missing frame, and delivers frames to the upper layer once the gap is filled.

3. Algorithm & Pseudocode


Step-by-Step Working:

1. Connection & Window Setup: Sender and Receiver connect via TCP/UDP sockets on Port 8080. Initialize total frames \(N\) and window size \(W\) (windowStart = 0).
2. Transmit Window Frames: Sender transmits frames [windowStart ... windowStart + W - 1] over the socket.
3. Simulate Loss & Selective Retransmission:
	• Receiver checks incoming frame sequence numbers. If a frame is missing/corrupted (simulated loss), Receiver buffers subsequent valid frames and replies with NACK <missing_frame_no>.
	• Sender receives NACK <k> and retransmits ONLY Frame k, without resending already acknowledged frames.
4. Slide Window: Once the lowest unacknowledged frame receives an ACK, both Sender and Receiver slide their window forward to the next unreceived frame.
5. Wireshark Capture: Filter traffic on tcp.port == 8080 (or udp.port == 8080) to inspect frame payloads (FRAME 0, FRAME 1...), NACK feedback, and selective retransmission packets.

Pseudocode (Sender & Receiver):

text
// --- SENDER NODE ---
BEGIN SelectiveRepeatSender
    CONNECT socket to Receiver_IP:8080
    INPUT totalFrames (N), windowSize (W)
    acked[0..N-1] = {false}
    base = 0

    WHILE base < N DO
        // 1. Send all unacknowledged frames inside current window [base, base + W - 1]
        FOR i = base TO min(base + W - 1, N - 1) DO
            IF NOT acked[i] THEN
                SEND("FRAME:" + STRING(i))
            END IF
        END FOR

        // 2. Process Receiver Feedback (ACK or NACK)
        FOR each expected response in window DO
            response = RECV()
            IF response starts with "ACK:" THEN
                frameNo = EXTRACT_INT(response)
                acked[frameNo] = true
            ELSE IF response starts with "NACK:" THEN
                missingNo = EXTRACT_INT(response)
                PRINT "NACK received for Frame " + missingNo + " -> Retransmitting ONLY Frame " + missingNo
                SEND("FRAME:" + STRING(missingNo))   // Selective Repeat!
            END IF
        END FOR

        // 3. Slide Window past all contiguous ACKed frames
        WHILE base < N AND acked[base] == true DO
            INCREMENT base
        END WHILE
    END WHILE
    CLOSE socket
END SelectiveRepeatSender

// --- RECEIVER NODE ---
BEGIN SelectiveRepeatReceiver
    BIND & ACCEPT connection on Port 8080
    receivedBuffer[0..N-1] = {false}
    expectedBase = 0

    WHILE expectedBase < N DO
        msg = RECV()
        frameNo = EXTRACT_INT(msg)

        IF frameNo == CORRUPTED_OR_LOST THEN
            SEND("NACK:" + STRING(frameNo))
        ELSE
            receivedBuffer[frameNo] = true           // Buffer even if out-of-order!
            SEND("ACK:" + STRING(frameNo))
            WHILE expectedBase < N AND receivedBuffer[expectedBase] == true DO
                DELIVER frame[expectedBase] to Upper Layer
                INCREMENT expectedBase               // Slide Receiver Window
            END WHILE
        END IF
    END WHILE
    CLOSE socket
END SelectiveRepeatReceiver
Use code with caution.

4. Diagram / Selective Repeat Window Mechanism

Show Code
Download diagram SVG

5. Sample Input & Output / Wireshark Observation


Terminal Output (Total Frames = 6, Window Size = 3):

Show Code
Download diagram SVG

Wireshark Observation Table (tcp.port == 8080):


No.	Source	Destination	Protocol	Payload / Info Observed in Wireshark
1	Sender	Receiver	TCP	[PSH, ACK] — Payload: "FRAME:0"
2	Receiver	Sender	TCP	[PSH, ACK] — Payload: "ACK:0"
3	Sender	Receiver	TCP	[PSH, ACK] — Payload: "FRAME:2" (Out-of-order arrival)
4	Receiver	Sender	TCP	[PSH, ACK] — Payload: "NACK:1" (Requests missing frame)
5	Sender	Receiver	TCP	[PSH, ACK] — Payload: "FRAME:1" (Only Frame 1 resent)
6	Receiver	Sender	TCP	[PSH, ACK] — Payload: "ACK:1"

(Key Viva Point: Compare Selective Repeat (Q7) vs Go-Back-N (Q6): In Go-Back-N, losing Frame 1 forces the sender to retransmit Frames 1, 2, 3 all over again, whereas Selective Repeat buffers 2, 3 at the receiver and retransmits only Frame 1!)

6. Conclusion

Hence, we successfully simulated the Selective Repeat Sliding Window Protocol in peer-to-peer mode, demonstrating out-of-order frame buffering, NACK-triggered selective retransmission, and verified the packet exchanges in Wireshark.
Send me the next practical question (for example, Q6, Q5, or Q4) whenever you're ready!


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

  Here is your complete, exam-ready answer sheet format for Practical 8—structured cleanly with all 6 headings, Cisco IOS CLI commands/pseudocode, 3-router triangle topology diagram, and routing table & ping observation so you can write it directly on your exam sheet and explain it confidently during your viva:

1. Aim / Problem Statement

To configure and deploy Dynamic Routing using Single-Area OSPFv2 (Open Shortest Path First version 2) across a multi-router topology in Cisco Packet Tracer, verify neighbor adjacency and shortest-path route selection (O routes), and test end-to-end connectivity.

2. Theory & OSI Layer

• OSI / TCP-IP Layer: Network Layer (Layer 3).
• What is OSPFv2? An interior gateway Link-State Dynamic Routing Protocol for IPv4 that uses Dijkstra's Shortest Path First (SPF) algorithm to build a complete topology map (LSDB — Link-State Database) of the network and compute the fastest loop-free path to every destination.
• Key Characteristics of OSPFv2 (vs. RIP in Q9):
	• Metric (Cost): Based on interface bandwidth (\(\text{Cost} = \frac{\text{Reference Bandwidth } (10^8\text{ bps})}{\text{Interface Bandwidth}}\)), NOT hop count—so OSPF prefers faster links over fewer slow hops.
	• Administrative Distance (AD): 110 (more trusted than RIP's 120).
	• Single-Area (Area 0): All routers belong to the backbone area area 0, exchanging Link-State Advertisements (LSAs) via multicast addresses 224.0.0.5 and 224.0.0.6.
	• Wildcard Mask: Uses an inverse mask (e.g., 0.0.0.255 for /24 or 0.0.0.3 for /30) to specify which interfaces participate in OSPF.

3. Algorithm & Cisco IOS CLI Configuration (Pseudocode)


Step-by-Step Implementation:

1. Build Topology in Cisco Packet Tracer: Place 3 Routers (R0, R1, R2) connected in a triangle topology (using Serial DCE or GigabitEthernet cables) along with Switches and PCs (PC0, PC1).
2. Assign IP Addresses & Bring Interfaces Up: Configure IPv4 addresses and Subnet Masks on all LAN and WAN interfaces and run no shutdown.
3. Configure Single-Area OSPFv2 on Each Router:
	• Start the OSPF process using router ospf 1 (where 1 is the local Process ID).
	• Assign a unique router-id (e.g., 1.1.1.1, 2.2.2.2, 3.3.3.3).
	• Advertise each directly connected network with its Wildcard Mask and area 0.
4. Verify Adjacency, Routing Table & Failover: Run show ip ospf neighbor to confirm FULL neighbor state, show ip route to see OSPF-learned routes marked O, and ping across remote LANs.

Cisco IOS CLI Configuration (Pseudocode / Commands):

text
// --- ROUTER 0 (LAN: 192.168.1.0/24 | WAN1: 10.0.0.0/30 | WAN2: 30.0.0.0/30) ---
Router0> enable
Router0# configure terminal
Router0(config)# router ospf 1
Router0(config-router)# router-id 1.1.1.1
Router0(config-router)# network 192.168.1.0 0.0.0.255 area 0
Router0(config-router)# network 10.0.0.0 0.0.0.3 area 0
Router0(config-router)# network 30.0.0.0 0.0.0.3 area 0
Router0(config-router)# end

// --- ROUTER 1 (WAN1: 10.0.0.0/30 | WAN3: 20.0.0.0/30) ---
Router1> enable
Router1# configure terminal
Router1(config)# router ospf 1
Router1(config-router)# router-id 2.2.2.2
Router1(config-router)# network 10.0.0.0 0.0.0.3 area 0
Router1(config-router)# network 20.0.0.0 0.0.0.3 area 0
Router1(config-router)# end

// --- ROUTER 2 (LAN: 192.168.2.0/24 | WAN2: 30.0.0.0/30 | WAN3: 20.0.0.0/30) ---
Router2> enable
Router2# configure terminal
Router2(config)# router ospf 1
Router2(config-router)# router-id 3.3.3.3
Router2(config-router)# network 192.168.2.0 0.0.0.255 area 0
Router2(config-router)# network 20.0.0.0 0.0.0.3 area 0
Router2(config-router)# network 30.0.0.0 0.0.0.3 area 0
Router2(config-router)# end
Use code with caution.

4. Diagram / 3-Router Triangle Topology (Area 0)

text
                        +-----------------------+

                        |        Router1        |
                        |   (Router-ID 2.2.2.2) |
                        +----+-------------+----+
                 10.0.0.0/30 |             | 20.0.0.0/30
               (Cost = 64)   |             |   (Cost = 64)

                             |             |
  LAN 1: 192.168.1.0/24      |             |      LAN 2: 192.168.2.0/24
+-------+   +---------+   +--+----+   +----+--+   +---------+   +-------+

|  PC0  +---+ Switch0 +---+Router0+---+Router2+---+ Switch1 +---+  PC1  |
| .1.2  |   +---------+   |1.1.1.1|   |3.3.3.3|   +---------+   | .2.2  |
+-------+                 +-------+   +-------+                 +-------+
                                 30.0.0.0/30
                           (Direct Path: Cost = 64)
Use code with caution.

5. Sample Output & Verification (show ip route & ping)


1. Routing Table Output on Router0 (Router0# show ip route):

text
Codes: C - connected, S - static, R - RIP, O - OSPF, IA - OSPF inter area

C    10.0.0.0/30 is directly connected, Serial0/0/0
O    20.0.0.0/30 [110/128] via 10.0.0.2, 00:05:14, Serial0/0/0
C    30.0.0.0/30 is directly connected, Serial0/0/1
C    192.168.1.0/24 is directly connected, GigabitEthernet0/0
O    192.168.2.0/24 [110/65] via 30.0.0.2, 00:05:14, Serial0/0/1
Use code with caution.
(Key Viva Point to Explain [110/65]: 110 is OSPF's Administrative Distance, and 65 is the cumulative OSPF Cost (64 for the Serial link + 1 for GigabitEthernet). Notice OSPF automatically chose the direct link via 30.0.0.2 (Cost 65) instead of going through Router1 (Cost 64 + 64 + 1 = 129)!)

2. End-to-End Connectivity Test (PC0 Command Prompt):

text
C:\> ping 192.168.2.2
Pinging 192.168.2.2 with 32 bytes of data:
Reply from 192.168.2.2: bytes=32 time=1ms TTL=126
Reply from 192.168.2.2: bytes=32 time=1ms TTL=126

Ping statistics for 192.168.2.2:
    Packets: Sent = 4, Received = 4, Lost = 0 (0% loss)
Use code with caution.

6. Conclusion

Hence, we successfully deployed Single-Area OSPFv2 (Area 0) across a multi-router topology in Cisco Packet Tracer, verified shortest-path route calculation (O routes with Administrative Distance 110 and bandwidth-based Cost) using show ip route, and confirmed end-to-end reachability via ping.
Send me the next practical question (for example, Q7, Q6, or Q5) whenever you're ready!


------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------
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

Here is your complete, exam-ready answer sheet format for Practical 9—structured cleanly with all 6 headings, Cisco IOS CLI commands/pseudocode, 3-router topology diagram, and routing table & ping observation so you can write it directly on your exam sheet and explain it confidently during your viva:

1. Aim / Problem Statement

To configure and deploy Dynamic Routing using RIP (Routing Information Protocol) across multiple routers in Cisco Packet Tracer, verify automatic route learning in the routing tables, and test end-to-end connectivity between remote networks.

2. Theory & OSI Layer

• OSI / TCP-IP Layer: Network Layer (Layer 3).
• What is RIP (Routing Information Protocol)? An interior gateway Distance-Vector Dynamic Routing Protocol based on the Bellman-Ford algorithm that automatically exchanges routing tables between neighboring routers every 30 seconds (via UDP Port 520).
• Key Characteristics of RIP:
	• Metric (Hop Count): Chooses the best path solely based on the fewest number of intermediate routers (hops).
	• Maximum Hop Limit: 15 hops (16 hops is treated as infinity / unreachable, which prevents infinite routing loops).
	• RIPv1 vs. RIPv2: RIPv1 is classful (broadcasts updates, no subnet mask sent), whereas RIPv2 (version 2) is classless (supports VLSM/subnet masks and sends multicast updates to 224.0.0.9).
• Why Dynamic Routing over Static Routing? Unlike static routing (where an admin must manually reprogram every route if a link fails), RIP automatically discovers new networks and reroutes traffic around broken links.

3. Algorithm & Cisco IOS CLI Configuration (Pseudocode)


Step-by-Step Implementation:

1. Build Topology in Cisco Packet Tracer: Place 3 Routers (R0, R1, R2), 2 Switches, and 2 PCs (PC0, PC1). Connect Router-to-Router links using Serial DCE cables (add HWIC-2T module if needed) and Router-to-Switch/PC links using Copper Straight-Through cables.
2. Assign IP Addresses to PCs & Router Interfaces: Configure IP addresses and Subnet Masks on all LAN (GigabitEthernet) and WAN (Serial) interfaces and bring them up (no shutdown).
3. Enable RIP on Every Router: Enter router rip, select version 2, disable auto-summarization (no auto-summary), and advertise only the directly connected networks (network <network_id>) on each router.
4. Verify Convergence & Failover: Run show ip route to see dynamically learned routes marked with R, and test end-to-end reachability using ping.

Cisco IOS CLI Configuration (Pseudocode / Commands):

text
// --- ROUTER 0 (Directly connected to 192.168.1.0 & 10.0.0.0) ---
Router0> enable
Router0# configure terminal
Router0(config)# interface gigabitEthernet 0/0
Router0(config-if)# ip address 192.168.1.1 255.255.255.0
Router0(config-if)# no shutdown
Router0(config-if)# interface serial 0/0/0
Router0(config-if)# ip address 10.0.0.1 255.0.0.0
Router0(config-if)# clock rate 64000
Router0(config-if)# no shutdown
Router0(config-if)# exit

// Enable RIPv2 on Router0
Router0(config)# router rip
Router0(config-router)# version 2
Router0(config-router)# network 192.168.1.0
Router0(config-router)# network 10.0.0.0
Router0(config-router)# no auto-summary
Router0(config-router)# end

// --- ROUTER 1 (Middle Router: Connected to 10.0.0.0 & 20.0.0.0) ---
Router1(config)# router rip
Router1(config-router)# version 2
Router1(config-router)# network 10.0.0.0
Router1(config-router)# network 20.0.0.0
Router1(config-router)# no auto-summary

// --- ROUTER 2 (Directly connected to 20.0.0.0 & 192.168.2.0) ---
Router2(config)# router rip
Router2(config-router)# version 2
Router2(config-router)# network 20.0.0.0
Router2(config-router)# network 192.168.2.0
Router2(config-router)# no auto-summary
Use code with caution.

4. Diagram / Network Topology

text
  LAN 1: 192.168.1.0/24                                            LAN 2: 192.168.2.0/24
+-----------------------+                                        +-----------------------+

|          PC0          |                                        |          PC1          |
| IP: 192.168.1.2       |                                        | IP: 192.168.2.2       |
| GW: 192.168.1.1       |                                        | GW: 192.168.2.1       |
+-----------+-----------+                                        +-----------+-----------+

            |                                                                |
      +-----+-----+                                                    +-----+-----+

      |  Switch0  |                                                    |  Switch1  |
      +-----+-----+                                                    +-----+-----+

            | Gig0/0 (.1.1)                                    Gig0/0 (.2.1) |
      +-----+-----+      10.0.0.0/8        +-----------+      20.0.0.0/8     +-----+-----+

      |  Router0  +------------------------+  Router1  +---------------------+  Router2  |
      +-----------+  .0.1            .0.2  +-----------+  .0.1         .0.2  +-----------+
Use code with caution.

5. Sample Output & Verification (show ip route & ping)


1. Routing Table Output on Router0 (Router0# show ip route):

text
Codes: C - connected, S - static, R - RIP, M - mobile, B - BGP

C    10.0.0.0/8 is directly connected, Serial0/0/0
R    20.0.0.0/8 [120/1] via 10.0.0.2, 00:00:12, Serial0/0/0
C    192.168.1.0/24 is directly connected, GigabitEthernet0/0
R    192.168.2.0/24 [120/2] via 10.0.0.2, 00:00:12, Serial0/0/0
Use code with caution.
(Key Viva Point to Explain [120/2]: 120 is RIP's Administrative Distance (AD), and 2 is the Metric (Hop Count)—meaning 192.168.2.0 is 2 routers away via 10.0.0.2!)

2. End-to-End Connectivity Test (PC0 Command Prompt):

text
C:\> ping 192.168.2.2
Pinging 192.168.2.2 with 32 bytes of data:
Reply from 192.168.2.2: bytes=32 time=2ms TTL=125
Reply from 192.168.2.2: bytes=32 time=1ms TTL=125

Ping statistics for 192.168.2.2:
    Packets: Sent = 4, Received = 4, Lost = 0 (0% loss)
Use code with caution.
(Notice TTL=125 instead of 128 because the packet traversed 3 routers: Router0, Router1, and Router2!)

6. Conclusion

Hence, we successfully configured RIPv2 dynamic routing across multiple routers in Cisco Packet Tracer, verified automatic route discovery (R entries with Administrative Distance 120) using show ip route, and confirmed end-to-end packet delivery via ping.
Send me the next practical question (for example, Q8 or Q7) whenever you're ready!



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

Here is your complete, exam-ready answer sheet format for Practical 10—structured cleanly with all 6 headings, pseudocode, socket lifecycle diagram, and sample output + Wireshark observation table so you can write it directly on your exam sheet and explain it confidently during your viva:

1. Aim / Problem Statement

To write a C++ program using TCP Berkeley Socket Primitives (SOCK_STREAM) to implement (a) Peer-to-Peer "Say Hello" messaging and (b) File Transfer over a wired/wireless network, and analyze the captured packet traces using Wireshark.

2. Theory & OSI Layer

• OSI / TCP-IP Layer: Transport Layer (TCP) and Application Layer (Messaging & File Transfer logic).
• TCP Berkeley Socket Primitives (SOCK_STREAM): Standard networking API functions that enable reliable, connection-oriented communication between two endpoints:
	• Server Side: socket() → bind() → listen() → accept() → recv() / send() → closesocket().
	• Client Side: socket() → connect() → send() / recv() → closesocket().
• Why TCP? TCP establishes a dedicated connection via a 3-Way Handshake (SYN → SYN-ACK → ACK) and guarantees ordered, error-free delivery—ensuring neither greeting messages nor file contents are lost or scrambled during transfer.

3. Algorithm & Pseudocode


Step-by-Step Working:

1. Server Setup: Initializes Winsock (WSAStartup), creates a TCP socket (socket(AF_INET, SOCK_STREAM, 0)), binds (bind()) to Port 8080, listens (listen()), and blocks on accept() until a peer connects.
2. Client Setup: Creates a TCP socket and initiates the 3-Way Handshake using connect() to the Server's IP and Port 8080.
3. Part (a) Say Hello Exchange: Client sends "Hello Server!" via send(), Server reads it via recv() and replies "Hello Client!" via send().
4. Part (b) File Transfer: Client opens a file (input.txt), reads it in chunks (1024 bytes), and sends it over the same TCP stream; Server receives the chunks and writes them into received.txt until recv() returns 0.
5. Wireshark Capture: Filter with tcp.port == 8080 to verify the 3-Way Handshake, [PSH, ACK] greeting and file data packets, and [FIN, ACK] connection teardown.

Pseudocode (Server & Client):

text
// --- SERVER (LISTENER & RECEIVER) ---
BEGIN TCPServer
    INITIALIZE Winsock (WSAStartup)
    serverSock = socket(AF_INET, SOCK_STREAM, 0)
    BIND serverSock to Local_IP and Port 8080
    LISTEN on serverSock
    clientSock = ACCEPT(serverSock)              // Completes TCP 3-Way Handshake

    // Part (a): Say Hello Exchange
    recv(clientSock, buffer, BUFFER_SIZE, 0)
    PRINT "Client says: " + buffer
    send(clientSock, "Hello Client!", 13, 0)

    // Part (b): Receive File
    OPEN outFile("received.txt") in BINARY_WRITE mode
    WHILE (bytes = recv(clientSock, buffer, 1024, 0)) > 0 DO
        WRITE bytes of buffer to outFile
    END WHILE

    CLOSE outFile, CLOSE clientSock, CLOSE serverSock, CLEANUP Winsock
END TCPServer

// --- CLIENT (INITIATOR & SENDER) ---
BEGIN TCPClient
    INITIALIZE Winsock (WSAStartup)
    sock = socket(AF_INET, SOCK_STREAM, 0)
    CONNECT sock to Server_IP:8080               // Initiates TCP 3-Way Handshake

    // Part (a): Say Hello Exchange
    send(sock, "Hello Server!", 13, 0)
    recv(sock, buffer, BUFFER_SIZE, 0)
    PRINT "Server replies: " + buffer

    // Part (b): Send File
    OPEN inFile("sample.txt") in BINARY_READ mode
    WHILE NOT EndOfFile(inFile) DO
        bytes = READ up to 1024 bytes from inFile into buffer
        send(sock, buffer, bytes, 0)
    END WHILE

    CLOSE inFile
    CLOSE sock                                   // Sends TCP FIN packet
    CLEANUP Winsock
END TCPClient
Use code with caution.

4. Diagram / Socket Primitives Lifecycle

Show Code
Download diagram SVG

5. Sample Input & Output / Wireshark Observation


Terminal Output (Hello Exchange + File Transfer):

text
--- SERVER TERMINAL (Listening on Port 8080) ---
Server listening on port 8080...
Client connected!
Client says: Hello Server!
Sent reply: Hello Client!
Receiving file... File saved as 'received.txt' (512 bytes).

--- CLIENT TERMINAL (Connected to 192.168.1.5:8080) ---
Connected to Server!
Sent: Hello Server!
Server replies: Hello Client!
Sending 'sample.txt'... File transfer complete!
Use code with caution.

Wireshark Observation Table (tcp.port == 8080):


No.	Source	Destination	Protocol	TCP Flags	Payload / Info Observed in Wireshark
1–3	Client ↔	Server	TCP	[SYN], [SYN,ACK], [ACK]	TCP 3-Way Handshake establishing session
4	Client	Server	TCP	[PSH, ACK]	Len=13 — ASCII Payload: "Hello Server!"
5	Server	Client	TCP	[PSH, ACK]	Len=13 — ASCII Payload: "Hello Client!"
6	Client	Server	TCP	[PSH, ACK]	Len=512 — File payload (sample.txt contents)
7	Server	Client	TCP	[ACK]	Seq=14 Ack=526 — Server acknowledges file bytes
8	Client	Server	TCP	[FIN, ACK]	Clean TCP connection teardown

(Key Viva Point: Notice how every single TCP socket primitive maps directly to Wireshark packets: connect() triggers [SYN], send() triggers [PSH, ACK], and closesocket() triggers [FIN, ACK]!)

6. Conclusion

Hence, we successfully implemented peer-to-peer "Say Hello" messaging and File Transfer using TCP Berkeley socket primitives (socket, bind, listen, accept, connect, send, recv) and verified the connection-oriented packet traces in Wireshark.
Send me the next practical question whenever you're ready!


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

Here is your complete, exam-ready answer sheet format for Practical 11—structured with all 6 headings, pseudocode, architecture/header diagram, and sample output + Wireshark observation table so you can write it cleanly on your exam sheet and explain it confidently during your viva:

1. Aim / Problem Statement

To write a C++ program using TCP Berkeley Socket Primitives (SOCK_STREAM) to implement a peer-to-peer remote (a) Arithmetic Calculator and (b) Trigonometric Calculator over a wired/wireless network, and analyze the captured packet traces using Wireshark.

2. Theory & OSI Layer

• OSI / TCP-IP Layer: Transport Layer (TCP) and Application Layer (Remote Client-Server Calculator logic).
• TCP (SOCK_STREAM): A connection-oriented, reliable Transport Layer protocol (20-byte minimum header) that establishes a session via a 3-Way Handshake (SYN → SYN-ACK → ACK) and ensures exact request-response delivery without data corruption.
• How Remote RPC-Style Calculation Works:
	• Instead of computing locally, the Client acts as a user interface that sends mathematical expressions (e.g., "ADD 15 25" or "SIN 30") as TCP payloads (send()).
	• The Server acts as the computation engine (recv()), parses the operator and operands, evaluates the arithmetic (+, -, *, /) or trigonometric function (sin, cos, tan after converting degrees to radians: \(\text{rad} = \text{deg} \times \frac{\pi}{180}\)), and sends the computed answer back to the client.

3. Algorithm & Pseudocode


Step-by-Step Working:

1. Server Setup: Initializes Winsock, creates a TCP socket (socket(AF_INET, SOCK_STREAM, 0)), binds (bind()) to Port 8080, listens (listen()), and accepts a client connection (accept()).
2. Client Setup: Creates a TCP socket and connects (connect()) to Server IP and Port 8080 (completing the TCP 3-Way Handshake).
3. Request-Response Loop:
	• Client displays a menu (Arithmetic: +, -, *, / or Trigonometry: sin, cos, tan), formats the user's input string, and sends it via send().
	• Server receives the request string via recv(), computes the exact result using <cmath>, and sends the formatted answer back via send().
4. Wireshark Capture: Start Wireshark with filter tcp.port == 8080 to inspect the 3-Way Handshake, request/response [PSH, ACK] packets carrying math strings in ASCII payload, and [FIN, ACK] teardown.

Pseudocode (Server & Client):

text
// --- SERVER (COMPUTATION ENGINE) ---
BEGIN TCPCalculatorServer
    INITIALIZE Winsock (WSAStartup)
    serverSock = socket(AF_INET, SOCK_STREAM, 0)
    BIND serverSock to Local_IP and Port 8080
    LISTEN on serverSock
    clientSock = ACCEPT(serverSock)              // Completes TCP 3-Way Handshake

    WHILE (bytes = recv(clientSock, request, BUFFER_SIZE, 0)) > 0 DO
        PARSE request into (mode, operator, num1, num2)
        IF mode == "ARITH" THEN
            COMPUTE result = num1 (+, -, *, /) num2   // Handle divide-by-zero check
        ELSE IF mode == "TRIG" THEN
            radians = num1 * (3.14159265 / 180.0)
            COMPUTE result = sin(radians) / cos(radians) / tan(radians)
        END IF
        FORMAT response = "Result = " + STRING(result)
        send(clientSock, response, length(response), 0)
    END WHILE

    CLOSE clientSock, CLOSE serverSock, CLEANUP Winsock
END TCPCalculatorServer

// --- CLIENT (USER INTERFACE) ---
BEGIN TCPCalculatorClient
    INITIALIZE Winsock (WSAStartup)
    sock = socket(AF_INET, SOCK_STREAM, 0)
    CONNECT sock to Server_IP:8080               // Initiates TCP 3-Way Handshake

    WHILE true DO
        DISPLAY Menu: [1] Arithmetic (+,-,*,/)  [2] Trigonometry (sin,cos,tan)  [3] Exit
        READ choice and operands -> FORMAT request string
        IF choice == 3 THEN BREAK
        send(sock, request, length(request), 0)
        recv(sock, response, BUFFER_SIZE, 0)
        PRINT response
    END WHILE

    CLOSE sock, CLEANUP Winsock                  // Sends TCP FIN packet
END TCPCalculatorClient
Use code with caution.

4. Diagram / Header Format


A. Client-Server TCP Calculator Flow

Show Code
Download diagram SVG

B. TCP Header & ASCII Payload Format in Wireshark

text
 0                   15 16                  31
+----------------------+----------------------+

|   Source Port (16b)  | Destination Port(16b)|  --> e.g., 51890 <-> 8080
+----------------------+----------------------+

|            Sequence Number (32b)            |
+---------------------------------------------+

|         Acknowledgment Number (32b)         |
+--------+-------------+----------------------+

| Offset | Flags (6b)  |   Window Size (16b)  |  --> Flags: [PSH, ACK] for queries
+--------+-------------+----------------------+

|  TCP Checksum (16b)  | Urgent Ptr (16b)   |
+----------------------+----------------------+

|  ASCII Payload: "ARITH + 25 15" / "TRIG sin 30" / "Result = 0.5"  |
+-------------------------------------------------------------------+
Use code with caution.

5. Sample Input & Output / Wireshark Observation


Terminal Output (Arithmetic & Trigonometry):

text
--- SERVER TERMINAL (Listening on Port 8080) ---
TCP Calculator Server listening on port 8080...
Client connected!
[Request]: ARITH + 25 15  --> Sent: Result = 40
[Request]: ARITH / 10 0   --> Sent: Error: Division by zero!
[Request]: TRIG sin 30    --> Sent: Result = 0.5
[Request]: TRIG cos 60    --> Sent: Result = 0.5

--- CLIENT TERMINAL (Connected to 192.168.1.5:8080) ---
1. Arithmetic (+, -, *, /)
2. Trigonometry (sin, cos, tan)
3. Exit
Enter choice: 1
Enter expression (e.g., + 25 15): + 25 15
Server Reply -> Result = 40

Enter choice: 2
Enter function & angle in degrees (e.g., sin 30): sin 30
Server Reply -> Result = 0.5
Use code with caution.

Wireshark Observation Table (tcp.port == 8080):


No.	Source	Destination	Protocol	TCP Flags	Payload / Info Observed in Wireshark
1–3	Client ↔	Server	TCP	[SYN], [SYN,ACK], [ACK]	TCP 3-Way Handshake establishing session
4	Client	Server	TCP	[PSH, ACK]	Len=13 — ASCII Payload: "ARITH + 25 15"
5	Server	Client	TCP	[PSH, ACK]	Len=11 — ASCII Payload: "Result = 40"
6	Client	Server	TCP	[PSH, ACK]	Len=11 — ASCII Payload: "TRIG sin 30"
7	Server	Client	TCP	[PSH, ACK]	Len=12 — ASCII Payload: "Result = 0.5"
8	Client	Server	TCP	[FIN, ACK]	Connection closed cleanly on Exit

(Key Viva Point: C++ <cmath> functions sin(), cos(), tan() expect angles in radians, so we convert degrees using deg * M_PI / 180.0 before computing!)

6. Conclusion

Hence, we successfully implemented a peer-to-peer Arithmetic and Trigonometric Calculator using TCP Berkeley socket primitives (socket, bind, listen, accept, connect, send, recv) and verified request-response packet exchanges in Wireshark.
Send me the next practical question whenever you're ready!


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


Here is your complete, exam-ready answer sheet format for Practical 12—structured with all 6 headings, pseudocode, architecture/header diagram, and sample output + Wireshark observation table so you can write it cleanly on your exam sheet and contrast it directly with Practical 13 (UDP):

1. Aim / Problem Statement

To write a C++ program using TCP Berkeley Socket Primitives (SOCK_STREAM) to transfer (a) an Audio file and (b) a Video file between two machines in peer-to-peer mode over a wired/wireless network, and capture the packet traces using Wireshark.

2. Theory & OSI Layer

• OSI / TCP-IP Layer: Transport Layer (TCP) and Application Layer (File Transfer logic).
• TCP (SOCK_STREAM): A connection-oriented, reliable Transport Layer protocol with a 20-byte minimum header. Before transferring data, TCP establishes a dedicated connection via a 3-Way Handshake (SYN → SYN-ACK → ACK) and guarantees ordered, error-free byte-stream delivery (send() / recv()).
• Why TCP & Binary Mode (ios::binary)?
	• Large media files like audio (.mp3/.wav) and video (.mp4) cannot tolerate missing or out-of-order bytes, which would corrupt playback; TCP's sequence numbers and acknowledgments guarantee 100% lossless delivery.
	• Opening files in binary mode (ios::binary) ensures raw media bytes are read and written exactly without text/newline translation.
	• Unlike UDP (Q13), TCP does not need a manual "EOF" string because calling closesocket() automatically sends a FIN flag (recv() returns 0 at the receiver).

3. Algorithm & Pseudocode


Step-by-Step Working:

1. Server (Receiver) Setup: Creates a TCP socket (socket(AF_INET, SOCK_STREAM, 0)), binds (bind()) to Port 8080, listens (listen()), and blocks on accept() until a sender connects.
2. Client (Sender) Setup: Creates a TCP socket and calls connect() to the receiver's IP and Port 8080, completing the TCP 3-Way Handshake.
3. Chunked Binary Transfer: The sender opens the audio or video file in ios::binary mode, reads chunks (e.g., 4096 bytes), and transmits them via send(). The receiver loops on recv() and writes every chunk to disk until recv() returns 0.
4. Wireshark Capture: Start Wireshark on the active interface with filter tcp.port == 8080 to verify the 3-Way Handshake, sequential PSH, ACK media segments + ACK packets, and FIN, ACK teardown.

Pseudocode (Server & Client):

text
// --- SERVER (RECEIVER) ---
BEGIN TCPMediaReceiver
    INITIALIZE Winsock (WSAStartup)
    serverSock = socket(AF_INET, SOCK_STREAM, 0)
    BIND serverSock to Local_IP and Port 8080
    LISTEN on serverSock

    clientSock = ACCEPT(serverSock)              // Completes TCP 3-Way Handshake
    OPEN outFile("received_media.mp4") in BINARY_WRITE mode

    WHILE (bytes = recv(clientSock, buffer, 4096, 0)) > 0 DO
        WRITE bytes of buffer to outFile
    END WHILE                                    // Exits cleanly when TCP FIN arrives

    CLOSE outFile, CLOSE clientSock, CLOSE serverSock, CLEANUP Winsock
END TCPMediaReceiver

// --- CLIENT (SENDER) ---
BEGIN TCPMediaSender
    INITIALIZE Winsock (WSAStartup)
    sock = socket(AF_INET, SOCK_STREAM, 0)
    CONNECT sock to Server_IP:8080               // Initiates TCP 3-Way Handshake

    INPUT filename                               // e.g., audio.mp3 or video.mp4
    OPEN inFile(filename) in BINARY_READ mode

    WHILE NOT EndOfFile(inFile) DO
        bytes = READ up to 4096 bytes from inFile into buffer
        send(sock, buffer, bytes, 0)
    END WHILE

    CLOSE inFile
    CLOSE sock                                   // Sends TCP FIN packet to end transfer
    CLEANUP Winsock
END TCPMediaSender
Use code with caution.

4. Diagram / Header Format


A. TCP Socket Primitives Flow (Connection-Oriented)

Show Code
Download diagram SVG

B. TCP Header Format Observed in Wireshark (20 Bytes Minimum)

text
 0                   15 16                  31
+----------------------+----------------------+

|   Source Port (16b)  | Destination Port(16b)|  --> e.g., 53104 -> 8080
+----------------------+----------------------+

|            Sequence Number (32b)            |  --> Ensures ordered chunk assembly
+---------------------------------------------+

|         Acknowledgment Number (32b)         |  --> Confirms lossless byte receipt
+--------+-------------+----------------------+

| Offset | Flags (6b)  |   Window Size (16b)  |  --> Flags: SYN, ACK, PSH, FIN
+--------+-------------+----------------------+

|  TCP Checksum (16b)  | Urgent Ptr (16b)   |
+----------------------+----------------------+

|      Payload (Audio / Video Binary Stream - up to 1460B MSS)      |
+-------------------------------------------------------------------+
Use code with caution.

5. Sample Input & Output / Wireshark Observation


Terminal Output (Audio & Video Transfer):

text
--- SERVER TERMINAL (Listening on Port 8080) ---
TCP Media Server listening on port 8080...
Client connected! Receiving media stream...
Transfer finished! File saved (Total: 2,450,120 bytes).

--- CLIENT TERMINAL (Target: 192.168.1.5:8080) ---
Connected to Server!
Enter media file name (e.g., song.mp3 / clip.mp4): clip.mp4
Sending clip.mp4...
File sent successfully! Connection closed.
Use code with caution.

Wireshark Observation Table (tcp.port == 8080):


No.	Source IP	Dest IP	Protocol	TCP Flags	Info / Observation
1	192.168.1.4	192.168.1.5	TCP	[SYN]	53104 -> 8080 Seq=0 (Handshake Step 1)
2	192.168.1.5	192.168.1.4	TCP	[SYN, ACK]	8080 -> 53104 Seq=0 Ack=1 (Handshake Step 2)
3	192.168.1.4	192.168.1.5	TCP	[ACK]	53104 -> 8080 Seq=1 Ack=1 (Handshake Step 3)
4	192.168.1.4	192.168.1.5	TCP	[PSH, ACK]	Len=1460 (Media binary payload segment 1)
5	192.168.1.5	192.168.1.4	TCP	[ACK]	Seq=1 Ack=1461 (Receiver confirms bytes)
6	192.168.1.4	192.168.1.5	TCP	[FIN, ACK]	Clean connection teardown after last chunk


6. Conclusion

Hence, we successfully implemented reliable peer-to-peer Audio and Video file transfer using TCP Berkeley socket primitives (socket, bind, listen, accept, connect, send, recv) in binary mode and verified connection-oriented packet traces in Wireshark.
Send me the next practical question whenever you're ready!

  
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

Here is your complete, exam-ready answer sheet format for Practical 13—structured cleanly with all 6 headings, pseudocode, architecture/header diagram, and sample output + Wireshark observation table so you can write it directly on your exam sheet and nail your viva:

1. Aim / Problem Statement

To write a C++ program using UDP Berkeley Socket Primitives (SOCK_DGRAM) to transfer Script (.py/.sh), Text (.txt), Audio (.mp3/.wav), and Video (.mp4) files between two machines in peer-to-peer mode over a wired/wireless network, and capture the packet traces using Wireshark.

2. Theory & OSI Layer

• OSI / TCP-IP Layer: Transport Layer (UDP) and Application Layer (File Transfer Protocol logic).
• UDP (SOCK_DGRAM): A connectionless, lightweight Transport Layer protocol with an 8-byte fixed header (Source Port, Destination Port, Length, Checksum). Unlike TCP, UDP does not establish a handshake (listen/accept/connect) and sends data as discrete datagrams using sendto() and recvfrom().
• Why Binary Mode (ios::binary) & EOF Marker?
	• Opening files in binary mode preserves exact byte values across all four file types (Text, Script, Audio, and Video) without corrupting non-printable media characters.
	• Since UDP is connectionless and has no built-in FIN packet to signal the end of a file, the sender transmits a special End-of-File marker (e.g., "EOF" or a 0-byte packet) after the last chunk so the receiver knows when to close the output file.

3. Algorithm & Pseudocode


Step-by-Step Working:

1. Receiver (Server) Setup: Creates a UDP socket (socket(AF_INET, SOCK_DGRAM, 0)), binds (bind()) to Port 8080, receives the incoming filename first via recvfrom(), and opens a new file in binary write mode (ios::binary).
2. Sender (Client) Setup: Creates a UDP socket, opens the chosen file (.txt, .py, .mp3, or .mp4) in binary read mode (ios::binary), and sends the filename to the receiver's IP and Port 8080 using sendto().
3. Chunked Datagram Transmission: The sender reads the file in fixed chunks (e.g., 1024 bytes) and sends each chunk via sendto(), followed by an "EOF" packet once reading finishes.
4. Wireshark Verification: Filter traffic using udp.port == 8080 to observe continuous UDP datagrams carrying the file chunks directly without any handshake or ACK packets.

Pseudocode (Sender & Receiver):

text
// --- RECEIVER (SERVER) ---
BEGIN UDPFileReceiver
    INITIALIZE Winsock (WSAStartup)
    sock = socket(AF_INET, SOCK_DGRAM, 0)
    BIND sock to Local_IP and Port 8080

    // 1. Receive Filename
    recvfrom(sock, filename, BUFFER_SIZE, Client_Addr)
    OPEN outFile("received_" + filename) in BINARY_WRITE mode

    // 2. Receive File Chunks until "EOF"
    WHILE true DO
        bytes = recvfrom(sock, buffer, BUFFER_SIZE, Client_Addr)
        IF buffer == "EOF" THEN
            BREAK
        END IF
        WRITE bytes of buffer to outFile
    END WHILE

    CLOSE outFile, CLOSE sock, CLEANUP Winsock
END UDPFileReceiver

// --- SENDER (CLIENT) ---
BEGIN UDPFileSender
    INITIALIZE Winsock (WSAStartup)
    sock = socket(AF_INET, SOCK_DGRAM, 0)
    SET Server_Addr to (Target_IP, Port 8080)

    // 1. Send Filename
    INPUT filename                  // e.g., script.py, notes.txt, song.mp3, clip.mp4
    sendto(sock, filename, length(filename), Server_Addr)
    OPEN inFile(filename) in BINARY_READ mode

    // 2. Read & Send Chunks
    WHILE NOT EndOfFile(inFile) DO
        bytes = READ up to 1024 bytes from inFile into buffer
        sendto(sock, buffer, bytes, Server_Addr)
        SLEEP(1 ms)                 // Small pacing delay prevents UDP buffer overflow
    END WHILE

    // 3. Send End-of-File Signal
    sendto(sock, "EOF", 3, Server_Addr)
    CLOSE inFile, CLOSE sock, CLEANUP Winsock
END UDPFileSender
Use code with caution.

4. Diagram / Header Format


A. Peer-to-Peer UDP File Transfer Flow

text
+-----------------------------------+               +-----------------------------------+

|       SENDER (Client Node)        |               |      RECEIVER (Server Node)       |
|                                   |               |                                   |
|  1. Open File (ios::binary)       |               |  1. socket() -> bind(Port 8080)   |
|  2. sendto(Filename) -------------+--- UDP Pkt -->|----> recvfrom() -> Create File    |
|  3. Loop: sendto(1024B Chunk) ----+--- UDP Pkt -->|----> recvfrom() -> Write Chunk    |
|  4. sendto("EOF") ----------------+--- UDP Pkt -->|----> recvfrom() -> Close File     |
+-----------------------------------+               +-----------------------------------+
Use code with caution.

B. UDP Header Format Observed in Wireshark (8 Bytes Fixed)

Show Code
Download diagram SVG

5. Sample Input & Output / Wireshark Observation


Terminal Output (Transferring All 4 File Types):

text
--- RECEIVER TERMINAL (Listening on Port 8080) ---
UDP Receiver ready on port 8080...
Receiving file: script.py  -> Saved successfully! (420 bytes)
Receiving file: notes.txt  -> Saved successfully! (1,280 bytes)
Receiving file: song.mp3   -> Saved successfully! (524,288 bytes)
Receiving file: clip.mp4   -> Saved successfully! (1,843,200 bytes)

--- SENDER TERMINAL (Target: 192.168.1.5:8080) ---
Enter file to send: clip.mp4
Sending clip.mp4 via UDP...
Transfer complete! EOF marker sent.
Use code with caution.

Wireshark Observation Table (udp.port == 8080):


No.	Source IP	Dest IP	Protocol	Src Port	Dst Port	Length	Info / Observation
1	192.168.1.4	192.168.1.5	UDP	54321	8080	50	54321 -> 8080 Len=8 ("clip.mp4")
2	192.168.1.4	192.168.1.5	UDP	54321	8080	1066	54321 -> 8080 Len=1024 (Binary Chunk 1)
3	192.168.1.4	192.168.1.5	UDP	54321	8080	1066	54321 -> 8080 Len=1024 (Binary Chunk 2)
4	192.168.1.4	192.168.1.5	UDP	54321	8080	45	54321 -> 8080 Len=3 ("EOF" signal)

(Key Viva Point: Compare this directly with Q12 (TCP File Transfer)—in Q13, Wireshark shows zero handshake (SYN), zero ACK replies, and requires an explicit "EOF" packet because UDP has no connection termination FIN flag!)

6. Conclusion

Hence, we successfully implemented peer-to-peer file transfer for Script, Text, Audio, and Video files using UDP Berkeley socket primitives (socket, bind, sendto, recvfrom) and verified connectionless datagram streaming in Wireshark.
Send me the next practical question whenever you're ready!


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

Here is your complete, exam-ready answer sheet format for Practical 14—structured cleanly with all 6 headings, step-by-step capture/filter pseudocode, header diagrams, and an observation table so you can write it directly on your exam sheet:

1. Aim / Problem Statement

To capture live peer-to-peer network traffic over wired and wireless networks using Wireshark and analyze the encapsulated protocol header formats of Ethernet, IPv4, TCP, and UDP.

2. Theory & OSI Layer

• OSI / TCP-IP Layers:
	• Data Link Layer (Layer 2): Ethernet II (Wired) / IEEE 802.11 (Wireless) — handles physical MAC addressing on the local link.
	• Network Layer (Layer 3): IPv4 — handles logical IP addressing, TTL, and packet routing.
	• Transport Layer (Layer 4): TCP (connection-oriented, reliable, 20-byte header) and UDP (connectionless, lightweight, 8-byte header).
• Encapsulation Principle: As data moves down the sender's stack, each layer wraps the payload with its own header ([Ethernet Header [IP Header [TCP/UDP Header [Data]]]]). Wireshark dissects these nested headers in its Packet Details (Middle) Pane.

3. Algorithm / Step-by-Step Working & Filter Pseudocode


Step-by-Step Procedure:

1. Interface Selection: Launch Wireshark and select the active network interface (Ethernet for wired LAN or Wi-Fi for wireless peer-to-peer network).
2. Start Packet Capture: Click the Blue Shark Fin icon to begin capturing live frames.
3. Generate TCP & UDP Traffic:
	• Run ping google.com or nslookup example.com to generate UDP traffic (DNS on Port 53).
	• Run curl http://example.com or open a peer-to-peer socket transfer to generate TCP traffic (Port 80 / 8080).
4. Stop & Apply Display Filters: Click the Red Stop icon (⏹), save the trace (q14_capture.pcapng), and apply protocol filters (tcp, udp, ip.addr == <peer_ip>) to inspect individual header fields in the middle pane.

Wireshark Capture & Inspection Pseudocode:

text
BEGIN WiresharkPacketAnalysis
    SELECT Interface (Ethernet for Wired / Wi-Fi for Wireless)
    START Capture()

    // Generate Dual Transport Traffic
    EXECUTE DNS_Lookup("example.com")        // Generates UDP Port 53 packets
    EXECUTE HTTP_or_Socket_Transfer()        // Generates TCP Port 80/8080 packets

    STOP Capture()
    SAVE trace AS "q14_capture.pcapng"

    FOR EACH Filter IN ["tcp", "udp"] DO
        APPLY DisplayFilter(Filter)
        SELECT Packet from Packet_List_Pane
        EXPAND Layer 2 -> RECORD Src_MAC, Dest_MAC, EtherType
        EXPAND Layer 3 -> RECORD Version, Header_Len, TTL, Protocol_ID, Src_IP, Dest_IP
        EXPAND Layer 4 -> RECORD Src_Port, Dest_Port, Flags/Length, Checksum
    END FOR
END WiresharkPacketAnalysis
Use code with caution.

4. Diagram / Header Formats


A. Encapsulation Stack Observed in Wireshark

Show Code
Download diagram SVG

B. Transport Header Comparison (TCP vs. UDP)

Show Code
Download diagram SVG

5. Sample Observation Table (Wireshark Middle Pane Values)


Protocol Header	Layer	Header Size	Key Fields Captured in Wireshark	Sample Observed Values
Ethernet II	Data Link (L2)	14 Bytes	Destination MAC, Source MAC, EtherType	Dst: aa:bb:cc:11:22:33, Type: 0x0800 (IPv4)
IPv4	Network (L3)	20 Bytes	Version, IHL, TTL, Protocol, Src/Dst IP	Ver: 4, TTL: 64, Proto: 6 (TCP) / 17 (UDP)
TCP	Transport (L4)	20 Bytes	Src/Dst Port, Seq/Ack No, Flags, Window	Port: 52410 -> 80, Flags: [SYN], [PSH, ACK]
UDP	Transport (L4)	8 Bytes	Src/Dst Port, Total Length, Checksum	Port: 61022 -> 53, Len: 42, Checksum: 0x4a1f

(Key Viva Note on Wired vs. Wireless: Wired captures show native Ethernet II headers, whereas over-the-air wireless frames use IEEE 802.11 headers with Frame Control and up to 4 MAC addresses, which Windows NICs translate into pseudo-Ethernet II frames unless Monitor Mode is active.)

6. Conclusion

Hence, we successfully captured wired and wireless peer-to-peer traffic in Wireshark and analyzed the complete layered header structure of Ethernet II, IPv4, TCP, and UDP packets.
Send me the next practical question whenever you're ready!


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


Here is your complete, exam-ready answer sheet format for Practical 15—structured so you can copy it cleanly onto your exam paper and explain every subnet calculation and Packet Tracer step to Ma'am with total confidence:

1. Aim / Problem Statement

To design, implement, and test IPv4 Subnetting schemes across multiple sub-networks connected via a router using Cisco Packet Tracer, and verify end-to-end connectivity using ping.

2. Theory & OSI Layer

• OSI / TCP-IP Layer: Network Layer (Layer 3).
• What is Subnetting? The process of dividing a single large IP network (e.g., a Class C block 192.168.1.0/24) into smaller, isolated logical sub-networks (subnets) by borrowing host bits for the network portion.
• Why do we use Subnetting?
	1. Reduces IP Wastage: Allocates only the required number of IP addresses per department/LAN instead of wasting an entire Class A/B/C block.
	2. Limits Broadcast Domains: Routers isolate broadcast traffic within each subnet, improving network speed and security.
• Key Formulas:
	• \(\text{Number of Subnets} = 2^n\) (where n = borrowed host bits)
	• \(\text{Usable Hosts per Subnet} = 2^h - 2\) (where h = remaining host bits; subtract 2 for Network ID and Broadcast ID)

3. Algorithm & Subnet Calculation / CLI Steps


Step-by-Step Implementation:

1. Subnet Design (Dividing 192.168.1.0/24 into 4 Subnets):
	• Borrow n = 2 bits from the last octet → New Prefix = /26 (255.255.255.192).
	• Total Subnets = 2² = 4 | Block Size = 256 - 192 = 64 | Usable Hosts per Subnet = 2⁶ - 2 = 62.
2. Build Topology in Cisco Packet Tracer:
	• Place 1 Router (2911 or 1941), 2 Switches (2960), and 4 PCs (2 PCs in Subnet 1, 2 PCs in Subnet 2).
	• Connect devices using Copper Straight-Through cables.
3. Assign IP Addresses & Default Gateways to PCs:
	• Configure static IP, Subnet Mask (255.255.255.192), and Default Gateway (the Router's interface IP in that subnet).
4. Configure Router Interfaces via CLI: Enable both router ports (no shutdown) so packets can route between Subnet 1 and Subnet 2.
5. Verify Connectivity: Run ping between PCs in the same subnet (switched directly) and different subnets (routed through Default Gateway).

Cisco Router CLI Pseudocode / Commands:

text
Router> enable
Router# configure terminal

// Configure Interface for Subnet 1 (192.168.1.0/26)
Router(config)# interface gigabitEthernet 0/0
Router(config-if)# ip address 192.168.1.1 255.255.255.192
Router(config-if)# no shutdown
Router(config-if)# exit

// Configure Interface for Subnet 2 (192.168.1.64/26)
Router(config)# interface gigabitEthernet 0/1
Router(config-if)# ip address 192.168.1.65 255.255.255.192
Router(config-if)# no shutdown
Router(config-if)# end
Use code with caution.

4. Diagram / Network Topology

Show Code
Download diagram SVG

5. Sample Input & Output / Subnetting Observation Table


Subnet Allocation Table (192.168.1.0/24 → /26):


Subnet	Network ID	First Usable IP (Gateway)	Usable Host Range	Broadcast ID	Subnet Mask
Subnet 1 (Active)	192.168.1.0	192.168.1.1	.2 to .62	192.168.1.63	255.255.255.192
Subnet 2 (Active)	192.168.1.64	192.168.1.65	.66 to .126	192.168.1.127	255.255.255.192
Subnet 3 (Spare)	192.168.1.128	192.168.1.129	.130 to .190	192.168.1.191	255.255.255.192
Subnet 4 (Spare)	192.168.1.192	192.168.1.193	.194 to .254	192.168.1.255	255.255.255.192


Connectivity Test Output (PC0 Command Prompt):

text
C:\> ping 192.168.1.66
Pinging 192.168.1.66 with 32 bytes of data:
Reply from 192.168.1.66: bytes=32 time=1ms TTL=127
Reply from 192.168.1.66: bytes=32 time=1ms TTL=127

Ping statistics for 192.168.1.66:
    Packets: Sent = 4, Received = 4, Lost = 0 (0% loss)
Use code with caution.
(Key Viva Point: Notice TTL=127 instead of 128—because the packet crossed 1 Router hop from Subnet 1 to Subnet 2!)

6. Conclusion

Hence, we successfully calculated custom IPv4 subnets (/26), configured router interfaces and host IP schemes in Cisco Packet Tracer, and verified inter-subnet routing using ping.
Send me the next practical question whenever you're ready!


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

Here is your complete, exam-ready answer sheet format for Practical 16—structured so you can copy it cleanly onto your exam paper and explain forward/reverse DNS lookup to Ma'am with total confidence:

1. Aim / Problem Statement

To write a C++ program for DNS Lookup that resolves a given Domain Name (URL) into its corresponding IP Address (Forward Lookup) and resolves a given IP Address back into its Domain Name / Hostname (Reverse Lookup).

2. Theory & OSI Layer

• OSI / TCP-IP Layer: Application Layer (Layer 7), running over UDP Port 53 (or TCP Port 53 for large responses).
• DNS (Domain Name System): Known as the "Phonebook of the Internet," DNS translates human-readable domain names (like https://google.com) into machine-routable numeric IP addresses (like 142.250.193.100).
• Two Modes of Lookup:
	1. Forward DNS Lookup (URL → IP): Queries DNS A (IPv4) / AAAA (IPv6) records using modern socket API getaddrinfo().
	2. Reverse DNS Lookup (IP → URL): Queries DNS PTR (Pointer) records using getnameinfo() to find the canonical hostname registered for that IP.

3. Algorithm & Pseudocode


Step-by-Step Working:

1. Initialize Networking: Call WSAStartup() (on Windows) to initialize Winsock socket APIs.
2. Menu Selection: Ask the user to choose either 1. Domain Name to IP (Forward Lookup) or 2. IP Address to Domain Name (Reverse Lookup).
3. Forward Lookup (getaddrinfo):
	• Pass the domain string (e.g., google.com) into getaddrinfo().
	• Loop through the returned linked list of addrinfo structures, convert each binary IPv4/IPv6 address into readable text using inet_ntop(), and print it.
4. Reverse Lookup (getnameinfo):
	• Convert the input IP string into binary form inside a sockaddr_in structure using inet_pton().
	• Pass that structure into getnameinfo() to fetch and print the resolved domain hostname.

Pseudocode:

text
BEGIN DNSLookup
    INITIALIZE Winsock (WSAStartup)
    DISPLAY Menu: "1. URL to IP   2. IP to URL"
    READ choice

    IF choice == 1 THEN
        READ domainName
        SET hints.ai_family = AF_UNSPEC (IPv4 or IPv6)
        status = getaddrinfo(domainName, NULL, hints, resultList)
        IF status != 0 THEN
            PRINT "DNS Forward Lookup Failed"
        ELSE
            FOR each ptr in resultList DO
                CONVERT ptr.ai_addr binary IP to string using inet_ntop()
                PRINT "Resolved IP: " + ipString
            END FOR
            FREE resultList (freeaddrinfo)
        END IF

    ELSE IF choice == 2 THEN
        READ ipString
        SETUP sockaddr_in sa with sa.sin_family = AF_INET
        CONVERT ipString to binary using inet_pton(AF_INET, ipString, sa.sin_addr)
        status = getnameinfo(sa, sizeof(sa), hostBuffer, sizeof(hostBuffer), NULL, 0, 0)
        IF status != 0 THEN
            PRINT "DNS Reverse Lookup Failed"
        ELSE
            PRINT "Resolved Hostname: " + hostBuffer
        END IF
    END IF

    CLEANUP Winsock (WSACleanup)
END DNSLookup
Use code with caution.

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

Here is your complete, exam-ready answer sheet format for Practical 17—structured so you can copy it cleanly onto your exam paper and explain the binary .pcap header parsing to Ma'am with total confidence:

1. Aim / Problem Statement

To write a C++ program to parse and analyze packet header formats—(1) Ethernet, (2) IPv4, (3) TCP, and (4) UDP—from a wired network traffic file (.pcap) captured through Wireshark.

2. Theory & OSI Layer

• OSI / TCP-IP Layers: Data Link Layer (Layer 2 – Ethernet), Network Layer (Layer 3 – IPv4), and Transport Layer (Layer 4 – TCP & UDP).
• Encapsulation & Header Offsets: When Wireshark saves a wired capture in .pcap format, each packet starts with a 16-byte PCAP Packet Header, followed by raw encapsulated protocol headers at exact byte offsets:
	1. Ethernet II Header (Bytes 0–13, 14 Bytes): Contains Destination MAC (6B), Source MAC (6B), and EtherType (2B, where 0x0800 = IPv4).
	2. IPv4 Header (Bytes 14–33, 20 Bytes min): Contains Version/IHL (1B), Total Length (2B), TTL (1B), Protocol (1B, where 6 = TCP, 17 = UDP), Source IP (4B), and Destination IP (4B).
	3. TCP Header (Starts at Byte 34, 20 Bytes min): Contains Source Port (2B), Destination Port (2B), Sequence/Ack Numbers (8B), Flags (1B), and Window Size (2B).
	4. UDP Header (Starts at Byte 34, 8 Bytes fixed): Contains Source Port (2B), Destination Port (2B), Length (2B), and Checksum (2B).
• Network Byte Order (Big-Endian): Multi-byte network fields (like Ports and EtherType) are stored in Big-Endian format and converted to host order using ntohs() / ntohl().

3. Algorithm & Pseudocode


Step-by-Step Working:

1. Capture & Export: Capture wired Ethernet traffic in Wireshark and save it in Wireshark/tcpdump .pcap format (capture.pcap).
2. Read Global Header: Open the file in binary mode (ios::binary) and skip the first 24 bytes (PCAP Global File Header).
3. Loop Through Packets: For each packet, read the 16-byte PCAP Packet Header to get incl_len (captured packet size), then read incl_len raw bytes into a buffer.
4. Decode Layered Headers via Byte Offsets:
	• Cast bytes 0..13 to EthernetHeader; check if ntohs(etherType) == 0x0800 (IPv4).
	• Cast bytes 14..33 to IPv4Header; extract Source IP, Dest IP, TTL, and protocol (ipHeaderLen = (ver_ihl & 0x0F) * 4).
	• If protocol == 6, cast bytes 14 + ipHeaderLen to TCPHeader and print Ports & Flags.
	• If protocol == 17, cast bytes 14 + ipHeaderLen to UDPHeader and print Ports & Length.

Pseudocode:

text
BEGIN PacketAnalyzer
    OPEN "capture.pcap" in BINARY mode
    SKIP 24 bytes (PCAP Global Header)
    packetCount = 0

    WHILE NOT EndOfFile DO
        READ 16-byte PCAP Packet Header -> get captured_length
        READ captured_length bytes into rawPacket[]
        INCREMENT packetCount

        // 1. Parse Ethernet II Header (Offset 0, 14 Bytes)
        eth = CAST rawPacket[0..13] as EthernetHeader
        PRINT eth.srcMAC, eth.destMAC, ntohs(eth.etherType)

        IF ntohs(eth.etherType) == 0x0800 THEN   // 0x0800 = IPv4
            // 2. Parse IPv4 Header (Offset 14)
            ip = CAST rawPacket[14..] as IPv4Header
            ipHeaderLen = (ip.version_ihl & 0x0F) * 4
            PRINT ip.srcIP, ip.destIP, ip.ttl, ip.protocol

            transportOffset = 14 + ipHeaderLen

            // 3. Parse TCP (Protocol == 6)
            IF ip.protocol == 6 THEN
                tcp = CAST rawPacket[transportOffset..] as TCPHeader
                PRINT "TCP:", ntohs(tcp.srcPort), ntohs(tcp.destPort), tcp.flags

            // 4. Parse UDP (Protocol == 17)
            ELSE IF ip.protocol == 17 THEN
                udp = CAST rawPacket[transportOffset..] as UDPHeader
                PRINT "UDP:", ntohs(udp.srcPort), ntohs(udp.destPort), ntohs(udp.length)
            END IF
        END IF
    END WHILE

    CLOSE file
END PacketAnalyzer
Use code with caution.

4. Diagram / Header Format


Wired Frame Encapsulation & Byte Offsets Parsed by C++ Program

Show Code
Download diagram SVG

5. Sample Input & Output


Sample Input:

• Binary capture file: capture.pcap exported from Wireshark (containing HTTP/TCP and DNS/UDP traffic).

Sample Console Output:

text
--- Packet #1 ---
[Ethernet] Src MAC: 00:1A:2B:3C:4D:5E -> Dest MAC: AA:BB:CC:DD:EE:FF | Type: 0x0800 (IPv4)
[IPv4]     Src IP: 192.168.1.10 -> Dest IP: 93.184.216.34 | TTL: 64 | Protocol: 6 (TCP)
[TCP]      Src Port: 52410 -> Dest Port: 80 | Flags: 0x18 (PSH, ACK)

--- Packet #2 ---
[Ethernet] Src MAC: 00:1A:2B:3C:4D:5E -> Dest MAC: AA:BB:CC:DD:EE:FF | Type: 0x0800 (IPv4)
[IPv4]     Src IP: 192.168.1.10 -> Dest IP: 8.8.8.8 | TTL: 64 | Protocol: 17 (UDP)
[UDP]      Src Port: 61022 -> Dest Port: 53 | Length: 42 bytes
Use code with caution.

6. Conclusion

Hence, we successfully implemented a C++ packet analyzer that decodes Ethernet II, IPv4, TCP, and UDP headers directly from raw binary .pcap files captured via Wireshark.
Send me the next practical question whenever you're ready!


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

Here is your complete, exam-ready answer sheet format for Practical 18—structured so you can copy it cleanly onto your exam paper and contrast it sharply with Practical 19 (UDP) during your viva:

1. Aim / Problem Statement

To write a C++ program using TCP Berkeley Socket Primitives (SOCK_STREAM) with Multithreading for full-duplex peer-to-peer chat over a wired/wireless network, and analyze the captured packet traces using Wireshark.

2. Theory & OSI Layer

• OSI / TCP-IP Layer: Transport Layer (TCP) and Application Layer (Chat logic).
• TCP (Transmission Control Protocol): A connection-oriented, reliable Transport Layer protocol with a 20-byte minimum header. Before sending any chat messages, TCP establishes a dedicated virtual circuit using a 3-Way Handshake (SYN → SYN-ACK → ACK) and guarantees ordered, lossless byte-stream delivery (send/recv).
• Why Multithreading? Standard blocking recv() freezes a single-threaded program while waiting for incoming messages, preventing the user from typing simultaneously. Splitting Receiving and Sending into two concurrent threads achieves real-time full-duplex communication over a single connected TCP socket.

3. Algorithm & Pseudocode


Step-by-Step Working:

1. Connection Setup (Client-Server Handshake):
	• Server Peer: Creates a TCP socket (socket(AF_INET, SOCK_STREAM, 0)), binds to Port 8080 (bind()), listens (listen()), and accepts the incoming peer (accept()) to get a connected clientSock.
	• Client Peer: Creates a TCP socket and calls connect() to Server IP and Port 8080, completing the TCP 3-Way Handshake.
2. Receiver Thread (receiveMessages): Runs continuously in the background on the connected socket, calling recv() and immediately displaying incoming messages.
3. Sender / Main Thread: Continuously reads user input from the keyboard and transmits it reliably using send().
4. Wireshark Capture: Filter with tcp.port == 8080 to observe the 3-Way Handshake, PSH, ACK chat segments + ACK responses, and Connection Teardown (FIN, ACK).

Pseudocode (Connected Chat Node):

text
BEGIN TCPMultithreadedChat
    INITIALIZE Winsock (WSAStartup)
    sock = socket(AF_INET, SOCK_STREAM, 0)

    IF Role == SERVER THEN
        BIND sock to Local_IP and Port 8080
        LISTEN on sock
        chatSock = ACCEPT(sock)        // Completes 3-Way Handshake
    ELSE
        CONNECT sock to Server_IP:8080 // Initiates 3-Way Handshake
        chatSock = sock
    END IF

    // Thread 1: Background Receiver
    FUNCTION receiveThread():
        WHILE (bytes = recv(chatSock, buffer, BUFFER_SIZE, 0)) > 0 DO
            PRINT "Peer: " + buffer
        END WHILE
    END FUNCTION

    START thread(receiveThread)

    // Thread 2 (Main): Continuous Sender
    WHILE true DO
        READ message from Keyboard
        IF message == "exit" THEN
            BREAK
        END IF
        send(chatSock, message, length(message), 0)
    END WHILE

    CLOSE chatSock and CLEANUP Winsock // Sends TCP FIN packet
END TCPMultithreadedChat
Use code with caution.

4. Diagram / Header Format


A. TCP Multithreaded Full-Duplex Architecture

Show Code
Download diagram SVG

B. TCP Header Format Observed in Wireshark (20 Bytes Minimum)

Show Code
Download diagram SVG

5. Sample Input & Output / Wireshark Observation


Terminal Output (Simultaneous Two-Way Chat):

text
--- SERVER TERMINAL (Listening on 8080) ---
Server listening on port 8080...
Peer connected! Chat started (type 'exit' to quit):
Peer: Hi Server, TCP connection established!
Hello Client! Both threads are running smoothly.

--- CLIENT TERMINAL (Connected to 127.0.0.1:8080) ---
Connected to peer! Chat started (type 'exit' to quit):
Hi Server, TCP connection established!
Peer: Hello Client! Both threads are running smoothly.
Use code with caution.

Wireshark Observation Table (tcp.port == 8080):


No.	Source	Destination	Protocol	TCP Flags	Info / Observation
1	Client	Server	TCP	[SYN]	52410 -> 8080 Seq=0 (Handshake Step 1)
2	Server	Client	TCP	[SYN, ACK]	8080 -> 52410 Seq=0 Ack=1 (Handshake Step 2)
3	Client	Server	TCP	[ACK]	52410 -> 8080 Seq=1 Ack=1 (Handshake Step 3)
4	Client	Server	TCP	[PSH, ACK]	Len=37 (Carries "Hi Server..." chat payload)
5	Server	Client	TCP	[ACK]	Seq=1 Ack=38 (Receiver acknowledges chat bytes)
6	Client	Server	TCP	[FIN, ACK]	Connection closed cleanly when typing exit

(Key Viva Point: Unlike Q19 UDP, Wireshark here shows 3-Way Handshake (SYN), explicit ACK packets for every message, and Connection Teardown (FIN)!)

6. Conclusion

Hence, we successfully implemented a reliable, full-duplex multithreaded peer-to-peer chat application using TCP Berkeley socket primitives (socket, bind, listen, accept, connect, send, recv) and verified connection-oriented packet delivery using Wireshark.
Send me the next practical question whenever you're ready!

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

Here is your complete, exam-ready answer sheet format for Practical 19—structured so you can copy it cleanly onto your exam paper and explain it confidently during your viva:

1. Aim / Problem Statement

To write a C++ program using UDP Berkeley Socket Primitives (SOCK_DGRAM) with Multithreading for full-duplex peer-to-peer chat over a wired/wireless network, and analyze the captured packet traces using Wireshark.

2. Theory & OSI Layer

• OSI / TCP-IP Layer: Transport Layer (UDP) and Application Layer (Chat logic).
• UDP (User Datagram Protocol): A connectionless, lightweight Transport Layer protocol with an 8-byte fixed header (Source Port, Destination Port, Length, Checksum). Unlike TCP, UDP requires no 3-way handshake (listen/accept/connect) and sends data directly as discrete datagrams (sendto/recvfrom) with minimal latency.
• Why Multithreading? In a normal single-threaded chat, a peer freezes while waiting for keyboard input (cin/getline) and cannot display incoming messages simultaneously. Using two concurrent threads—one for Sending and one for Receiving—enables true full-duplex real-time chatting.

3. Algorithm & Pseudocode


Step-by-Step Working:

1. Socket Creation & Binding: Each peer creates a UDP socket (socket(AF_INET, SOCK_DGRAM, 0)) and binds it (bind()) to its local IP and listening Port (e.g., Peer A on 8080, Peer B on 8081).
2. Receiver Thread (receiveMessages): Runs continuously in the background, calling recvfrom() to listen for incoming UDP datagrams and immediately prints them to the console.
3. Main / Sender Thread (sendMessages): Continuously reads user input from the keyboard and transmits it to the target peer's IP and Port using sendto().
4. Wireshark Capture: Start Wireshark on the active interface (Wi-Fi or Loopback) with display filter udp.port == 8080 || udp.port == 8081 to inspect connectionless UDP datagrams carrying chat text in the payload.

Pseudocode (Peer Node):

text
BEGIN PeerChat
    INITIALIZE Winsock (WSAStartup)
    sock = socket(AF_INET, SOCK_DGRAM, 0)
    BIND sock to Local_IP and Local_Port
    SET Peer_Address to (Target_IP, Target_Port)

    // Thread 1: Background Receiver
    FUNCTION receiveThread():
        WHILE true DO
            bytes = recvfrom(sock, buffer, BUFFER_SIZE, Peer_Address)
            IF bytes > 0 THEN
                PRINT "Peer: " + buffer
            END IF
        END WHILE
    END FUNCTION

    START thread(receiveThread)

    // Thread 2 (Main): Continuous Sender
    WHILE true DO
        READ message from Keyboard
        sendto(sock, message, length(message), Peer_Address)
        IF message == "exit" THEN
            BREAK
        END IF
    END WHILE

    CLOSE sock and CLEANUP Winsock
END PeerChat
Use code with caution.

4. Diagram / Header Format


A. Multithreaded Peer-to-Peer Architecture

Show Code
Download diagram SVG

B. UDP Header Format Observed in Wireshark (8 Bytes Fixed)

Show Code
Download diagram SVG

5. Sample Input & Output / Wireshark Observation


Terminal Output (Simultaneous Two-Way Chat):

text
--- PEER A TERMINAL (Port 8080 -> Target 8081) ---
UDP Chat Started! Type message and press Enter:
Hi Peer B!
Peer: Hello Peer A, receiving you loud and clear!
How is the CN lab prep going?

--- PEER B TERMINAL (Port 8081 -> Target 8080) ---
UDP Chat Started! Type message and press Enter:
Peer: Hi Peer B!
Hello Peer A, receiving you loud and clear!
Peer: How is the CN lab prep going?
Use code with caution.

Wireshark Observation Table (udp.port == 8080):


No.	Source IP	Dest IP	Protocol	Src Port	Dst Port	Length	Info / Payload
1	127.0.0.1	127.0.0.1	UDP	8080	8081	52	8080 -> 8081 Len=10 ("Hi Peer B!")
2	127.0.0.1	127.0.0.1	UDP	8081	8080	86	8081 -> 8080 Len=44 ("Hello Peer A...")

(Key Viva Point: Notice there are no SYN, ACK, or FIN packets—only pure UDP data packets!)

6. Conclusion

Hence, we successfully implemented a full-duplex multithreaded peer-to-peer chat application using UDP Berkeley socket primitives (socket, bind, sendto, recvfrom) and verified connectionless datagram transmission using Wireshark.
Send me the next practical question whenever you're ready!

--------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------

