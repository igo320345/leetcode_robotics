#include <cassert>
#include <iostream>
#include <vector>

using std::vector;
using Grid = vector<vector<int>>;

class Solution {
public:
    vector<int> findMinHeightTrees(int n, Grid& edges) {
        // TODO: Implement this routine.
        (void)n;
        (void)edges;
        return {};
    }
};

int main() {
    Solution solution;
    Grid edges{{0, 1}, {1, 2}};
    assert(solution.findMinHeightTrees(3, edges) == vector<int>{1});
    std::cout << "Checks passed\n";
}
