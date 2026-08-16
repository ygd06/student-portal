#ifndef SETTINGS_H
#define SETTINGS_H

#include <string>

class SettingsManager {
private:
    bool notificationsEnabled;
    std::string theme;

public:
    SettingsManager(bool notificationsEnabled,
                    const std::string& theme);

    void displaySettings() const;

    void setNotifications(bool enabled);
    void setTheme(const std::string& newTheme);

    bool areNotificationsEnabled() const;
    std::string getTheme() const;
};

#endif