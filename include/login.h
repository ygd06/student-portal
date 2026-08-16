#ifndef LOGIN_H
#define LOGIN_H

#include <string>

class LoginManager {
private:
    std::string username;
    std::string password;

public:
    LoginManager(const std::string& username,
                 const std::string& password);

    bool authenticate(const std::string& inputUsername,
                      const std::string& inputPassword) const;

    std::string getUsername() const;
};

#endif