#include "FileHandler.h"
#include <iostream>
#include <fstream>
#include <sstream>

FileHandler::FileHandler(std::string file) : filename(file) {
    loadFromFile();
}

void FileHandler::loadFromFile() {
    std::ifstream file(filename);
    if (!file.is_open()) return;

    std::string line;
    while (std::getline(file, line)) {
        std::stringstream ss(line);
        std::string idStr, name, ageStr, course;

        std::getline(ss, idStr, ',');
        std::getline(ss, name, ',');
        std::getline(ss, ageStr, ',');
        std::getline(ss, course, ',');

        if (!idStr.empty() && !ageStr.empty()) {
            Student s(std::stoi(idStr), name, std::stoi(ageStr), course);
            students.push_back(s);
        }
    }
    file.close();
}

void FileHandler::saveToFile() {
    std::ofstream file(filename);
    if (!file.is_open()) {
        std::cerr << "Error opening file for writing!" << std::endl;
        return;
    }

    for (const auto& student : students) {
        file << student.id << "," << student.name << "," << student.age << "," << student.course << "\n";
    }
    file.close();
}

void FileHandler::addStudent(const Student& student) {
    for (const auto& s : students) {
        if (s.id == student.id) {
            std::cout << "Student with ID " << student.id << " already exists.\n";
            return;
        }
    }
    students.push_back(student);
    saveToFile();
    std::cout << "Student added successfully.\n";
}

void FileHandler::updateStudent(int id) {
    for (auto& student : students) {
        if (student.id == id) {
            std::cout << "Enter new name: ";
            std::getline(std::cin >> std::ws, student.name);
            std::cout << "Enter new age: ";
            std::cin >> student.age;
            std::cout << "Enter new course: ";
            std::getline(std::cin >> std::ws, student.course);

            saveToFile();
            std::cout << "Student updated successfully.\n";
            return;
        }
    }
    std::cout << "Student with ID " << id << " not found.\n";
}

void FileHandler::deleteStudent(int id) {
    for (auto it = students.begin(); it != students.end(); ++it) {
        if (it->id == id) {
            students.erase(it);
            saveToFile();
            std::cout << "Student deleted successfully.\n";
            return;
        }
    }
    std::cout << "Student with ID " << id << " not found.\n";
}

void FileHandler::displayAllStudents() {
    if (students.empty()) {
        std::cout << "No students found.\n";
        return;
    }

    std::cout << "--------------------------------------------------------\n";
    std::cout << "ID\tName\t\tAge\tCourse\n";
    std::cout << "--------------------------------------------------------\n";
    for (const auto& student : students) {
        std::cout << student.id << "\t" << student.name << "\t\t" << student.age << "\t" << student.course << "\n";
    }
    std::cout << "--------------------------------------------------------\n";
}
