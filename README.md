# DCN (Data Communication Network) Lab Programs

This repository contains C programs and NS-2 Tcl simulation scripts for the **Data Communication Network (DCN)** subject.

> **Important Rule for Client–Server Programs**
>
> Whenever a topic has both a **Server** and a **Client** (`tcpClientServer.c`, `udpClientServer.c`, `telnetClientServer.c`), **always run the Server first** in one terminal, and **then run the Client** in a second terminal.
>
> Also note that `tcpClientServer.c`, `udpClientServer.c`, and `telnetClientServer.c` each contain **both** the Server and Client `main()` functions inside a single file. Split each into two separate `.c` files before compiling.

---

## Program Index

| # | File | Topic | Tool / Compiler |
|---|------|-------|-----------------|
| 1 | [crc.c](crc.c) | Cyclic Redundancy Check (CRC) | `gcc` / `clang` |
| 2 | [hamming.c](hamming.c) | Hamming (7,4) Error Detection & Correction | `gcc` / `clang` |
| 3 | [frameSorting.c](frameSorting.c) | Frame Sorting by Sequence Number | `gcc` / `clang` |
| 4 | [leakyBucket.c](leakyBucket.c) | Leaky Bucket Congestion Control | `gcc` / `clang` |
| 5 | [routing.c](routing.c) | Distance Vector Routing (Shortest Path) | `gcc` / `clang` |
| 6 | [rsa.c](rsa.c) | RSA Key Generation, Encryption & Decryption | `gcc` / `clang` (`-lm`) |
| 7 | [tcpClientServer.c](tcpClientServer.c) | TCP Socket Client–Server | `gcc` / `clang` |
| 8 | [udpClientServer.c](udpClientServer.c) | UDP Socket Client–Server | `gcc` / `clang` |
| 9 | [telnetClientServer.c](telnetClientServer.c) | Telnet-style Interactive TCP Client–Server | `gcc` / `clang` |
| 10 | [bluetooth.c](bluetooth.c) | Bluetooth RFCOMM Server (Linux / Ubuntu) | `gcc` (`-lbluetooth`) |
| 11 | [networkSimulator.tcl](networkSimulator.tcl) | NS-2 Network Simulation (4 nodes, UDP/CBR) | `ns` (NS-2) & `nam` |
| 12 | [starTopology.tcl](starTopology.tcl) | NS-2 Star Topology Simulation (7 nodes, UDP & TCP) | `ns` (NS-2) & `nam` |

---

## 1. `crc.c` — Cyclic Redundancy Check

**Compile & Run:**
```bash
gcc crc.c -o crc
./crc
```

**Sample Input:**
```text
Enter Dataword (binary): 100100
Enter Generator Polynomial(binary): 1101
```

**Output (with current code):**
```text
CRC Remainder: 100
Transmitted Data (Dataword + CRC): 100100100
Remainder after checking at receiver : 100 
Error detected in received data! 
```

> **Note:** Line 30 currently has `temp[i] = temp[i=1];` (a typo for `temp[i] = temp[i+1];`). Fixing that typo yields remainder `001` / `000` depending on the bit shift so valid data passes the receiver check.

---

## 2. `hamming.c` — Hamming (7,4) Code

**Compile & Run:**
```bash
gcc hamming.c -o hamming
./hamming
```

**Sample Input:**
```text
Enter 4 data bits (0 or 1) one by one: 
1 0 1 1

Enter the received 7- bit hamming code (introduce an error if desired):
0 1 1 0 0 1 0
```

**Output:**
```text
Encoded Hamming code: 0110011

Error detected at position: 7
Corrected Codeword: 0110011
```
*(If no error bit is introduced, it prints `No error detected in transmission.`)*

---

## 3. `frameSorting.c` — Frame Sorting

Generates random sequence numbers for each message frame and sorts them using Bubble Sort.

**Compile & Run:**
```bash
gcc frameSorting.c -o frameSorting
./frameSorting
```

**Sample Input:**
```text
Enter the number of frames: 3
Enter message: hello
Enter message: world
Enter message: network
```

**Output (sequence numbers & timestamps are randomly generated):**
```text
Before sorting :
7	 hello	282475264.000000
73	 world	984943680.000000
30	 network	470211264.000000
After sorting: 
7	 hello	 282475264.000000
30	 network	 470211264.000000
73	 world	 984943680.000000
```

---

## 4. `leakyBucket.c` — Leaky Bucket Algorithm

**Compile & Run:**
```bash
gcc leakyBucket.c -o leakyBucket
./leakyBucket
```

**Sample Input:**
```text
Enter the size of the bucket: 10
Enter the outrate of the bucket: 3
Enter the time interval of leak: 2
Enter the number of packets: 2
Enter the time and size of packet1: 1 4
Enter the time and size of packet2: 2 5
```

**Output (with current code):**
```text
oper time filled free-space
insert0010
```

> **Note:** In the current file, packets are stored starting at index `1` (`s[1..np]`), while the loop starts at `i = 0` (`s[0]`, which is `0, 0`), and line 44 has `filled[j] = filled[j-1] = s[i].ps;` instead of `+`, causing the loop to stop after `insert0010`.

---

## 5. `routing.c` — Distance Vector Routing

Computes routing tables and the shortest path between two nodes using Bellman–Ford / Distance Vector updates. Use `999` for unreachable links.

**Compile & Run:**
```bash
gcc routing.c -o routing
./routing
```

**Sample Input:**
```text
Enter the number of nodes: 3
Enter the cost matrix:
0 2 999
2 0 3
999 3 0
Enter initial(source) Node(1 to 3): 1
Enter Destination Node(1 to 3): 3
```

**Output:**
```text
 state value for route 1 is 
	
 node 1 vai 1 Distance: 0
	
 node 2 vai 2 Distance: 2
	
 node 3 vai 2 Distance: 5

 state value for route 2 is 
	
 node 1 vai 1 Distance: 2
	
 node 2 vai 2 Distance: 0
	
 node 3 vai 3 Distance: 3

 state value for route 3 is 
	
 node 1 vai 2 Distance: 5
	
 node 2 vai 2 Distance: 3
	
 node 3 vai 3 Distance: 0

-------------------------------------
=============SHORTEST PATH================
 Shortest path  from node 1 to node 3.
1->2->3Total Distance /cost:5
```

---

## 6. `rsa.c` — RSA Encryption & Decryption

Requires linking the math library (`-lm`). Use prime numbers whose product `p * q > 26` and a lowercase-letter message.

**Compile & Run:**
```bash
gcc rsa.c -o rsa -lm
./rsa
```

**Sample Input:**
```text
Enter first prime number 
7

Enter another prime number 
11

Enter message 
hello
```

**Output:**
```text
 Possible Value of E and D are 

 13 	 37
 17 	 53
 19 	 19
 23 	 47
 29 	 29
 31 	 31
 37 	 13
 41 	 41
 43 	 7
 47 	 23
 53 	 17
 59 	 59
 The encrypted message is 
<encrypted bytes>
 The decrypted message is 
hello
```

---

## 7. `tcpClientServer.c` — TCP Client–Server

This file contains **two `main()` functions**:
- Lines `1–33`: **TCP Client**
- Lines `35–74`: **TCP Server**

> **Important Fix Before Running:** On line 18 in the TCP Client section, change `inet_addr("1227.0.0.1")` to `inet_addr("127.0.0.1")`.

**Step 1 — Split into two files and compile:**
- Save lines `35–74` into `tcp_server.c` and lines `1–33` (with `127.0.0.1`) into `tcp_client.c`.
```bash
gcc tcp_server.c -o tcp_server
gcc tcp_client.c -o tcp_client
```

**Step 2 — Run Server FIRST (Terminal 1):**
```bash
./tcp_server
```
Server output:
```text
server waiting for client.... 
client connected. 
client: hello from client
```

**Step 3 — Run Client SECOND (Terminal 2):**
```bash
./tcp_client
```
Client output:
```text
connected to server.
client: hello from client
server: hello from server
```

---

## 8. `udpClientServer.c` — UDP Client–Server

This file contains **two `main()` functions**:
- Lines `1–34`: **UDP Server**
- Lines `36–77`: **UDP Client**

**Step 1 — Split into two files and compile:**
- Save lines `1–34` into `udp_server.c` and lines `36–77` into `udp_client.c`.
```bash
gcc udp_server.c -o udp_server
gcc udp_client.c -o udp_client
```

**Step 2 — Run Server FIRST (Terminal 1):**
```bash
./udp_server
```
Server output:
```text
Hello Server
```

**Step 3 — Run Client SECOND (Terminal 2):**
```bash
./udp_client
```
Client output:
```text
Hello Client
```

---

## 9. `telnetClientServer.c` — Telnet-style TCP Client–Server

This file contains **two `main()` functions**:
- Lines `1–75`: **Telnet Server**
- Lines `77–134`: **Telnet Client**

**Step 1 — Split into two files and compile:**
- Save lines `1–75` into `telnet_server.c` and lines `77–134` into `telnet_client.c`.
```bash
gcc telnet_server.c -o telnet_server
gcc telnet_client.c -o telnet_client
```

**Step 2 — Run Server FIRST (Terminal 1):**
```bash
./telnet_server
```
Server output (initial, then as client sends messages):
```text
TELNET Server is running...
Waiting for client connection...
Client connected successfully!
Client: hello
Client: exit
Server connection closed.
```

**Step 3 — Run Client SECOND (Terminal 2):**
```bash
./telnet_client
```
Interactive Client session:
```text
Connected to TELNET Server!
Type messages (type exit to quit).

Client: hello
Server: Message received by TELNET server.

Client: exit
Server: Connection closed by server.

TELNET Client disconnected.
```

---

## 10. `bluetooth.c` — Bluetooth RFCOMM Server (Ubuntu)

This is a **Bluetooth RFCOMM Server** using Linux BlueZ (`libbluetooth`). It must be run on Ubuntu/Linux with a Bluetooth adapter, then connected to by a Bluetooth RFCOMM client.

**Install dependencies, compile & run (Server first):**
```bash
sudo apt update
sudo apt install libbluetooth-dev
gcc bluetooth.c -o bluetooth -lbluetooth
sudo hciconfig hci0 piscan
./bluetooth
```

**Output (when waiting and after a client connects & sends a message):**
```text
Bluetooth wireless server started. waiting for connection on channel 1...
Make sure your adapter is discoverable (sudo hciconfig hci0 piscan)
Accepted wireless connection from device: XX:XX:XX:XX:XX:XX
Received wireless message: <message from client>
```
And the server replies to the client with:
```text
Message received over wireless link!
```

---

## 11. `networkSimulator.tcl` — NS-2 Simulation (Ubuntu)

4-node network (`n0`, `n1`, `n2`, `n3`) sending UDP/CBR traffic from `n0` to `n3`.

**Install NS-2 & NAM (once on Ubuntu):**
```bash
sudo apt update
sudo apt install ns2 nam
```

**Run:**
```bash
ns networkSimulator.tcl
```

**Output:**
- Generates `out.tr` (packet trace log) and `out.nam` (animation file).
- Launches the **NAM** GUI window showing packet flow from `0.5s` to `5.0s` (click **Play** in NAM).
- *(If running without a GUI or without `nam`, comment out `# exec nam out.nam &` on line 15 and inspect `cat out.tr`.)*

---

## 12. `starTopology.tcl` — NS-2 Star Topology Simulation (Ubuntu)

7-node star topology (`n(0)` at the center connected to `n(1)`–`n(6)`) with UDP/CBR traffic (`n(0)` -> `n(2)`, red) and TCP/FTP traffic (`n(3)` -> `n(5)`, blue).

**Run:**
```bash
ns starTopology.tcl
```

**Output:**
- Generates `out.tr` (packet trace log) and `out.nam` (animation file).
- Launches the **NAM** GUI window showing the star topology with red (UDP) and blue (TCP) packet flows from `0.3s` to `2.0s` (click **Play** in NAM).
- *(If running without a GUI or without `nam`, comment out `# exec nam out.nam &` on line 13 and inspect `cat out.tr`.)*
