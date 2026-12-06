
/*1. Local PC & LAN Discovery (Layer 2 & Layer 3)


Command	Meaning (What It Does)	What It Outputs (What You See)
ipconfig (or ipconfig /all)	IP Configuration — Shows your PC's own network card settings.	Your IPv4 Address, Subnet Mask, Default Gateway, DNS Server, and MAC Address (/all).
arp -a	Address Resolution Protocol — Maps IP addresses to physical MAC addresses on your local LAN.	A table of IP Address ↔ Physical (MAC) Address pairs (dynamic or static).
route print	Routing Table — Shows the rules your PC uses to decide where to send packets next.	Destination networks, Netmasks, Gateway IPs (0.0.0.0 default route), and interface metrics.


2. Connectivity & Path Tracing (ICMP / Layer 3)


Command	Meaning (What It Does)	What It Outputs (What You See)
ping (e.g. ping google.com)	Packet Internet Groper — Tests if a remote host is reachable using ICMP Echo packets.	Reply time (ms), TTL (hops left), and Packet Loss % (0% loss = healthy connection).
tracert (e.g. tracert google.com)	Trace Route — Finds the exact router-by-router path packets take to reach a destination.	Every router hop (1, 2, 3...), its IP address, and 3 round-trip times (ms) per hop.
pathping (e.g. pathping google.com)	Path + Ping Combined — Traces the route and pings every intermediate router to find packet loss.	Hop list followed by Packet Loss % at each individual router (pinpoints exactly where lag/drops happen).


3. Name Resolution (Application Layer / Layer 7)


Command	Meaning (What It Does)	What It Outputs (What You See)
nslookup (e.g. nslookup google.com)	Name Server Lookup — Queries a DNS server to convert a website domain into its IP address.	Your DNS Server's IP and the target domain's IPv4 / IPv6 addresses.
nbtstat -n	NetBIOS over TCP/IP Statistics — Checks local Windows computer names on a LAN.	Registered NetBIOS machine names, workgroup name, and status (Registered).


4. Active Connections & Open Ports (Transport Layer / Layer 4)


Command	Meaning (What It Does)	What It Outputs (What You See)
netstat -an	Network Statistics — Shows all active network connections and listening ports on your PC.	Protocol (TCP/UDP), Local IP:Port, Foreign IP:Port, and State (LISTENING, ESTABLISHED).
nmap (or Test-NetConnection)	Network Mapper — Scans a target IP/domain to check which ports and services are open.	List of Port numbers (80, 443, 22), State (open/closed), and running service names.
/*
