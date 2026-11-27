# 📦 Sistema Integral de Gestión de Inventario y Finanzas en C++

[![Language](https://img.shields.io/badge/Language-C%2B%2B17-blue.svg)](https://isocpp.org/)
[![License](https://img.shields.io/badge/License-MIT-green.svg)](LICENSE)

[Read in English](README.en.md)

Aplicación de consola desarrollada en **C++ moderno** con una arquitectura completamente modular. El sistema permite administrar el catálogo de productos, controlar las existencias de inventario en tiempo real, registrar transacciones comerciales (ventas y compras), gestionar inyecciones de capital de inversores y monitorizar el balance financiero de una empresa.

---

## 🚀 Características Principales

* **Control de Inventario y Catálogo:** Registro de productos con validación de ID único, cálculo de stock y visualización formateada en tablas.
* **Módulo de Compras (Entradas):** Reabastecimiento de existencias con validación previa de liquidez en caja.
* **Módulo de Ventas (Salidas):** Facturación y deducción inmediata de stock con control de existencias mínimas.
* **Gestión Financiera:** Monitorización del dinero disponible en caja, total de egresos por compras, ingresos por ventas y cálculo automático de beneficio neto.
* **Inversores:** Registro de aportes de capital que incrementan directamente los fondos operativos del negocio.
* **Entrada Segura y Robusta:** Validación de tipos de datos contra fallos del búfer de teclado (`cin`).

---

## 📁 Estructura del Proyecto

El código fuente está desacoplado mediante una arquitectura basada en capas y módulos:

Proyecto_de_programacion/

├── modelos.h         # Estructuras de datos comunes (producto, venta, compra, finanzas)

├── validacion.h/.cpp # Funciones de lectura y saneamiento de entradas (int, double, texto)

├── productos.h/.cpp  # Lógica de catálogo y registro de ítems

├── inventario.h/.cpp # Visualización y búsqueda de stock

├── compras.h/.cpp    # Procesamiento de adquisiciones y gastos

├── ventas.h/.cpp     # Procesamiento de ventas e ingresos

├── finanzas.h/.cpp   # Control de flujo de caja y gestión de inversores

├── menu.h/.cpp       # Interfaz visual de usuario en consola

└── main.cpp          # Punto de entrada y orquestación del sistema

---

## 🛠️ Requisitos de Compilación

* Compilador de C++ compatible con **C++11 o superior** (`g++`, `clang++` o MSVC).
* Git (opcional para control de versiones).

---

## ⚙️ Compilación y Ejecución

### Desde la Terminal (GCC / G++ / MinGW)

1. Abre la terminal en el directorio raíz del proyecto.
2. Compila todos los módulos conjuntamente.
3. Ejecuta la aplicación:
   * **En Windows:**
     ### Desde Visual Studio Code
* Abre la carpeta en VS Code.
* Asegúrate de tener configurado tu `tasks.json` apuntando a `"${fileDirname}/*.cpp"`.
* Presiona **`Ctrl + Shift + B`** para compilar y ejecuta desde la terminal integrada.

---

## 👤 Addiel Alvarez Gonzalez

* **Desarrollador:** [Addiel](https://github.com/addielag0504-oss)
* Proyecto desarrollado para la asignatura de Programación.

## 👤 Ronald Mesa Prado

* **Desarrollador:** [Ronald](https://github.com/ronaldmesa484-ux)
* Proyecto desarrollado para la asignatura de Programación.

## 👤 Rachel Piedra Gonzalez

* **Desarrollador:** [Rachel](https://github.com/rachelpg)
* Proyecto desarrollado para la asignatura de Programación.

## 👤 Laura Steffanie Soto Diaz

* **Desarrollador:** [Laura](https://github.com/laurasteffanie340)
* Proyecto desarrollado para la asignatura de Programación.

## 👤 Ericka Daniela Velazquez Martinez

* **Desarrollador:** [Ericka](https://github.com/danielaericka428-lab)
* Proyecto desarrollado para la asignatura de Programación.

## 👤 Lauren Nuñez Gonzalez

* **Desarrollador:** [Lauren](https://github.com/gonzalezyusimi485-max)
* Proyecto desarrollado para la asignatura de Programación.

## 👤 Melanie Rodriguez Mendieta

* **Desarrollador:** [Melanie](https://github.com/melanierodriguez040-crypto)
* Proyecto desarrollado para la asignatura de Programación.

## 👤 Michel Torres Solano

* **Desarrollador:** [Michel](https://github.com/michelts32-or)
* Proyecto desarrollado para la asignatura de Programación.

## 👤 Lian Garcia Lago

* **Desarrollador:** [Lian](https://github.com/liangarcialago798-eng)
* Proyecto desarrollado para la asignatura de Programación.

## 👤 Kevin Borroyo Orama

* **Desarrollador:** [Kevin](https://github.com/kevinborroto11-tech)
* Proyecto desarrollado para la asignatura de Programación.