#include <cassert>
#include <iostream>

#include <vector>

using std::vector;

class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        // TODO: Implement this routine.
        (void)grid;
        return {};
    }
};

int main() {
    Solution solution;
    vector<vector<int>> a{{0, 1}, {1, 0}};
    assert(solution.shortestPathBinaryMatrix(a) == 2);
    vector<vector<int>> blocked{{1}};
    assert(solution.shortestPathBinaryMatrix(blocked) == -1);
    std::cout << "Checks passed\n";
}
