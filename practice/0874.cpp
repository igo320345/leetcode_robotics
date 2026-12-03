#include <cassert>
#include <iostream>

#include <vector>

using std::vector;

class Solution {
public:
    int robotSim(vector<int>& commands, vector<vector<int>>& obstacles) {
        // TODO: Implement this routine.
        (void)commands;
        (void)obstacles;
        return {};
    }
};

int main() {
    Solution solution;
    vector<int> commands{4, -1, 4};
    vector<vector<int>> obstacles{{2, 4}};
    assert(solution.robotSim(commands, obstacles) == 17);
    std::cout << "Checks passed\n";
}
