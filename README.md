Affine Cipher in C++

A C++ implementation of the **Affine Cipher**, a classical substitution cipher based on modular arithmetic. This project demonstrates how mathematical concepts such as the Greatest Common Divisor (GCD), modular multiplication, and modular inverses are used in cryptography.

##  Overview

The Affine Cipher encrypts each letter of the plaintext using a mathematical function involving two keys, `a` and `b`.
It is a monoalphabetic substitution cipher in which each plaintext letter maps to a ciphertext letter.

##  Encryption and Decryption

### Encryption

The encryption formula is:
E(x) = (ax+b) bmod 26

### Decryption

The decryption formula is:
D(y) = a^{-1}(y-b)\bmod 26

Where:

- `x` = numerical value of a plaintext letter (`A = 0`, `B = 1`, ..., `Z = 25`)
- `y` = numerical value of a ciphertext letter
- `a` and `b` = encryption keys
- (a^{-1}) = modular multiplicative inverse of `a` modulo 26

**Important:** The key `a` must satisfy `gcd(a, 26) = 1` for decryption to work.

## Features

- Implements the Affine Cipher algorithm in C++.
- Uses modular arithmetic for encryption.
- Demonstrates the role of GCD in cryptographic key selection.
- Explores the mathematical foundation of classical cryptography.
- Provides a foundation for learning cryptanalysis and modern encryption concepts.

> Features should reflect the actual functionality implemented in `AffineCipher.cpp`. Update this list if your code supports additional operations.

## Technologies Used

- **Language:** C++
- **Concepts:** Modular arithmetic, GCD, modular multiplicative inverse, substitution ciphers
- **Compiler:** GCC / G++ or another compatible C++ compiler

##  Getting Started

### 1. Clone the repository
```bash
git clone https://github.com/Themahesh2007/AffineCipher.git
```

### 2. Navigate to the project directory
```bash
cd AffineCipher
```

### 3. Compile the program
```bash
g++ AffineCipher.cpp -o AffineCipher
```

### 4. Run the program
On Linux or macOS:
```bash
./AffineCipher
```

On Windows using Git Bash:
```bash
./AffineCipher.exe
```

##  Example

Suppose the encryption keys are `a = 5` and `b = 8`.
For the plaintext letter `A`:
- `A = 0`
- \(E(0) = (5 \times 0 + 8)\bmod 26 = 8\)
- `8 = I`
Therefore, `A` encrypts to `I` for these keys.

##  Security Note

The Affine Cipher is a classical educational cipher and is **not secure for protecting real-world data**. Its small key space and mathematical structure make it vulnerable to cryptanalysis. Modern applications should use established cryptographic algorithms and secure implementations.

##  Learning Objectives

- Understand the mathematical principles behind substitution ciphers.
- Apply modular arithmetic in C++.
- Understand why valid encryption keys must be coprime to 26.
- Explore the relationship between cryptography and cybersecurity.

##  Author

**Mahesh Yeotikar**

- GitHub: [@Themahesh2007](https://github.com/Themahesh2007)

##  License

This project is intended for educational and learning purposes. A formal license can be added if you want others to reuse, modify, or distribute the code.
