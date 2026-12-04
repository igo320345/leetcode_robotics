#include <cassert>
#include <iostream>
#include <vector>

using std::vector;
using Grid = vector<vector<int>>;

class Solution {
public:
    Grid criticalConnections(int n, Grid& connections) {
        // TODO: Implement this routine.
        (void)n;
        (void)connections;
        return {};
    }
};

int main() {
    Solution solution;
    Grid edges{{0, 1}, {1, 2}, {2, 0}, {2, 3}};
    auto bridges = solution.criticalConnections(4, edges);
    assert((bridges == Grid{{2, 3}} || bridges == Grid{{3, 2}}));
    std::cout << "Checks passed\n";
}
