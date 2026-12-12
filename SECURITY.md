# Security Policy

## Scope

This repository contains educational C programs and NS-2 simulation scripts for Data Communication and Networking (DCN) laboratory exercises. These programs are intended for local learning and academic demonstration—**not** for production deployment.

Specifically, implementations such as `src/rsa.c`, `src/tcpClientServer.c`, `src/udpClientServer.c`, `src/telnetClientServer.c`, and `src/bluetooth.c` use simplified educational parameters (e.g., small RSA primes, unencrypted plaintext sockets, or fixed local ports) and should not be exposed to untrusted networks.

## Reporting a Vulnerability

If you discover a security issue (such as unsafe memory handling, buffer overflows, or unintended command execution) in any of the source files or repository automation:

1. **Please do not open a public issue** if the issue could pose a risk to users running the code.
2. Report it privately via [GitHub Security Advisories](https://github.com/ItsHardikSoni/data-communication-network-lab/security/advisories/new) or by emailing `hardiksoni019@gmail.com`.
3. Include:
   - Affected file(s)
   - Steps to reproduce or proof of concept
   - Suggested fix (if available)

We appreciate responsible disclosure and will review reports as promptly as possible.
