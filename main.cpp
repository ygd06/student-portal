#include <iostream>
#include <string>
#include "include/student.h"
#include "include/login.h"
#include "include/profile.h"
#include "include/dashboard.h"
#include "include/settings.h"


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

LoginManager login("deepak", "git123");

std::cout << "\n--- Login ---\n";

std::string username;
std::string password;

std::cout << "Username: ";
std::cin >> username;

std::cout << "Password: ";
std::cin >> password;

if (login.authenticate(username, password)) {
    std::cout << "Login successful for user: "
              << login.getUsername() << '\n';
} else {
    std::cout << "Invalid username or password.\n";
}

ProfileManager profile(
    "Computer Science student interested in software development",
    "9876543210"
);

std::cout << "\n--- Student Profile ---\n";
profile.displayProfile();

profile.updateProfile(
    "Computer Science student focused on systems and software engineering",
    "9876501234"
);

std::cout << "\n--- Updated Profile ---\n";
profile.displayProfile();

Dashboard dashboard(6, 3);

std::cout << "\n--- Student Dashboard ---\n";
dashboard.displaySummary();

SettingsManager settings(true, "Dark");

std::cout << "\n--- Application Settings ---\n";
settings.displaySettings();

settings.setNotifications(false);
settings.setTheme("Light");

std::cout << "\n--- Updated Settings ---\n";
settings.displaySettings();

std::cout << "\n--- Notifications ---\n";
std::cout << "You have 3 new notifications.\n";

    return 0;
}