# ATM Machine (C++)

A console-based ATM simulation developed as a Programming Fundamentals project.

## Project overview

This program demonstrates a basic ATM workflow: PIN authentication, a transaction menu, cash withdrawal, balance inquiry, and an exit process. It uses a starting demo balance and does not connect to a real bank or payment network.

## Features

- PIN verification with a maximum of three attempts
- Fast Cash: enter a withdrawal amount
- Current Withdrawal: choose a preset amount or enter a custom amount
- Balance inquiry
- Receipt display after a successful withdrawal
- Option to perform another transaction
- Basic input validation and insufficient-balance handling
- Fund Transfer menu option (currently displays that the feature is unavailable)

## Technologies

- C++
- Standard C++ library
- Console input/output

## Project structure

```text
ATM-Machine/
├── src/
│   └── main.cpp
├── docs/
│   └── flowchart.md
├── README.md
├── requirements.txt
└── .gitignore
```

## Requirements

- A C++ compiler that supports C++17 (for example, GCC, Clang, or MSVC)
- A terminal or C++ IDE

No third-party libraries are required.

## Build and run

### GCC / MinGW

From the project root:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic src/main.cpp -o atm
```

Run on Windows:

```bash
atm.exe
```

Run on Linux/macOS:

```bash
./atm
```

You can also open `src/main.cpp` in an IDE such as Visual Studio or VS Code with a C++ compiler configured.

## Demo details

- Demo PIN: `1126`
- Initial balance: Rs. 75,000

These values are hardcoded for an educational demonstration only. Do not use this program for real banking or store real credentials in source code.

## Current limitations

- No real bank/database connection
- No actual card reader, cash dispenser, or receipt printer integration
- Fund transfer is not implemented
- PIN and balance are stored in program memory and reset when the program restarts

## Possible future improvements

- Add a database to store accounts and transaction history
- Implement fund transfers between demo accounts
- Add stronger authentication and secure PIN handling
- Store transaction records and generate printable receipts
- Build a graphical user interface

## Academic context

Programming Fundamentals group project. The original presentation describes ATM hardware/software requirements, objectives, operation flow, and a C++ console implementation.

## Contributors

Add the names and contributions of all group members here, with their agreement.
