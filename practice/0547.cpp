#include <cassert>
#include <iostream>

#include <vector>

using std::vector;

class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        // TODO: Implement this routine.
        (void)isConnected;
        return {};
    }
};

int main() {
    Solution solution;
    vector<vector<int>> a{{1, 1, 0}, {1, 1, 0}, {0, 0, 1}};
    assert(solution.findCircleNum(a) == 2);
    std::cout << "Checks passed\n";
}
