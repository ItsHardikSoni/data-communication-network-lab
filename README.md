# 🌐 Data Communication and Networking Lab Programs

<p align="center">
  <img src="https://img.shields.io/badge/Subject-Computer%20Networks-blue?style=flat" alt="Computer Networks"/>
  <img src="https://img.shields.io/badge/Language-C-blue?style=flat&logo=c" alt="C Programming"/>
  <img src="https://img.shields.io/badge/Simulation-NS--2-green?style=flat" alt="NS-2"/>
  <img src="https://img.shields.io/badge/Level-Beginner%20Friendly-orange?style=flat" alt="Beginner Friendly"/>
  <img src="https://img.shields.io/badge/License-MIT-yellow?style=flat" alt="MIT License"/>
  <a href="https://github.com/ItsHardikSoni/data-communication-network-lab/commits/main"><img src="https://img.shields.io/github/last-commit/ItsHardikSoni/data-communication-network-lab?style=flat" alt="Last commit"/></a>
  <a href="LICENSE-DOCUMENTATION"><img src="https://img.shields.io/badge/Documentation%20License-CC%20BY%204.0-lightgrey?style=flat" alt="Documentation License: CC BY 4.0"/></a>
  <img src="https://img.shields.io/badge/level-beginner%20friendly-brightgreen?style=flat" alt="Beginner Friendly"/>
  <a href="CONTRIBUTING.md"><img src="https://img.shields.io/badge/contributions-welcome-brightgreen.svg" alt="Contributions Welcome"/></a>
  <img src="https://img.shields.io/github/repo-size/ItsHardikSoni/data-communication-network-lab" alt="GitHub Repo Size"/>
  <img src="https://img.shields.io/badge/Status-Active-success?style=flat" alt="Status"/>
  <img src="https://img.shields.io/badge/Purpose-Learning-blue?style=flat" alt="Learning"/>
  <img src="https://img.shields.io/badge/PRs-Welcome-brightgreen?style=flat" alt="PRs Welcome"/>
</p>

<p align="center">
  <b>Learn networking concepts through practical implementation and simulation.</b>
  <br/>
  A beginner-friendly collection of Data Communication and Networking (DCN) laboratory programs using C programming and NS-2.
</p>

---

## 👋 About This Repository

Welcome! 👨‍💻

This repository is a collection of **Data Communication and Networking (DCN) lab programs** designed to help students understand fundamental networking concepts through practical implementation.

Instead of learning everything theoretically, you can explore how networking algorithms work, execute C programs, experiment with client-server communication, and visualize network simulations using NS-2.

Whether you are preparing for your university practical examinations, completing laboratory assignments, or strengthening your computer networking fundamentals, this repository can be a useful learning resource.

### 🎯 What You'll Learn

- Error Detection and Correction Techniques
- Network Congestion Control Algorithms
- Routing Algorithms and Shortest Paths
- TCP and UDP Socket Programming
- Client-Server Communication
- RSA Encryption and Decryption
- Bluetooth Communication
- Network Topologies and Simulations

---

## 📚 Table of Contents

- [Programs Included](#-programs-included)
- [Repository Structure](#-repository-structure)
- [Technologies Used](#-technologies-used)
- [Getting Started](#-getting-started)
- [Program Details](#-program-details-and-execution)
- [Important Notes](#-important-notes)
- [Troubleshooting](#-troubleshooting)
- [Contributing](#-contributing)
- [License](#-license)
- [Support](#-support)

---

## 📋 Programs Included

This repository currently contains **12 practical programs** covering different areas of computer networking.

| # | Program | Description | Technology | File |
|---|---|---|---|---|
| 01 | CRC | Cyclic Redundancy Check | C | [`src/crc.c`](src/crc.c) |
| 02 | Hamming Code | Error Detection and Correction | C | [`src/hamming.c`](src/hamming.c) |
| 03 | Frame Sorting | Frame Sorting by Sequence Number | C | [`src/frameSorting.c`](src/frameSorting.c) |
| 04 | Leaky Bucket | Network Congestion Control | C | [`src/leakyBucket.c`](src/leakyBucket.c) |
| 05 | Distance Vector Routing | Shortest Path Calculation | C | [`src/routing.c`](src/routing.c) |
| 06 | RSA Algorithm | Encryption and Decryption | C | [`src/rsa.c`](src/rsa.c) |
| 07 | TCP Client-Server | TCP Socket Communication | C | [`src/tcpClientServer.c`](src/tcpClientServer.c) |
| 08 | UDP Client-Server | UDP Socket Communication | C | [`src/udpClientServer.c`](src/udpClientServer.c) |
| 09 | Telnet Client-Server | Interactive TCP Communication | C | [`src/telnetClientServer.c`](src/telnetClientServer.c) |
| 10 | Bluetooth Communication | Bluetooth RFCOMM Server | C | [`src/bluetooth.c`](src/bluetooth.c) |
| 11 | Network Simulation | Four-Node UDP/CBR Simulation | NS-2 | [`src/networkSimulator.tcl`](src/networkSimulator.tcl) |
| 12 | Star Topology | Seven-Node TCP/UDP Simulation | NS-2 | [`src/starTopology.tcl`](src/starTopology.tcl) |

---

## 📁 Repository Structure

```text
data-communication-network-lab/
├── .github/                      # Issue & Pull Request templates
├── src/                          # All C programs and NS-2 simulation scripts
│   ├── bluetooth.c
│   ├── crc.c
│   ├── frameSorting.c
│   ├── hamming.c
│   ├── leakyBucket.c
│   ├── networkSimulator.tcl
│   ├── routing.c
│   ├── rsa.c
│   ├── starTopology.tcl
│   ├── tcpClientServer.c
│   ├── telnetClientServer.c
│   └── udpClientServer.c
├── .gitignore
├── CODE_OF_CONDUCT.md
├── CONTRIBUTING.md
├── LICENSE
├── Makefile
├── README.md
└── SECURITY.md
```

---

## 🛠️ Technologies Used

| Technology | Purpose |
|---|---|
| C Programming | Networking algorithms and socket programming |
| GCC / Clang | Compiling C programs |
| NS-2 | Network simulation |
| NAM | Network Animator |
| Linux / Ubuntu | Running Bluetooth and NS-2 programs |
| Git & GitHub | Version control and source code hosting |

---

## 🚀 Getting Started

Follow these steps to download and run the programs on your computer.

### 1. Clone the Repository

```bash
git clone https://github.com/ItsHardikSoni/data-communication-network-lab.git
```

### 2. Navigate to the Project

```bash
cd data-communication-network-lab
```

### 3. Check Your Compiler

Make sure GCC is installed:

```bash
gcc --version
```

If GCC is not installed on Ubuntu:

```bash
sudo apt update
sudo apt install build-essential
```

### 4. Compile and Execute a Program

For example, to run the CRC program:

```bash
gcc src/crc.c -o crc
./crc
```

Or compile all standalone C programs at once using the included `Makefile`:

```bash
make all
./bin/crc
```

That's it! You're ready to explore the practical programs. 🎉

---

## 💻 Program Details and Execution

Below are the compilation and execution commands for each practical.

### 1. CRC – Cyclic Redundancy Check

**Concept:** Error detection technique used to identify changes in transmitted data.

```bash
gcc src/crc.c -o crc
./crc
```

**Sample Input:**
```text
Enter Dataword (binary): 100100
Enter Generator Polynomial(binary): 1101
```

**Sample Output (current implementation):**
```text
CRC Remainder: 100
Transmitted Data (Dataword + CRC): 100100100
Remainder after checking at receiver : 100
Error detected in received data!
```

> Note: The current implementation contains an indexing issue. The output may change after fixing the CRC calculation.

### 2. Hamming Code – Error Detection and Correction

**Concept:** Detects and corrects single-bit errors using Hamming (7,4) code.

```bash
gcc src/hamming.c -o hamming
./hamming
```

**Sample Input:**
```text
Enter 4 data bits (0 or 1) one by one:
1 0 1 1

Enter the received 7- bit hamming code (introduce an error if desired):
0 1 1 0 0 1 0
```

**Sample Output:**
```text
Encoded Hamming code: 0110011

Error detected at position: 7
Corrected Codeword: 0110011
```

### 3. Frame Sorting

**Concept:** Generates sequence numbers for message frames and sorts them using Bubble Sort.

```bash
gcc src/frameSorting.c -o frameSorting
./frameSorting
```

**Sample Input:**
```text
Enter the number of frames: 3
Enter message: hello
Enter message: world
Enter message: network
```

**Sample Output (example):**
```text
Before sorting:
7    hello    282475264.000000
73   world    984943680.000000
30   network  470211264.000000

After sorting:
7    hello    282475264.000000
30   network  470211264.000000
73   world    984943680.000000
```

> Note: Sequence numbers and timestamps are randomly generated, so your output will be different.

### 4. Leaky Bucket Algorithm

**Concept:** Demonstrates a traffic shaping and congestion control technique.

```bash
gcc src/leakyBucket.c -o leakyBucket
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

**Current Implementation Output:**
```text
oper time filled free-space
insert0010
```

> Note: The current implementation has array indexing and packet calculation issues. The complete expected packet transmission table will require fixing the code.

### 5. Distance Vector Routing

**Concept:** Calculates routing tables and shortest paths using Distance Vector / Bellman-Ford updates.

```bash
gcc src/routing.c -o routing
./routing
```

**Note:** Use `999` to represent unreachable links in the cost matrix.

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

**Sample Output:**
```text
State value for route 1 is

Node 1 via 1 Distance: 0
Node 2 via 2 Distance: 2
Node 3 via 2 Distance: 5

State value for route 2 is

Node 1 via 1 Distance: 2
Node 2 via 2 Distance: 0
Node 3 via 3 Distance: 3

State value for route 3 is

Node 1 via 2 Distance: 5
Node 2 via 2 Distance: 3
Node 3 via 3 Distance: 0

=====================================
             SHORTEST PATH
=====================================

Shortest path from node 1 to node 3:

1 -> 2 -> 3

Total Distance / Cost: 5
```

### 6. RSA Encryption and Decryption

**Concept:** Demonstrates public-key cryptography through RSA key generation, encryption, and decryption.

```bash
gcc src/rsa.c -o rsa -lm
./rsa
```

**Note:** Use prime numbers whose product is greater than 26 and a lowercase-letter message, as expected by the current implementation.

**Sample Input:**
```text
Enter first prime number:
7

Enter another prime number:
11

Enter message:
hello
```

**Sample Output (illustrative):**
```text
Possible Value of E and D are

13    37
17    53
19    19
23    47
29    29
31    31
37    13
41    41
43    7
47    23
53    17
59    59

The encrypted message is:
�zll�

The decrypted message is:
hello
```

> Note: Encrypted values depend on the implementation and selected RSA keys.


### 7. TCP Client-Server Communication

**Concept:** Demonstrates reliable communication between a TCP client and server using sockets.

First, separate the client and server sections in `src/tcpClientServer.c` into:

- `tcp_server.c`
- `tcp_client.c`

Compile both programs:

```bash
gcc tcp_server.c -o tcp_server
gcc tcp_client.c -o tcp_client
```
**Start the server first.**

**Terminal 1 – Start the Server:**

```bash
./tcp_server
```

**Terminal 1 – Server Output:**
```text
server waiting for client....
client connected.
client: hello from client
```

**Terminal 2 – Start the Client:**

```bash
./tcp_client
```

**Terminal 2 – Client Output:**
```text
connected to server.
client: hello from client
server: hello from server
```

### 8. UDP Client-Server Communication

**Concept:** Demonstrates connectionless communication using UDP sockets.

Separate `src/udpClientServer.c` into:

- `udp_server.c`
- `udp_client.c`

Compile:

```bash
gcc udp_server.c -o udp_server
gcc udp_client.c -o udp_client
```
**Start the server first.**

**Terminal 1 – Start the Server:**

```bash
./udp_server
```

**Terminal 1 – Server Output:**
```text
Hello Server
```

**Terminal 2 – Start the Client:**

```bash
./udp_client
```

**Terminal 2 – Client Output:**
```text
Hello Client
```

### 9. Telnet-Style Client-Server Communication

**Concept:** Demonstrates interactive message exchange between a client and server using TCP sockets.

Separate `src/telnetClientServer.c` into:

- `telnet_server.c`
- `telnet_client.c`

Compile:

```bash
gcc telnet_server.c -o telnet_server
gcc telnet_client.c -o telnet_client
```

**Terminal 1 – Start the Server:**

```bash
./telnet_server
```

**Terminal 1 – Server Output:**
```text
TELNET Server is running...
Waiting for client connection...
Client connected successfully!
Client: hello
Client: exit
Server connection closed.
```

**Terminal 2 – Start the Client:**

```bash
./telnet_client
```

**Terminal 2 – Client Output:**
```text
Connected to TELNET Server!
Type messages (type exit to quit).

Client: hello
Server: Message received by TELNET server.

Client: exit
Server: Connection closed by server.

TELNET Client disconnected.
```

Type `exit` in the client to close the connection.

### 10. Bluetooth Communication

**Concept:** Demonstrates wireless communication using Bluetooth RFCOMM.

**Platform:** Linux / Ubuntu with a Bluetooth adapter.

Install the required dependency:

```bash
sudo apt update
sudo apt install libbluetooth-dev
```

Compile:

```bash
gcc src/bluetooth.c -o bluetooth -lbluetooth
```

Enable device discoverability:

```bash
sudo hciconfig hci0 piscan
```

Run:

```bash
./bluetooth
```

Make sure a compatible Bluetooth RFCOMM client is available to connect to the server.

**Server Output:**
```text
Bluetooth wireless server started.
waiting for connection on channel 1...

Make sure your adapter is discoverable
(sudo hciconfig hci0 piscan)

Accepted wireless connection from device:
XX:XX:XX:XX:XX:XX

Received wireless message:
<message from client>
```

**Server Response:**
```text
Message received over wireless link!
```

> Note: The output appears after a compatible Bluetooth client connects and sends a message.

### 11. Network Simulation Using NS-2

**Concept:** Simulates a four-node network using UDP and Constant Bit Rate (CBR) traffic.

Install NS-2 and NAM on Ubuntu:

```bash
sudo apt update
sudo apt install ns2 nam
```

Run the simulation:

```bash
ns src/networkSimulator.tcl
```

**Expected Output:**

- Generates `out.tr` packet trace file.
- Generates `out.nam` animation file.
- Opens NAM to visualize packet transmission.

**Expected Results:**
```text
Generated simulation files:

out.tr
out.nam
```

**Visualization:**

- A network containing four nodes: n0, n1, n2 and n3.
- UDP/CBR packet transmission from n0 to n3.
- Packet movement displayed in the NAM (Network Animator) window.

**Generated Files:**

| File | Purpose |
|---|---|
| `out.tr` | Stores packet transmission and network trace information |
| `out.nam` | Stores network animation information |

### 12. Star Topology Simulation Using NS-2

**Concept:** Demonstrates a seven-node star topology with UDP/CBR and TCP/FTP traffic.

Run:

```bash
ns src/starTopology.tcl
```

**Expected Output:**

- Creates a seven-node star topology.
- Simulates UDP and TCP traffic.
- Generates `out.tr` and `out.nam`.
- Visualizes packet transmission using NAM.

**Expected Results:**
```text
Generated simulation files:

out.tr
out.nam
```

**Visualization:**

- A seven-node star topology.
- One central node connected to six surrounding nodes.
- UDP/CBR traffic from n0 to n2.
- TCP/FTP traffic from n3 to n5.
- Packet transmission visualized using NAM.

**Generated Files:**

| File | Purpose |
|---|---|
| `out.tr` | Stores packet transmission and network trace information |
| `out.nam` | Stores the star topology animation information |

---

## ⚠️ Important Notes

Please read these points before executing the programs.

## 💡 Understanding the Outputs

When executing these practicals, remember:

- **Sample Input:** The values entered by the user.
- **Sample Output:** The result displayed by the program.
- **Random Output:** Results may change every time the program executes.
- **Simulation Output:** Generated trace files and visual network animations.
- **Client-Server Output:** Results are displayed separately in the server and client terminals.

**Tip:** Run each program yourself and compare your results with the examples above. This is a great way to understand how computer networking concepts work in practice.

### Client-Server Programs

For TCP, UDP, and Telnet practicals:

1. Each original source file contains both Client and Server `main()` functions.
2. Split the source code into separate client and server files before compilation.
3. Always start the server first.
4. Run the client in a second terminal.

### Platform Compatibility

| Program | Platform |
|---|---|
| Basic C Programs | macOS / Linux / Windows with GCC |
| TCP / UDP Sockets | Unix-like systems or compatible environments |
| Bluetooth RFCOMM | Linux / Ubuntu |
| NS-2 Simulations | Linux / Ubuntu with NS-2 and NAM |

**Important:** Some programs may require minor code adjustments depending on your operating system and compiler.

### Known Code Issues

Some original practical implementations contain code-level issues that may affect their output:

- `src/crc.c`: Contains an indexing typo in the CRC calculation.
- `src/leakyBucket.c`: Contains array indexing and packet calculation issues.
- `src/tcpClientServer.c`: The client IP address contains a typo; use `127.0.0.1`.

These issues are documented so learners can understand and troubleshoot the original implementations.

---

## 🔧 Troubleshooting

**Problem: `gcc: command not found`**

Install GCC:

```bash
sudo apt install build-essential
```

**Problem: `Address already in use`**

Check whether another server is already using the required port and stop it if appropriate.

**Problem: Client cannot connect to the server**

- Make sure the server is running.
- Check the IP address and port.
- Start the server before the client.
- Verify firewall settings.

**Problem: `ns: command not found`**

Install NS-2:

```bash
sudo apt install ns2 nam
```

---

## 🤝 Contributing

Contributions are always welcome! ❤️

If you find a bug, have an improvement, or want to add another networking practical, please read our [Contributing Guidelines](CONTRIBUTING.md) and [Code of Conduct](CODE_OF_CONDUCT.md) before getting started.

### How to Contribute

1. Fork this repository.
2. Create a new branch.
3. Make your changes.
4. Test your program.
5. Submit a Pull Request.

You can also open an issue to report bugs or suggest new practical programs. For security issues, please see our [Security Policy](SECURITY.md).

Let's make networking easier to understand for everyone!

---

## 📄 License

This project is licensed under the **MIT License** — see the [LICENSE](LICENSE) file for details.

---

## ⭐ Support

If this repository helps you with your networking practicals or learning journey, consider giving it a **Star ⭐** on GitHub.

Your support motivates further improvements and helps other students discover this resource.

---

<p align="center">
  <b>Made with ❤️ for students and developers.</b>
  <br/>
  Happy Learning & Happy Coding! 🚀
</p>