#include <deque>
#include <string>
#include <vector>
#include "../../core/Storage.h"

class ClipboardHistory {
    public:
        void load(Storage& db);
        void save(Storage& db);
        void push(const std::string& text);
        const std::vector<std::string>& entries() const;
    private:
        std::deque<std::string> items;
};