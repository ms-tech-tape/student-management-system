# Student Management System

A robust, console-based C++ application designed to manage student records efficiently. It features a fully interactive menu-driven interface and utilizes file I/O operations to ensure that all data is persistently stored between sessions.

## 🚀 Features

- **Add New Students**: Seamlessly add students to the database by providing their ID, Name, Age, and Course. It prevents duplicate entries by checking existing IDs.
- **Update Existing Records**: Easily modify the details (Name, Age, Course) of any existing student using their unique ID.
- **Delete Records**: Remove a student entirely from the system if they are no longer enrolled.
- **Display All Students**: View a neatly formatted table of all currently enrolled students directly in the console.
- **Persistent Storage**: All additions, updates, and deletions are automatically saved to `students.txt`. The system loads this data whenever it starts, meaning you never lose your information.

## 🛠️ Technology Stack

- **Language**: C++ (Standard C++11 or higher recommended)
- **Concepts Used**: Object-Oriented Programming (OOP), File Handling (`<fstream>`), String Streams (`<sstream>`), standard libraries (`<iostream>`, `<vector>`, `<string>`).

## 📁 File Structure & Architecture

The project follows a clean, modular architecture separating logic from data structures:

```text
Student-Management-System/
│
├── main.cpp          # Entry point. Handles the interactive menu loop and user inputs.
├── Student.h         # Class declaration for the `Student` entity (Attributes: ID, Name, Age, Course).
├── Student.cpp       # Implementation of the `Student` class constructors.
├── FileHandler.h     # Declaration of the `FileHandler` class which manages data logic.
├── FileHandler.cpp   # Implementation of core operations (Add, Update, Delete) and File I/O (Save/Load).
├── students.txt      # The "database". A plain text file storing persistent records.
└── README.md         # Documentation for the project.
```

## ⚙️ How to Setup and Run

### Prerequisites
You need a C++ compiler installed on your system. Common options include:
- **Windows**: MinGW (`g++`) or MSVC.
- **Linux/macOS**: `g++` or `clang++`.

### Compilation Instructions
Open your terminal/command prompt, navigate to the project directory, and compile all `.cpp` files together:

```bash
g++ main.cpp Student.cpp FileHandler.cpp -o student_manager
```

### Execution
Run the compiled executable to start the application:

**On Windows:**
```bash
.\student_manager.exe
```

**On Linux/macOS:**
```bash
./student_manager
```

## 📖 Usage Guide

When you start the application, you will be greeted with the main menu:

```text
=== Student Management System ===
1. Add Student
2. Update Student
3. Delete Student
4. Display All Students
5. Exit
Enter your choice: 
```

1. **Option 1**: Prompts you to enter an ID, Name, Age, and Course. The ID must be numeric.
2. **Option 2**: Prompts you for an existing Student ID. If found, it asks you to re-enter their Name, Age, and Course, instantly saving the updates.
3. **Option 3**: Prompts you for a Student ID. If found, their record is permanently erased from the system and the text file.
4. **Option 4**: Prints a formatted table of all records loaded in the system.
5. **Option 5**: Safely terminates the program.

## 🗄️ Database Format (`students.txt`)

Data is stored in `students.txt` in a plain-text format, with fields separated by commas.
Each line represents one student record:
```text
ID,Name,Age,Course
```
*Example:*
```text
101,John Doe,20,Computer Science
102,Jane Smith,22,Mathematics
```
Because it is a standard text file format, it can be easily backed up, edited manually, or imported into spreadsheet software like Microsoft Excel.
=======
# student-management-system
Console-based Student Management System in C++ using file handling and OOP.