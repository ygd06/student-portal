#include "../../include/student.h"
#include <iostream>
Student::Student(int id,
                 const std::string& name,
                 const std::string& department,
                 const std::string& email)
    : id(id),
      name(name),
      department(department),
      email(email) {
}

void Student::display() const {
    std::cout << "Student ID: " << id << '\n';
    std::cout << "Name: " << name << '\n';
    std::cout << "Department: " << department << '\n';
    std::cout << "Email: " << email << '\n';
}

int Student::getId() const {
    return id;
}

std::string Student::getName() const {
    return name;
}

std::string Student::getDepartment() const {
    return department;
}

std::string Student::getEmail() const {
    return email;
}