#ifndef STUDENT_H
#define STUDENT_H

#include <string>

class Student {
private:
    int id;
    std::string name;
    std::string department;
    std::string email;

public:
    Student(int id,
            const std::string& name,
            const std::string& department,
            const std::string& email);

    void display() const;

    int getId() const;
    std::string getName() const;
    std::string getDepartment() const;
    std::string getEmail() const;
};

#endif