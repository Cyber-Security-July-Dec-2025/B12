# CryptoSW-App2

**CryptoSW-App2** is a desktop cryptography application built with **C++** and the **Qt framework**. It provides a simple, intuitive GUI to perform cryptographic operations using the **Crypto++ library**. The app supports both text and file inputs, and all outputs can be viewed in the GUI or downloaded as files.

---

## Features

- **RSA Key Pair Generation** – Generate RSA public and private key pairs.  
- **RSA Encryption / Decryption** – Securely encrypt or decrypt files using RSA keys.  
- **DSA Signature Creation & Verification** – Sign files with a DSA private key and verify signatures with a public key.  
- **Text or File Input** – Perform operations directly on text or on files selected through the GUI.  
- **Battery-style Progress Bar** – A segmented progress bar indicating operation progress.  
- **Real-time Logs** – Displays messages for success, errors, or ongoing operations.

---

## Updated GUI

The GUI has been designed for simplicity and usability:

- **Operation Dropdown** – Choose the cryptographic operation to perform.  
- **Text Input Field** – Multi-line text area for entering data directly.  
- **File Upload** – Select input files for encryption, decryption, signing, or verification.  
- **Process Button** – Executes the selected cryptographic operation.  
- **Download Output Button** – Save the resulting output to your system.  
- **Status/Log Area** – Shows messages about operation status and errors.  
- **Battery-style Progress Bar** – Visual indicator of operation progress.

All inputs and outputs are handled via the GUI. Advanced parameters like key sizes are managed through a configuration file.

---

## Project Structure

```text
.
├── CMakeLists.txt
├── config
│   └── config.json
├── cryptopp
│   ├── include
│   └── libcryptopp.a
├── images
│   └── gui_mockup.png
├── main.cpp
└── src
    ├── crypto
    │   ├── CryptoManager.cpp
    │   └── CryptoManager.h
    ├── gui
    │   ├── MainWindow.cpp
    │   ├── MainWindow.h
    │   └── mainwindow.ui
    └── utils
        ├── file_utils.cpp
        ├── file_utils.h
        ├── KeyUtils.cpp
        └── KeyUtils.h
```
        
## Key Components

- **`main.cpp`** – Application entry point.  
- **`src/gui/`** – Qt-based GUI code including `MainWindow.h`, `MainWindow.cpp`, and `mainwindow.ui`.  
- **`src/crypto/`** – Core cryptography functions implemented using Crypto++.  
- **`src/utils/`** – Utility functions for file handling and key management.  
- **`cryptopp/`** – Precompiled Crypto++ library and headers.  
- **`config/config.json`** – Configuration file for key sizes, hash algorithms, and directories.  



## Building the Project

The project uses **CMake** for building. Make sure you have the following installed:

- **Qt6**
- **CMake**
- **A C++ compiler** (e.g., MinGW)

### Steps to build:

1. **Clone the repository:**

```bash
git clone https://github.com/omkes02/CryptoApp.git
cd CryptoApp
mkdir build
cd build
cmake -G "MinGW Makefiles" -DCMAKE_C_COMPILER=gcc -DCMAKE_CXX_COMPILER=g++ ..
cmake --build .
  

## Usage

1. Launch the executable from the build directory.  
2. Select the desired operation from the dropdown menu.  
3. Enter text directly or upload a file using the **Upload** button.  
4. Click **Process** to execute the selected operation.  
5. Monitor the battery-style progress bar for operation status.  
6. Download the resulting output using the **Download Output** button.  
7. Check the **Status / Log** area for progress updates, errors, or confirmations.  

---

## Configuration

Settings are stored in `config/config.json`:

- **`rsa_key_size`** – RSA key length (e.g., 2048 bits)  
- **`rsa_padding`** – Padding scheme for RSA encryption  
- **`dsa_key_size`** – DSA key length  
- **`hash_algorithm`** – Default hash algorithm (SHA256, SHA512, etc.)  
- **`keys_dir`** – Directory to store generated keys  
- **`output_dir`** – Directory to save processed files  

> These settings allow you to modify key sizes and algorithms without changing the source code.

---

## Dependencies

- **Qt6** – Cross-platform GUI framework  
- **Crypto++** – C++ library for cryptographic operations  

```
## Screenshots:
in images folder