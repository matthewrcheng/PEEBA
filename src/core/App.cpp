#include "App.h"
#include <thread>
#include <chrono>
#include <filesystem>

void App::init() {
    // if app data directory does not exist, create it
    if (!std::filesystem::exists("data")) {
        createDirectory();
    }

    // if config.json does not exist in app data directory, create it with default settings
    if (!std::filesystem::exists("data/config.json")) {
        config.init();
    }
    config.load("data/config.json");

    // if peeba.db does not exist in app data directory, create it
    if (!std::filesystem::exists("data/peeba.db")) {

    clipboard.init();
    db.init();
}

void App::run() {
    while (running) {
        clipboard.update();
        // Additional application logic...

        std::this_thread::sleep_for(std::chrono::milliseconds(100));
    }
}

void App::shutdown() {
    // Cleanup resources if needed
}

void App::createDirectory() {
    std::filesystem::create_directory("data");
}