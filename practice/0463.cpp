#include <cassert>
#include <iostream>

#include <vector>

using std::vector;

class Solution {
public:
    int islandPerimeter(vector<vector<int>>& grid) {
        // TODO: Implement this routine.
        (void)grid;
        return {};
    }
};

int main() {
    Solution solution;
    vector<vector<int>> a{{1, 1}, {1, 0}};
    assert(solution.islandPerimeter(a) == 8);
    std::cout << "Checks passed\n";
}
