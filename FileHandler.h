#ifndef FILEHANDLER_H
#define FILEHANDLER_H

#include "Student.h"
#include <vector>
#include <string>

class FileHandler {
private:
    std::vector<Student> students;
    std::string filename;

    void loadFromFile();
    void saveToFile();

public:
    FileHandler(std::string file);
    void addStudent(const Student& student);
    void updateStudent(int id);
    void deleteStudent(int id);
    void displayAllStudents();
};

#endif
