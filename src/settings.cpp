#include "../include/settings.h"
#include <iostream>

SettingsManager::SettingsManager(bool notificationsEnabled,
                                 const std::string& theme)
    : notificationsEnabled(notificationsEnabled),
      theme(theme) {
}

void SettingsManager::displaySettings() const {
    std::cout << "Notifications: "
              << (notificationsEnabled ? "Enabled" : "Disabled")
              << '\n';

    std::cout << "Theme: " << theme << '\n';
}

void SettingsManager::setNotifications(bool enabled) {
    notificationsEnabled = enabled;
}

void SettingsManager::setTheme(const std::string& newTheme) {
    theme = newTheme;
}

bool SettingsManager::areNotificationsEnabled() const {
    return notificationsEnabled;
}

std::string SettingsManager::getTheme() const {
    return theme;
}