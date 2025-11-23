#include <string>

class Config {
    public:
        void load(const std::string& filepath);
        void save(const std::string& filepath);
        std::string get(const std::string& key) const;
        void set(const std::string& key, const std::string& value);
        void init();
};