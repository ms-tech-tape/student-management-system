#include <iostream>
#include <limits>
#include "FileHandler.h"

void displayMenu() {
    std::cout << "\n=== Student Management System ===\n";
    std::cout << "1. Add Student\n";
    std::cout << "2. Update Student\n";
    std::cout << "3. Delete Student\n";
    std::cout << "4. Display All Students\n";
    std::cout << "5. Exit\n";
    std::cout << "Enter your choice: ";
}

int main() {
    FileHandler fileHandler("students.txt");
    int choice;

    do {
        displayMenu();
        if (!(std::cin >> choice)) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Invalid input. Please enter a number.\n";
            continue;
        }

        switch (choice) {
            case 1: {
                int id, age;
                std::string name, course;
                std::cout << "Enter ID: ";
                if (!(std::cin >> id)) {
                    std::cin.clear();
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                    std::cout << "Invalid input for ID.\n";
                    break;
                }
                std::cout << "Enter Name: ";
                std::getline(std::cin >> std::ws, name);
                std::cout << "Enter Age: ";
                if (!(std::cin >> age)) {
                    std::cin.clear();
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                    std::cout << "Invalid input for Age.\n";
                    break;
                }
                std::cout << "Enter Course: ";
                std::getline(std::cin >> std::ws, course);

                Student newStudent(id, name, age, course);
                fileHandler.addStudent(newStudent);
                break;
            }
            case 2: {
                int id;
                std::cout << "Enter ID of student to update: ";
                if (!(std::cin >> id)) {
                    std::cin.clear();
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                    std::cout << "Invalid input for ID.\n";
                    break;
                }
                fileHandler.updateStudent(id);
                break;
            }
            case 3: {
                int id;
                std::cout << "Enter ID of student to delete: ";
                if (!(std::cin >> id)) {
                    std::cin.clear();
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                    std::cout << "Invalid input for ID.\n";
                    break;
                }
                fileHandler.deleteStudent(id);
                break;
            }
            case 4:
                fileHandler.displayAllStudents();
                break;
            case 5:
                std::cout << "Exiting program. Goodbye!\n";
                break;
            default:
                std::cout << "Invalid choice. Please try again.\n";
        }
    } while (choice != 5);

    return 0;
}
