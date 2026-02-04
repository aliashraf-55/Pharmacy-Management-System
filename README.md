# NS Pharma - Pharmacy Management System

A console-based pharmacy management system developed in C programming language as a lab project for CSE115 course at NSU.

## 🏥 Project Overview

NS Pharma is a comprehensive pharmacy management system that allows customers to order medicines and essential products, while providing staff with inventory management and employee information management capabilities.

## ✨ Features

### Customer Features
- **Product Ordering**: Browse and order medicines, baby products, and essential items
- **Product Categories**:
  - Medicine (Paracetamol, Ibuprofen, Omeprazole, etc.)
  - Baby Products (Formula, Diapers, Baby wipes, etc.)
  - Essentials (Face masks, Hand sanitizer, Bandages, etc.)
- **Rating System**: View customer ratings for the pharmacy

### Staff Features
- **Secure Login**: Username/password authentication for staff members
- **Inventory Management**:
  - View product inventory
  - Add new products
  - Remove existing products
  - Update product prices
- **Employee Management**:
  - Add new employee information
  - Remove employee records
  - Search employee details by first name
- **Administrative Access**: Special key-based authorization for editing operations

## 🔧 Technical Details

### Programming Language
- C Programming Language

### Key Components
- **Console Interface**: Text-based user interface with custom borders and positioning
- **File Handling**: Data persistence using text files
- **Data Structures**: 
  - Product structure for inventory items
  - Employee structure for staff information
  - User structure for login credentials

### Files Structure
```
Lab project 24.June/
├── main.c              # Main source code file
├── medicine.txt        # Medicine inventory data
├── babyproduct.txt     # Baby products inventory data
├── essential.txt       # Essential items inventory data
├── staffinfo.txt       # Employee information
├── rating.txt          # Customer ratings
├── Lab project.cbp     # Code::Blocks project file
├── Lab project.depend  # Dependencies file
└── Lab project.layout  # Layout configuration
```

## 👥 Default Login Credentials

### Staff Login
- Username: `shihab` | Password: `1000`
- Username: `ashraf` | Password: `2000`
- Username: `asif` | Password: `3000`
- Username: `admin` | Password: `admin`

### Administrative Key
- Key: `key` (required for editing operations)

## 🚀 How to Run

1. **Compile the program**:
   ```bash
   gcc main.c -o nspaharma.exe
   ```

2. **Run the executable**:
   ```bash
   nspaharma.exe
   ```

3. **Navigate the interface**:
   - Use number keys (1, 2, 3, 4) to select options
   - Follow on-screen prompts for each operation

## 📊 System Architecture

### Main Modules
1. **Menu System**: Main navigation interface
2. **Order Processing**: Customer product ordering
3. **Authentication**: Staff login and authorization
4. **Inventory Management**: Product data handling
5. **Employee Management**: Staff information system
6. **File Operations**: Data persistence layer

### Key Functions
- `menu()` - Main menu navigation
- `orderchoice()` - Product ordering interface
- `Password()` - Staff authentication
- `inventory()` - Inventory viewing
- `updatedata()` - Add products to inventory
- `deletedata()` - Remove products from inventory
- `staffinfo()` - Employee information search
- `updatedatastaff()` - Add employee records
- `deletedatastaff()` - Remove employee records

## 🎯 Learning Outcomes

This project demonstrates:
- File handling in C
- Structured programming concepts
- User interface design with console graphics
- Data validation and error handling
- Modular programming approach
- Memory management
- String manipulation

## 📝 Project Information

- **Course**: CSE115 (Programming Language I)
- **Institution**: North South University (NSU)
- **Semester**: 1st Semester
- **Project Type**: Lab Project
- **Date**: June 2024
- **Developers**: Zubo, Ashraf & Asif

## ⚠️ Important Notes

- This is a console-based application designed for Windows environment
- Requires Code::Blocks IDE or similar C development environment
- All data is stored in plain text files in the project directory
- The system uses specific Windows console functions for UI rendering

## 🛠️ Development Environment

- **IDE**: Code::Blocks
- **Compiler**: GCC
- **Operating System**: Windows
- **Standard**: C99/C11

---
*This project was developed as part of the CSE115 course curriculum at North South University.*