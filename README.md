# Bank Management System

## Description
This is a simple console-based Bank Management System implemented in C. It uses a linked list to store bank account information. The system supports two types of users: Admin and Client.

- **Admin**: Can create new accounts, open existing accounts, perform transactions, change account status, withdraw cash, and deposit money.
- **Client**: Can log in with bank ID and password, make transactions, change password, withdraw cash, and deposit money.

## Features
- Create new bank accounts with user details (name, address, national ID, age, etc.)
- Automatic generation of bank ID and password for new accounts
- Account status management (Active, Restricted, Closed)
- Money transfers between accounts
- Cash withdrawal and deposit
- Password change for clients
- Linked list-based data storage
- Admin authentication with username and password 

## Prerequisites
- GCC compiler (MinGW on Windows)
- Windows OS (as per the build task)

## File Structure
- `main.c`: Entry point of the program
- `ADMIN.c` / `ADMIN.h`: Admin functionalities
- `CLIENT_1.c` / `CLIENT.h`: Client functionalities
- `LinkedList.c` / `LinkedList.h`: Linked list operations for storing accounts
- `STD_TYPES.h`: Standard type definitions
- `BIT_MATH.h`: Bit manipulation macros (not used in this project)

## Notes
- The system uses a global linked list to store accounts in memory.
- National ID validation is partially implemented but commented out in some places.
- Passwords are 4-digit numbers generated randomly.
- Bank IDs are 10-digit numbers generated randomly.
- For users under 21, guardian information is required.

## Limitations
- Data is not persisted; accounts are lost when the program exits.
- No input validation for some fields.
- Simple console interface.
