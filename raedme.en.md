# 📦 Comprehensive Inventory & Financial Management System in C++

[![Language](https://img.shields.io/badge/Language-C%2B%2B17-blue.svg)](https://isocpp.org/)
[![License](https://img.shields.io/badge/License-MIT-green.svg)](LICENSE)

[Leer en Español](README.md)

A console application built with **modern C++** using a clean modular architecture. The system enables comprehensive product catalogue administration, real-time stock control, commercial transaction tracking (purchases and sales), investor equity management, and real-time cash flow monitoring.

---

## 🚀 Key Features

* **Inventory & Product Catalogue:** Product registration with unique ID verification, stock level tracking, and formatted table outputs.
* **Purchases Module (Inflows):** Inventory restocking with automated cash-on-hand validation.
* **Sales Module (Outflows):** Billing and immediate inventory deduction with stock shortage prevention.
* **Financial Accounting:** Real-time monitoring of available cash, total procurement expenses, sales revenues, and net profit calculations.
* **Investor Relations:** Tracking of external capital injections that directly expand operational cash reserves.
* **Robust Input Validation:** Stream validation routines that prevent keyboard buffer overflow issues (`cin`).

---

## 📁 Project Structure

The codebase is decoupled using header-source modular pairs and shared data structures:

Proyecto_de_programacion/

├── modelos.h         # Shared data structures (product, sale, purchase, finances)

├── validacion.h/.cpp # Safe input parsing routines (integers, doubles, strings)

├── productos.h/.cpp  # Product catalogue business logic

├── inventario.h/.cpp # Stock visualization and search operations

├── compras.h/.cpp    # Purchase order handling and expense allocation

├── ventas.h/.cpp     # Sales transaction processing and revenue tracking

├── finanzas.h/.cpp   # Balance sheet calculations and investor records

├── menu.h/.cpp       # Console user interface

└── main.cpp          # Application lifecycle and flow orchestrato

---

## 🛠️ Prerequisites

* A C++ compiler supporting **C++11 or higher** (`g++`, `clang++`, or MSVC).
* Git (optional).

---

## ⚙️ Build and Run

### Command Line (GCC / G++ / MinGW)

1. Navigate to the project root directory.
2. Compile all source files into a single binary.
3. Run the executable:
   * **Windows:**
### Visual Studio Code
* Open the workspace folder in VS Code.
* Ensure your `.vscode/tasks.json` compiles `"${fileDirname}/*.cpp"`.
* Press **`Ctrl + Shift + B`** to trigger the build task and run it via the integrated terminal.

## 👤 Addiel Alvarez Gonzalez

* **Developer:** [Addiel](https://github.com/addielag0504-oss)
* Academic project developed for Software Engineering & Programming coursework.

## 👤 Ronald Mesa Prado

* **Developer:** [Ronald](https://github.com/ronaldmesa484-ux)
* Academic project developed for Software Engineering & Programming coursework.

## 👤 Rachel Piedra Gonzalez

* **Developer:** [Rachel](https://github.com/rachelpg)
* Academic project developed for Software Engineering & Programming coursework.

## 👤 Laura Steffanie Soto Diaz

* **Developer:** [Laura](https://github.com/laurasteffanie340)
* Academic project developed for Software Engineering & Programming coursework.

## 👤 Ericka Daniela Velazquez Martinez

* **Developer:** [Ericka](https://github.com/danielaericka428-lab)
* Academic project developed for Software Engineering & Programming coursework.

## 👤 Lauren Nuñez Gonzalez

* **Developer:** [Lauren](https://github.com/gonzalezyusimi485-max)
* Academic project developed for Software Engineering & Programming coursework.

## 👤 Melanie Rodriguez Mendieta

* **Developer:** [Melanie](https://github.com/melanierodriguez040-crypto)
* Academic project developed for Software Engineering & Programming coursework.


## 👤 Kevin Borroto Orama

* **Developer:** [Kevin](https://github.com/kevinborroto11-tech)
* Academic project developed for Software Engineering & Programming coursework.


## 👤 Lian Garcia Lago

* **Developer:** [Lian](https://github.com/liangarcialago798-eng)
* Academic project developed for Software Engineering & Programming coursework.

## 👤 Michel Torres Solano

* **Developer:** [Your Name or GitHub Handle](https://github.com/michelts32-or)
* Academic project developed for Software Engineering & Programming coursework.