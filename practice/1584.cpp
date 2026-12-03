#include <cassert>
#include <iostream>

#include <vector>

using std::vector;

class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        // TODO: Implement this routine.
        (void)points;
        return {};
    }
};

int main() {
    Solution solution;
    vector<vector<int>> a{{0, 0}, {2, 0}, {2, 3}};
    assert(solution.minCostConnectPoints(a) == 5);
    std::cout << "Checks passed\n";
}
