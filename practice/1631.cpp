#include <cassert>
#include <iostream>

#include <vector>

using std::vector;

class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        // TODO: Implement this routine.
        (void)heights;
        return {};
    }
};

int main() {
    Solution solution;
    vector<vector<int>> a{{1, 9}, {3, 5}};
    assert(solution.minimumEffortPath(a) == 2);
    std::cout << "Checks passed\n";
}
