/*
========================================================================================================================================
  PRACTICAL 2A: WINDOWS NETWORKING COMMANDS — COMPLETE QUICK REFERENCE TABLE
========================================================================================================================================

  1. LOCAL PC & LAN DISCOVERY (Layer 2 & Layer 3)
  +---------------+-------------------------------------+---------------------------+----------------------------------------------+

  | Command       | Meaning (What It Does)              | Sample Input              | Sample Output                                |
  +---------------+-------------------------------------+---------------------------+----------------------------------------------+

  | ipconfig      | IP Configuration: Shows your PC's   | ipconfig /all             | IPv4: 192.168.1.5 | Mask: 255.255.255.0      |
  |               | network adapter & DNS settings.     |                           | Gateway: 192.168.1.1 | MAC: A4-B1-C2-D3-E4   |
  +---------------+-------------------------------------+---------------------------+----------------------------------------------+

  | arp           | Address Resolution Protocol: Maps   | arp -a                    | 192.168.1.1 -> 00-1a-2b-3c-4d-5e (dynamic)   |
  |               | IPv4 addresses to MAC on local LAN. |                           | 192.168.1.9 -> ff-ff-ff-ff-ff-ff (static)    |
  +---------------+-------------------------------------+---------------------------+----------------------------------------------+

  | route         | Routing Table: Shows rules used to  | route print -4            | Network: 0.0.0.0 | Netmask: 0.0.0.0          |
  |               | decide where to forward packets.    |                           | Gateway: 192.168.1.1 | Metric: 25            |
  +---------------+-------------------------------------+---------------------------+----------------------------------------------+

  2. CONNECTIVITY & PATH TRACING (ICMP / Layer 3)
  +---------------+-------------------------------------+---------------------------+----------------------------------------------+

  | Command       | Meaning (What It Does)              | Sample Input              | Sample Output                                |
  +---------------+-------------------------------------+---------------------------+----------------------------------------------+

  | ping          | Packet Internet Groper: Tests if    | ping -n 2 google.com      | Reply from 142.250.146.100: time=18ms TTL=116|
  |               | a host is reachable via ICMP Echo.  |                           | Sent = 2, Received = 2, Lost = 0 (0% loss)   |
  +---------------+-------------------------------------+---------------------------+----------------------------------------------+

  | tracert       | Trace Route: Lists every router hop | tracert -h 3 google.com   | 1  2 ms  192.168.1.1 (Home Gateway)          |
  |               | along the path to a destination.    |                           | 2 14 ms  10.45.0.1 -> 3 18 ms 142.250.146.100|
  +---------------+-------------------------------------+---------------------------+----------------------------------------------+

  | pathping      | Path + Ping: Traces route AND pings | pathping -q 2 google.com  | Hop 1: 192.168.1.1 (0% loss)                 |
  |               | each router to pinpoint packet loss.|                           | Hop 2: 10.45.0.1   (0% loss)                 |
  +---------------+-------------------------------------+---------------------------+----------------------------------------------+

  3. NAME RESOLUTION (Application Layer / Layer 7)
  +---------------+-------------------------------------+---------------------------+----------------------------------------------+

  | Command       | Meaning (What It Does)              | Sample Input              | Sample Output                                |
  +---------------+-------------------------------------+---------------------------+----------------------------------------------+

  | nslookup      | Name Server Lookup: Queries DNS to  | nslookup google.com       | Server: dns.google (8.8.8.8)                 |
  |               | convert a domain name into an IP.   |                           | Name: google.com | Address: 142.250.146.100  |
  +---------------+-------------------------------------+---------------------------+----------------------------------------------+

  | nbtstat       | NetBIOS over TCP/IP Stats: Checks   | nbtstat -n                | DESKTOP-PC   <00>  UNIQUE      Registered    |
  |               | local Windows LAN machine names.    |                           | WORKGROUP    <00>  GROUP       Registered    |
  +---------------+-------------------------------------+---------------------------+----------------------------------------------+

  4. ACTIVE CONNECTIONS & OPEN PORTS (Transport Layer / Layer 4)
  +---------------+-------------------------------------+---------------------------+----------------------------------------------+

  | Command       | Meaning (What It Does)              | Sample Input              | Sample Output                                |
  +---------------+-------------------------------------+---------------------------+----------------------------------------------+

  | netstat       | Network Statistics: Lists active    | netstat -an               | TCP  0.0.0.0:135      0.0.0.0:0   LISTENING  |
  |               | connections & listening ports on PC.|                           | TCP  192.168.1.5:5412 8.8.8.8:443 ESTABLISHED|
  +---------------+-------------------------------------+---------------------------+----------------------------------------------+

  | nmap          | Network Mapper: Scans a target host | nmap -p 80,443 google.com | 80/tcp  open  http                           |
  | (Test-NetConn)| to see which ports are open.        | (Test-NetConnection -P 443| 443/tcp open  https (TcpTestSucceeded: True) |
  +---------------+-------------------------------------+---------------------------+----------------------------------------------+

========================================================================================================================================
  10-SECOND VIVA MEMORY TRICK:
   * My PC's Info : ipconfig (my IP) | arp (IP->MAC) | route (path table)
   * Reach & Path : ping (alive?)   | tracert (hops) | pathping (which router drops packets?)
   * Names        : nslookup (Internet DNS) | nbtstat (Windows LAN names)
   * Ports        : netstat (my open ports) | nmap (target's open ports)
========================================================================================================================================
*/
