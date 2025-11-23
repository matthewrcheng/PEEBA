#include <string>
#include "ClipboardHistory.h"

class ClipboardManager {
    public:
        void init();
        void update();
        std::string getCurrent();
        void addHistory(const std::string& item);
    private:
        std::string lastClipboardValue;
        ClipboardHistory history;
};