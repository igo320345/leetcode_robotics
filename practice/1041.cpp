#include <cassert>
#include <iostream>
#include <string>
#include <utility>

using std::string;
using std::pair;

class Solution {
public:
    bool isRobotBounded(string instructions) {
        pair<int, int> position = {0, 0};
        string heading = "N";
        for (size_t i = 0; i < instructions.length(); i++) {
            if (instructions[i] == 'G') {
                if (heading == "N") {
                    position.second++;
                } else if (heading == "E") {
                    position.first++;
                } else if (heading == "S") {
                    position.second--;
                } else if (heading == "W") {
                    position.first--;
                }
            } else if (instructions[i] == 'L') {
                if (heading == "N") {
                    heading = "W";
                } else if (heading == "E") {
                    heading = "N";
                } else if (heading == "S") {
                    heading = "E";
                } else if (heading == "W") {
                    heading = "S";
                }
            } else if (instructions[i] == 'R') {
                if (heading == "N") {
                    heading = "E";
                } else if (heading == "E") {
                    heading = "S";
                } else if (heading == "S") {
                    heading = "W";
                } else if (heading == "W") {
                    heading = "N";
                }
            }
        }
        return (position.first == 0 && position.second == 0) || heading != "N";
    }
};

int main() {
    Solution solution;
    assert(solution.isRobotBounded("GL"));
    assert(solution.isRobotBounded("GGLLGG"));
    assert(!solution.isRobotBounded("GG"));
    std::cout << "Checks passed\n";
}
