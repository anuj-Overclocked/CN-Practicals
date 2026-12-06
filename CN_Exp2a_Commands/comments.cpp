/*
========================================================================================================================
  PRACTICAL 2A: WINDOWS NETWORKING COMMANDS — QUICK REFERENCE TABLE
========================================================================================================================

  1. LOCAL PC & LAN DISCOVERY (Layer 2 & Layer 3)
  +------------------+-------------------------------------------+---------------------------------------------------+

  | Command          | Meaning (What It Does)                    | What It Outputs (What You See)                    |
  +------------------+-------------------------------------------+---------------------------------------------------+

  | ipconfig /all    | IP Configuration: Shows your PC's         | IPv4 Address, Subnet Mask, Default Gateway,       |
  |                  | network adapter settings.                 | DNS Server, and Physical (MAC) Address.           |
  +------------------+-------------------------------------------+---------------------------------------------------+

  | arp -a           | Address Resolution Protocol: Maps IP      | Table of IP Address <-> Physical (MAC) Address    |
  |                  | addresses to MAC addresses on local LAN.  | pairs (marked as dynamic or static).              |
  +------------------+-------------------------------------------+---------------------------------------------------+

  | route print      | Routing Table: Shows rules your PC uses   | Destination networks, Netmasks, Gateway IPs,      |
  |                  | to decide where to forward packets next.  | and interface metrics.                            |
  +------------------+-------------------------------------------+---------------------------------------------------+

  2. CONNECTIVITY & PATH TRACING (ICMP / Layer 3)
  +------------------+-------------------------------------------+---------------------------------------------------+

  | Command          | Meaning (What It Does)                    | What It Outputs (What You See)                    |
  +------------------+-------------------------------------------+---------------------------------------------------+

  | ping google.com  | Packet Internet Groper: Tests if a        | Reply time (ms), TTL (hops left), and             |
  |                  | remote host is reachable via ICMP Echo.   | Packet Loss % (0% loss = healthy connection).     |
  +------------------+-------------------------------------------+---------------------------------------------------+

  | tracert          | Trace Route: Finds the exact router-by-   | Every router hop (1, 2, 3...), its IP address,    |
  | google.com       | router path packets take to destination.  | and 3 round-trip times (ms) per hop.              |
  +------------------+-------------------------------------------+---------------------------------------------------+

  | pathping         | Path + Ping Combined: Traces route AND    | Hop list followed by Packet Loss % at each        |
  | google.com       | pings each router to detect packet loss.  | intermediate router (pinpoints where drops occur).|
  +------------------+-------------------------------------------+---------------------------------------------------+

  3. NAME RESOLUTION (Application Layer / Layer 7)
  +------------------+-------------------------------------------+---------------------------------------------------+

  | Command          | Meaning (What It Does)                    | What It Outputs (What You See)                    |
  +------------------+-------------------------------------------+---------------------------------------------------+

  | nslookup         | Name Server Lookup: Queries DNS server    | Your DNS Server's IP and the target website's     |
  | google.com       | to convert a domain name into an IP.      | resolved IPv4 / IPv6 addresses.                   |
  +------------------+-------------------------------------------+---------------------------------------------------+

  | nbtstat -n       | NetBIOS over TCP/IP Stats: Checks local   | Registered NetBIOS machine names, workgroup       |
  |                  | Windows computer names on a LAN.          | name, and registration status.                    |
  +------------------+-------------------------------------------+---------------------------------------------------+

  4. ACTIVE CONNECTIONS & OPEN PORTS (Transport Layer / Layer 4)
  +------------------+-------------------------------------------+---------------------------------------------------+

  | Command          | Meaning (What It Does)                    | What It Outputs (What You See)                    |
  +------------------+-------------------------------------------+---------------------------------------------------+

  | netstat -an      | Network Statistics: Lists all active      | Protocol (TCP/UDP), Local IP:Port, Foreign        |
  |                  | connections and listening ports on PC.    | IP:Port, and State (LISTENING, ESTABLISHED).      |
  +------------------+-------------------------------------------+---------------------------------------------------+

  | nmap             | Network Mapper: Scans a target host to    | Port numbers (80, 443, 22), State (open/closed),  |
  | (Test-NetConn)   | check which ports & services are open.    | and running service names.                        |
  +------------------+-------------------------------------------+---------------------------------------------------+

========================================================================================================================
  10-SECOND VIVA MEMORY TRICK:
   * My PC's Info : ipconfig (my IP) | arp (IP->MAC) | route (path table)
   * Reach & Path : ping (alive?)   | tracert (hops) | pathping (which router drops packets?)
   * Names        : nslookup (Internet DNS) | nbtstat (Windows LAN names)
   * Ports        : netstat (my open ports) | nmap (target's open ports)
========================================================================================================================
*/
