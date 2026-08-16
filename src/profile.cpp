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

void ProfileManager::updateProfile(const std::string& newBio,
                                   const std::string& newPhone) {
    bio = newBio;
    phone = newPhone;
}

std::string ProfileManager::getBio() const {
    return bio;
}

std::string ProfileManager::getPhone() const {
    return phone;
}