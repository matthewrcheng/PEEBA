#include "Config.h"
#include <filesystem>
#include "nlohmann/json"

void Config::load(const std::string& filepath) {
    // Logic to load configuration from file...
}

void Config::save(const std::string& filepath) {
    // Logic to save configuration to file...
}

std::string Config::get(const std::string& key) const {
    // Logic to get a configuration value by key...
    return "";
}

void Config::set(const std::string& key, const std::string& value) {
    // Logic to set a configuration value by key...
}

void Config::init() {
    // create config.json with default settings
    std::string defaultConfig = R"({
        "maxClipboardItems": "100",
        "analytics": {
            "trackUsage": "true",
            "trackKeystrokes": "false",
            "weeklyReports": "true"
        },
        "ui": {
            "theme": "dark",
            "showNotifications": "true"
        }
    })";

    std::filesystem::create_directory("data");
    std::ofstream configFile("data/config.json");
    configFile << defaultConfig;
}