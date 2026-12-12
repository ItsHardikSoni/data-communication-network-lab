# 🌐 Data Communication and Networking Lab Programs

<p align="center">
  <img src="https://img.shields.io/badge/Subject-Computer%20Networks-blue?style=for-the-badge" alt="Computer Networks"/>
  <img src="https://img.shields.io/badge/Language-C-blue?style=for-the-badge&logo=c" alt="C Programming"/>
  <img src="https://img.shields.io/badge/Simulation-NS--2-green?style=for-the-badge" alt="NS-2"/>
  <img src="https://img.shields.io/badge/Level-Beginner%20Friendly-orange?style=for-the-badge" alt="Beginner Friendly"/>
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
- [Technologies Used](#-technologies-used)
- [Getting Started](#-getting-started)
- [Program Details](#-program-details-and-execution)
- [Important Notes](#-important-notes)
- [Troubleshooting](#-troubleshooting)
- [Contributing](#-contributing)
- [Support](#-support)

---

## 📋 Programs Included

This repository currently contains **12 practical programs** covering different areas of computer networking.

| # | Program | Description | Technology |
|---|---|---|---|
| 01 | CRC | Cyclic Redundancy Check | C |
| 02 | Hamming Code | Error Detection and Correction | C |
| 03 | Frame Sorting | Frame Sorting by Sequence Number | C |
| 04 | Leaky Bucket | Network Congestion Control | C |
| 05 | Distance Vector Routing | Shortest Path Calculation | C |
| 06 | RSA Algorithm | Encryption and Decryption | C |
| 07 | TCP Client-Server | TCP Socket Communication | C |
| 08 | UDP Client-Server | UDP Socket Communication | C |
| 09 | Telnet Client-Server | Interactive TCP Communication | C |
| 10 | Bluetooth Communication | Bluetooth RFCOMM Server | C |
| 11 | Network Simulation | Four-Node UDP/CBR Simulation | NS-2 |
| 12 | Star Topology | Seven-Node TCP/UDP Simulation | NS-2 |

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
gcc crc.c -o crc
./crc
```

That's it! You're ready to explore the practical programs. 🎉

---

## 💻 Program Details and Execution

Below are the compilation and execution commands for each practical.

### 1. CRC – Cyclic Redundancy Check

**Concept:** Error detection technique used to identify changes in transmitted data.

```bash
gcc crc.c -o crc
./crc
```

### 2. Hamming Code – Error Detection and Correction

**Concept:** Detects and corrects single-bit errors using Hamming (7,4) code.

```bash
gcc hamming.c -o hamming
./hamming
```

### 3. Frame Sorting

**Concept:** Generates sequence numbers for message frames and sorts them using Bubble Sort.

```bash
gcc frameSorting.c -o frameSorting
./frameSorting
```

### 4. Leaky Bucket Algorithm

**Concept:** Demonstrates a traffic shaping and congestion control technique.

```bash
gcc leakyBucket.c -o leakyBucket
./leakyBucket
```

### 5. Distance Vector Routing

**Concept:** Calculates routing tables and shortest paths using Distance Vector / Bellman-Ford updates.

```bash
gcc routing.c -o routing
./routing
```

**Note:** Use `999` to represent unreachable links in the cost matrix.

### 6. RSA Encryption and Decryption

**Concept:** Demonstrates public-key cryptography through RSA key generation, encryption, and decryption.

```bash
gcc rsa.c -o rsa -lm
./rsa
```

**Note:** Use prime numbers whose product is greater than 26 and a lowercase-letter message, as expected by the current implementation.

### 7. TCP Client-Server Communication

**Concept:** Demonstrates reliable communication between a TCP client and server using sockets.

First, separate the client and server sections in `tcpClientServer.c` into:

- `tcp_server.c`
- `tcp_client.c`

Compile both programs:

```bash
gcc tcp_server.c -o tcp_server
gcc tcp_client.c -o tcp_client
```

**Terminal 1 – Start the Server:**

```bash
./tcp_server
```

**Terminal 2 – Start the Client:**

```bash
./tcp_client
```

### 8. UDP Client-Server Communication

**Concept:** Demonstrates connectionless communication using UDP sockets.

Separate `udpClientServer.c` into:

- `udp_server.c`
- `udp_client.c`

Compile:

```bash
gcc udp_server.c -o udp_server
gcc udp_client.c -o udp_client
```

**Terminal 1 – Start the Server:**

```bash
./udp_server
```

**Terminal 2 – Start the Client:**

```bash
./udp_client
```

### 9. Telnet-Style Client-Server Communication

**Concept:** Demonstrates interactive message exchange between a client and server using TCP sockets.

Separate `telnetClientServer.c` into:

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

**Terminal 2 – Start the Client:**

```bash
./telnet_client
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
gcc bluetooth.c -o bluetooth -lbluetooth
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

### 11. Network Simulation Using NS-2

**Concept:** Simulates a four-node network using UDP and Constant Bit Rate (CBR) traffic.

Install NS-2 and NAM on Ubuntu:

```bash
sudo apt update
sudo apt install ns2 nam
```

Run the simulation:

```bash
ns networkSimulator.tcl
```

**Expected Output:**

- Generates `out.tr` packet trace file.
- Generates `out.nam` animation file.
- Opens NAM to visualize packet transmission.

### 12. Star Topology Simulation Using NS-2

**Concept:** Demonstrates a seven-node star topology with UDP/CBR and TCP/FTP traffic.

Run:

```bash
ns starTopology.tcl
```

**Expected Output:**

- Creates a seven-node star topology.
- Simulates UDP and TCP traffic.
- Generates `out.tr` and `out.nam`.
- Visualizes packet transmission using NAM.

---

## ⚠️ Important Notes

Please read these points before executing the programs.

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

- `crc.c`: Contains an indexing typo in the CRC calculation.
- `leakyBucket.c`: Contains array indexing and packet calculation issues.
- `tcpClientServer.c`: The client IP address contains a typo; use `127.0.0.1`.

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

If you find a bug, have an improvement, or want to add another networking practical, feel free to contribute.

### How to Contribute

1. Fork this repository.
2. Create a new branch.
3. Make your changes.
4. Test your program.
5. Submit a Pull Request.

You can also open an issue to report bugs or suggest new practical programs.

Let's make networking easier to understand for everyone!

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