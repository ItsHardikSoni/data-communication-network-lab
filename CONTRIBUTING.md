# Contributing to Data Communication and Networking Lab

Thank you for your interest in contributing to **Data Communication and Networking (DCN) Lab Programs**! Every contribution—whether it is fixing a bug, adding a new networking practical, improving documentation, or clarifying sample outputs—helps students and learners understand networking concepts better.

Please read through these guidelines before getting started.

---

## 📋 Code of Conduct

This project adheres to the [Contributor Covenant Code of Conduct](CODE_OF_CONDUCT.md). By participating, you are expected to uphold this code and help maintain a welcoming, respectful learning environment.

---

## 🤝 Ways to Contribute

- **Fix bugs or compiler warnings** in existing C programs or NS-2 scripts.
- **Add new networking lab practicals** (e.g., sliding window protocols, Go-Back-N, Selective Repeat, Dijkstra's algorithm, DNS/HTTP socket demos, or additional NS-2 topologies).
- **Improve documentation** in `README.md` (clearer explanations, sample inputs/outputs, or troubleshooting tips).
- **Report issues** such as compilation errors, platform-specific notes, or inaccurate sample outputs.

---

## 🚀 Getting Started

1. **Fork** the repository on GitHub.
2. **Clone** your fork locally:
   ```bash
   git clone https://github.com/<your-username>/data-communication-network-lab.git
   cd data-communication-network-lab
   ```
3. **Create a new branch** for your work:
   ```bash
   git checkout -b feat/your-feature-name
   ```
   Use clear prefixes like `fix/`, `feat/`, or `docs/`.

---

## 🛠️ Guidelines for Code Contributions

### C Programs
- Keep code clean, readable, and beginner-friendly with helpful comments.
- Use standard C libraries where possible so programs remain portable across GCC/Clang.
- Avoid leaving compiled binaries (`a.out`, executables) or temporary files in your commits (check `.gitignore`).
- For client-server programs, keep setup instructions clear (or structure client and server cleanly so learners can compile and run both terminals easily).
- Test compilation locally before opening a pull request:
  ```bash
  make all
  # or compile individual files with:
  gcc src/<program>.c -o <program>
  ```

### NS-2 Simulation Scripts (`.tcl`)
- Place new simulation scripts inside `src/`.
- Comment key topology setup, traffic agents, and simulation events.
- Do not commit generated trace or animation files (`out.tr`, `out.nam`, `*.tr`, `*.nam`).
- Test the script using `ns src/<script>.tcl` if NS-2 is available in your environment.

### Documentation Updates
- If you add a new program or fix an existing issue, update `README.md` with:
  - A short description of the concept
  - Compilation and execution commands
  - Sample input and expected output
  - Any platform requirements or dependencies

---

## 📬 Submitting a Pull Request

1. Ensure your branch is up to date with the latest `master` branch.
2. Check `git status` and `git diff` to verify no unintended files or compiled binaries are staged.
3. Commit your changes using clear, descriptive commit messages (e.g., `fix: resolve indexing bug in src/crc.c`, `docs: add sample output for ...`).
4. Push your branch to your fork and open a **Pull Request** against `master` using the PR template.
5. Describe what your PR changes, why it is needed, and how you tested it.

---

## 🐛 Reporting Bugs or Requesting Practicals

If you encounter a bug or want to suggest a new lab program, please open an issue using the appropriate [Issue Template](.github/ISSUE_TEMPLATE/) and include:
- Your operating system and compiler/NS-2 version
- The exact command you ran
- Expected vs. actual output

Thank you for helping improve this resource! 🚀
