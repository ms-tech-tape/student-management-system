#ifndef STUDENT_H
#define STUDENT_H

#include <string>

class Student {
public:
    int id;
    std::string name;
    int age;
    std::string course;

    Student();
    Student(int id, std::string name, int age, std::string course);
};

#endif
