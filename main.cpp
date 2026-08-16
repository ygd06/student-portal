#include <iostream>
#include <string>
#include "include/student.h"

void printWelcomeMessage() {
    std::cout << "Welcome to Git !" << std::endl;
}


void greetUser() {
    std::cout << "Hello, Developer!" << std::endl;
}


int main() {
    printWelcomeMessage();
    greetUser();
    Student student(
    101,
    "Deepak",
    "Computer Science",
    "deepak@example.com"
);

std::cout << "\n--- Student Information ---\n";
student.display();

    return 0;
}