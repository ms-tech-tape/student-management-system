#include "Student.h"

Student::Student() : id(0), age(0) {}

Student::Student(int id, std::string name, int age, std::string course) 
    : id(id), name(name), age(age), course(course) {}
