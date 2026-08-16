#include "../include/profile.h"
#include <iostream>

ProfileManager::ProfileManager(const std::string& bio,
                               const std::string& phone)
    : bio(bio),
      phone(phone) {
}

void ProfileManager::displayProfile() const {
    std::cout << "Bio: " << bio << '\n';
    std::cout << "Phone: " << phone << '\n';
}

std::string ProfileManager::getBio() const {
    return bio;
}

std::string ProfileManager::getPhone() const {
    return phone;
}