PC (End Device)
Used to send and receive data. We assign an IP address, subnet mask and default gateway.

Switch
Connects multiple devices within a LAN. Forwards frames using MAC addresses.

Router
Connects different networks and forwards packets using IP addresses.

Hub
Connects devices and broadcasts incoming signals to all other ports.

Server
Provides services such as HTTP, DNS, DHCP and file sharing.

Concept	Key point
LAN	- Local Area Network
WAN	- Wide Area Network
IP Address	Logical address
MAC Address	Physical/link-layer address
Subnet Mask	- Separates network and host portions
Default Gateway	Router used to reach external networks
DNS	Converts domain names to IP addresses
DHCP	Automatically assigns IP configuration
TCP	Reliable, connection-oriented protocol
UDP	Connectionless, low-overhead protocol
ARP	Resolves IPv4 addresses to MAC addresses on a local network
ICMP	Used for error reporting and diagnostics
Routing	Selecting a path between networks
Switching	Forwarding frames within a LAN

What is Packet Tracer?	Network simulation software by Cisco.
What is a router?	Connects different networks.
What is a switch?	Connects devices within a LAN.
What is a hub?	Broadcasts signals to connected ports.
What is an IP address?	A logical network-layer address.
What is a MAC address?	A link-layer hardware address.
What is the default gateway?	The router address used to reach other networks.
What is a subnet mask?	Separates network and host portions of an IP address.
What is 192.168.1.1?	A private IPv4 address.
What is 255.255.255.0?	A /24 subnet mask.
What is no shutdown?	Enables a router interface.
What is ping?	A connectivity test using ICMP.
What is DNS?	Domain Name System.
What is DHCP?	Dynamic Host Configuration Protocol.
What is a topology?	The arrangement of network devices and connections.
What is a packet?	A unit of data at the network layer.
What is a frame?	A unit of data at the data-link layer.
What is a port number?	Identifies an application/service endpoint.
What is Simulation Mode?	Allows packet movement and protocol events to be observed.
What is Realtime Mode?	Runs the network simulation continuously.

Cisco - Packet - Tracer 

# Cisco Packet Tracer: short key points

## Common to all
- **Cables:** PC ↔ switch/hub and switch ↔ router use straight-through. Switch ↔ switch uses cross-over.
- **PC setup:** click the PC, then Desktop → IP Configuration → Static. Enter the IP and mask, plus a gateway only for other networks.
- **Test:** Desktop → Command Prompt → `ping <IP>`. Then use Simulation mode to watch the packets.
- **Mask:** 255.255.255.0 everywhere unless stated.
- **First ping:** one packet may time out because ARP is resolving the MAC.

---

## Exp 7: Star topology
- **Aim:** create a star topology and verify communication.
- **Devices:** 4 PCs and 1 switch (2960).
- **Connect:** each PC to the switch, straight-through.
- **IPs:** 192.168.1.1 to 192.168.1.4. No gateway.
- **Test:** `ping 192.168.1.2` from PC0.
- **Observe:** the switch forwards frames to the destination using MAC addresses.
- **Result:** communication verified with ping.
- **Remember:** a cable failure affects one PC, and a switch failure affects all.

## Exp 8: Bus topology (hub-based)
- **Aim:** study a shared-medium network using a hub.
- **Devices:** 4 PCs and 1 Hub-PT.
- **Connect:** each PC to the hub, straight-through.
- **IPs:** 192.168.2.1 to 192.168.2.4. No gateway.
- **Test:** `ping 192.168.2.2`.
- **Observe:** the hub sends the signal to all other ports. Only the destination PC replies.
- **Result:** shared-medium communication verified.
- **Remember:** a real bus uses one backbone cable with terminators. A hub is only an approximation.

## Exp 9: Ring topology
- **Aim:** create a ring topology and verify communication.
- **Devices:** 4 PCs and 4 switches (2960).
- **Connect:** each PC to its own switch (straight-through). The four switches form a closed loop (cross-over).
- **IPs:** 192.168.3.1 to 192.168.3.4. No gateway.
- **Test:** `ping 192.168.3.3`. Wait about 30 seconds for the ports to turn green first.
- **Observe:** packets travel through the switches around the loop. STP may block one redundant link.
- **Result:** ring-shaped switched network verified with ping.
- **Remember:** STP prevents switching loops and broadcast storms.

## Exp 11: Wired topology (bandwidth and packet drop)
- **Aim:** build two LANs joined by a router, set bandwidth and calculate packets dropped.
- **Devices:** 4 PCs, 2 switches and 1 router (2911).
- **Connect:** PCs to switches, and switches to the router's Gi0/0 and Gi0/1, all straight-through.
- **IPs (default mask 255.0.0.0):**
  - Network 1: PC1 111.11.10.1, PC2 111.11.10.2, router Gi0/0 111.11.10.3 (also the PCs' gateway).
  - Network 2: PC3 112.11.20.1, PC4 112.11.20.2, router Gi0/1 112.11.20.3 (also the PCs' gateway).
- **Bandwidth:** in each router interface, `bandwidth 10000`, then `exit`.
- **Test:** ping from a source PC to a PC in the other network, for example `ping 112.11.20.1`. Ping again after setting the bandwidth.
- **Result:** packet drop = sent − received = 4 − 4 = **0**.
- **Remember:** the default gateway is needed to reach another network. `bandwidth` is in kbps.

## Exp 12: Routed network (packets delivered)
- **Aim:** build hosts, switches and a router, and count packets delivered between networks.
- **Devices:** 4 PCs (2 per network), 2 switches and 1 router.
- **Connect:** the same as Exp 11.
- **IPs:**
  - Network 1: PC0 192.168.1.2, PC1 192.168.1.3, router Gi0/0 192.168.1.1 (also the gateway).
  - Network 2: PC2 192.168.2.2, PC3 192.168.2.3, router Gi0/1 192.168.2.1 (also the gateway).
- **Router commands:**
```
enable
configure terminal
interface gigabitEthernet 0/0
ip address 192.168.1.1 255.255.255.0
no shutdown
exit
interface gigabitEthernet 0/1
ip address 192.168.2.1 255.255.255.0
no shutdown
exit
```
- **Test:**
  - Switch to Simulation mode.
  - Add a simple PDU from PC0 to PC2, and another from PC2 to PC3.
  - Press Auto Capture / Play.
  - Record packets sent, received and dropped.
- **Remember:** your record gives no counts, so write the numbers you observe.

---

## Rapid-fire viva
- **What is Packet Tracer?** A network simulator.
- **Realtime vs Simulation?** Realtime runs at once. Simulation shows each packet.
- **Hub vs switch vs router?** A hub repeats to all ports. A switch forwards by MAC. A router forwards by IP.
- **What is a default gateway?** The router IP used to reach other networks.
- **Why `no shutdown`?** Router interfaces start down.
- **What does STP do?** Blocks one link in a loop to prevent broadcast storms.
- **Which command tests connectivity?** `ping` (ICMP).