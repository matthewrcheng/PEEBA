#pragma once
#include "../modules/Clipboard/ClipboardManager.h"
#include "Storage.h"
#include "Config.h"

class App {
    public:
        void init();
        void run();
        void shutdown();
        void createDirectory();
    private:
        ClipboardManager clipboard;
        Storage db;
        Config config;
        bool running = true;
};