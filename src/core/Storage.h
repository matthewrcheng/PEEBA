#include <string>

class Storage {
    public:
        void open(const std::string& path);
        void close();
        void execute(const std::string& query);
        void init();
        // Additional database methods...
    private:
        // Database connection details...
        std::string dbPath;
};