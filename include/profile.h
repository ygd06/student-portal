#ifndef PROFILE_H
#define PROFILE_H

#include <string>

class ProfileManager {
private:
    std::string bio;
    std::string phone;

public:
    ProfileManager(const std::string& bio,
                   const std::string& phone);

    void displayProfile() const;

    std::string getBio() const;
    std::string getPhone() const;
};

#endif