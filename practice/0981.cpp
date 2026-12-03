#include <cassert>
#include <iostream>
#include <string>

using std::string;

class TimeMap {
public:
    TimeMap() {
        // TODO: Implement this routine.
    }

    void set(string key, string value, int timestamp) {
        // TODO: Implement this routine.
        (void)key;
        (void)value;
        (void)timestamp;
    }

    string get(string key, int timestamp) {
        // TODO: Implement this routine.
        (void)key;
        (void)timestamp;
        return {};
    }
};

int main() {
    TimeMap log;
    log.set("pose", "a", 2);
    log.set("pose", "b", 5);
    assert(log.get("pose", 1).empty());
    assert(log.get("pose", 4) == "a");
    assert(log.get("pose", 5) == "b");
    std::cout << "Checks passed\n";
}
