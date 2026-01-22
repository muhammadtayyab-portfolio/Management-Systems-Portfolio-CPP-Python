# 🏋️ Advanced Gym Management System (OOP Based)

A professional-grade C++ application that manages gym operations using core Object-Oriented Programming principles. This version is highly modular, separating class interfaces (`.h`) from their implementations (`.cpp`).



## 🛠️ Key OOP Concepts Implemented
* **Encapsulation:** All data members are private, accessed through public getter and setter methods.
* **Inheritance:** Used to create a hierarchy between Person details, Timings, and Packages.
* **Abstraction:** Implementation of abstract base classes with pure virtual functions.
* **Composition:** The `composit_SP` class acts as a controller, composed of various package objects.
* **Operator Overloading:** Overloaded `<<` and `>>` for seamless file I/O operations with custom objects.

## 📂 Project Structure & Modules
- **`person_details`**: Base class for handling user demographics.
- **`gender_details`**: Handles gender-specific logic and constraints.
- **`standard_package` & `premium_package`**: Specialized classes for different membership tiers.
- **`composit_SP`**: The 'Grand' class that integrates all modules into a single interface.
- **`main.cpp`**: Handles the main execution loop and persistent storage (File Handling).

## ✨ Features
- **Dynamic Billing:** Automatically calculates dues based on package type, diet plans, and personal training.
- **Persistent Storage:** Saves member data in `record.dat` using binary file handling.
- **Complete CRUD:** Add, Read, Search, Update, and Delete gym members.
- **Input Validation:** Robust checks for names, ages, and menu selections.

## 🚀 Execution Guide
1. Open the project using the `GYM_Management_Project.dev` file in **Dev-C++**.
2. Ensure all `.h` and `.cpp` files are in the same directory.
3. Compile and Run (`F11`).

---
Developed by **[Muhammad Tayyab]**