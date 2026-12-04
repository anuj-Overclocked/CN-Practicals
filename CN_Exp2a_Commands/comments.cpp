/*ipconfig
ping -n 2 google.com
arp -a
----

netstat -an | Select-Object -First 12
nbtstat -n
nslookup google.com
----
route print -4
tracert -h 4 -d google.com
pathping -n -q 2 -p 100 -h 3 google.com
Test-NetConnection -ComputerName google.com -Port 443

----
*/