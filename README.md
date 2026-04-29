# 🏦 Simple Banking System — C

A console-based banking application written in C, developed independently as a personal project.

---

## Features

- **Create Account** — Register a new account with a name and initial deposit; a unique account number is automatically assigned
- **Deposit Money** — Add funds to an existing account by account number
- **Withdraw Money** — Withdraw funds with insufficient-balance error handling
- **Check Balance** — Query the current balance of any account
- **Input Validation** — Invalid account numbers and incorrect inputs are caught and re-prompted

---

## How It Works

- Accounts are stored in a struct array supporting up to 1000 users
- Account numbers are auto-generated starting from 1001
- Dynamic memory allocation (`malloc` / `free`) is used for menu state management
- Modular design: each banking operation is implemented as a separate function

---

## Concepts Used

- C structs
- Pointers and dynamic memory allocation (`malloc`, `free`)
- Functions and modular code structure
- Input validation with loops and flags
- Basic file-less in-memory data management

---

## How to Run

```bash
gcc Zeynep-Orman.c -o banking_system
./banking_system
```

---

## Sample Output

```
Welcome to the Simple Banking System Designed by a METU-NCC Student!

Menu:
1. Create New Account
2. Deposit Money
3. Withdraw Money
4. Check Balance
5. Quit

Enter your choice: 1
Enter your name: Zeynep
Enter initial deposit amount: 500
Account created successfully!
Account Holder name is Zeynep
Account number is 1001
```

---

## Author

**Zeynep Orman** — Software Engineering Student, METU Northern Cyprus Campus
