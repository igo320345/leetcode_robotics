#include <cassert>
#include <iostream>
#include <string>

using std::string;

class Solution {
public:
    bool isRobotBounded(string instructions) {
        // TODO: Implement this routine.
        (void)instructions;
        return {};
    }
};

int main() {
    Solution solution;
    assert(solution.isRobotBounded("GL"));
    assert(!solution.isRobotBounded("GG"));
    std::cout << "Checks passed\n";
}
