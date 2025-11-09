# Product List Manager 🛒

A C++ console application that implements fundamental data structures (Doubly Linked List and Queue) for managing a product inventory system. This project was developed as a final exam for the Algorithms and Data Structures I course.

## 📋 Table of Contents

- [Features](#features)
- [Data Structures](#data-structures)
- [Project Structure](#project-structure)
- [Getting Started](#getting-started)
- [Usage](#usage)
- [Menu Options](#menu-options)
- [Technical Details](#technical-details)
- [Author](#author)

## ✨ Features

- **Product Management**: Add, remove, and organize products with code, description, and price
- **Existence Control**: Search for products by code and track failed searches
- **List Traversal**: View all products in the inventory
- **File Export**: Generate a price list file (`listaprecios.txt`)
- **Automatic Reorganization**: Optimizes the doubly linked list structure
- **Queue System**: Tracks duplicate or failed product codes

## 🔧 Data Structures

### Doubly Linked List (`ListaD.h`)
- Custom implementation of a doubly linked list
- Stores product information (code, description, price)
- Supports bidirectional traversal
- Provides insertion, deletion, and search operations
- Automatic list reorganization

### Queue (`Cola.h`)
- Custom queue implementation
- Tracks failed product code entries
- FIFO (First In, First Out) structure
- Supports enqueue, dequeue, and display operations

### File Handler (`Archivo.h`)
- File creation and management
- Append operations for integers, floats, strings, and characters
- Text file generation for price lists

## 📁 Project Structure

```
Exámen Final - AED I/
│
├── Exámen Final - AED I.cpp    # Main program file
├── ListaD.h                     # Doubly Linked List header
├── Funciones_ListaD.cpp         # Doubly Linked List implementation
├── Cola.h                       # Queue header
├── Funciones_Cola.cpp           # Queue implementation
├── Archivo.h                    # File handler header
├── Funciones_Archivo.cpp        # File handler implementation
├── listaprecios.txt             # Generated price list output
└── Exámen Final - AED I.sln     # Visual Studio solution file
```

## 🚀 Getting Started

### Prerequisites

- **Compiler**: Microsoft Visual C++ (MSVC) or any C++14 compatible compiler
- **IDE**: Visual Studio 2019 or later (recommended)
- **OS**: Windows (or any OS supporting the compiler)

### Compilation

#### Using Visual Studio:
1. Open `Exámen Final - AED I.sln`
2. Set the build configuration to `Debug` or `Release`
3. Build the solution (`Ctrl+Shift+B`)
4. Run the program (`F5` or `Ctrl+F5`)

#### Using Command Line (with MSVC):
```powershell
cl /EHsc "Exámen Final - AED I.cpp" Funciones_ListaD.cpp Funciones_Cola.cpp Funciones_Archivo.cpp
```

#### Using g++:
```bash
g++ -std=c++14 "Exámen Final - AED I.cpp" Funciones_ListaD.cpp Funciones_Cola.cpp Funciones_Archivo.cpp -o ProductManager.exe
```

## 💻 Usage

1. Run the compiled executable
2. The program presents an interactive menu
3. Choose options by entering the corresponding number
4. Follow the on-screen prompts

## 📝 Menu Options

### 1. Load Items to List
Loads 5 predefined products into the doubly linked list:
- Code 64: FELIZ - $150.00
- Code 34: TRISTE - $25.50
- Code 25: DUERME - $11.10
- Code 12: EXISTE - $99.90
- Code 22: ES - $56.00

*Note: There's commented code that allows manual product entry*

### 2. Existence Control
- Search for a product by code
- If found, displays confirmation
- If code already exists or fails validation, adds it to the failure queue
- Displays all failed codes in the queue

### 3. Delete Product from List
- Delete a product by its position in the list
- Position numbers can be viewed using option 4
- Confirms successful deletion

### 4. Traverse the List
- Displays all products currently in the list
- Shows position, code, description, and price

### 5. Generate Price List File
- Creates/updates `listaprecios.txt`
- Exports all products with their information
- File format: `CODE DESCRIPTION PRICE`

### 6. Exit
- Closes the application

## 🛠️ Technical Details

### Key Functions

#### `Cargar_Datos()`
Initializes the product list with sample data and automatically reorganizes the structure.

#### `Control_Existencia()`
Searches for a product and manages the failure queue for tracking duplicate attempts.

#### `Eliminar_Producto()`
Removes a product from the list by position with validation.

#### `Crear_Archivo()`
Generates a formatted text file containing the complete price list.

#### `Separacion()`
Utility function for visual separation in console output.

### Data Structure Operations

**Doubly Linked List:**
- `Insertar_R()`: Insert at the right/end
- `Insertar_L()`: Insert at the left/beginning
- `Eliminar_Dato_R()`: Delete by position (right traversal)
- `Buscar()`: Search by product code
- `Recorrer()`: Traverse and display
- `Reorganizar()`: Optimize list structure

**Queue:**
- `enqueue()`: Add element to queue
- `dequeue()`: Remove element from queue
- `PRINT_Cola()`: Display queue contents
- `isempty()`: Check if queue is empty

## 👨‍💻 Author

**Edgar Karpowicz**

Developed as part of the final exam for Algorithms and Data Structures I course (2023).

## 📄 License

This project was created for educational purposes as part of an academic course.

## 🎓 Academic Context

This project demonstrates understanding of:
- Dynamic memory management in C++
- Custom implementation of fundamental data structures
- File I/O operations
- Menu-driven console applications
- Pointer manipulation and object-oriented programming

---

**Note**: This is an educational project showcasing fundamental data structure implementations. The code includes commented sections that demonstrate alternative approaches and manual data entry systems.
