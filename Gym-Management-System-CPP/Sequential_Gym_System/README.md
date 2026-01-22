# 🏋️ Gym Management System (C++)

A comprehensive management application developed in C++ to handle gym memberships, billing, and member records. This repository showcases two distinct programming paradigms: **Object-Oriented Programming (OOP)** and **Procedural/Sequential Programming**.

## 📂 Project Versions

### 1. OOP Version (Recommended)
Located in the main directory, this version is built using advanced C++ concepts.
* **Concepts Used:** Classes, Inheritance, Composition, Encapsulation, and Friend Functions.
* **File Structure:** Modularized into `.h` (headers) and `.cpp` (implementations) for better maintainability.
* **Data Handling:** Uses binary file handling (`.dat` files) for efficient data storage.

### 2. Sequential Version (`tayyab's pf project.cpp`)
A single-file procedural implementation of the system.
* **Focus:** Logic flow, functions, and basic file handling.
* **Ideal for:** Beginners looking to understand the fundamental logic of a management system without the complexity of classes.

## ✨ Key Features
* **Membership Tiers:** Support for both **Standard** and **Premium** packages.
* **Customization:** Options for Diet Plans and Personal Training.
* **Gender-Specific Timings:** Separate schedules for Male, Female, and Co-education sessions.
* **Data Persistence:** Records are saved to external files, so data is preserved even after closing the program.
* **Record Management (CRUD):** * **Create:** Register new members.
    * **Read:** View all member details or search for a specific record.
    * **Update:** Modify existing member information.
    * **Delete:** Remove members from the database.

## 🚀 How to Run

### Requirements
* **OS:** Windows (Required for `<windows.h>` features like `Sleep()` and `system("cls")`).
* **Compiler:** MinGW / GCC or any C++ compatible IDE like **Dev-C++** or **Code::Blocks**.

### Setup Instructions
1.  **For OOP Version:**
    * Open `GYM_Management_Project.dev` in Dev-C++.
    * Press `F11` to compile and run.
2.  **For Sequential Version:**
    * Compile and run `tayyab's pf project.cpp` directly in your IDE.

## ⚠️ Compatibility Note
This project uses Windows-specific headers. If you are on Linux or macOS, you may need to replace `Sleep()` and `system("cls")` with platform-independent alternatives.

---
Developed by **[Muhammad Tayyab]**