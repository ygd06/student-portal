#include "../include/login.h"

LoginManager::LoginManager(const std::string& username,
                           const std::string& password)
    : username(username),
      password(password) {
}

bool LoginManager::authenticate(
    const std::string& inputUsername,
    const std::string& inputPassword) const {

    return inputUsername == username &&
           inputPassword == password;
}

std::string LoginManager::getUsername() const {
    return username;
}