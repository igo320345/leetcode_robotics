#include <cassert>
#include <iostream>

#include <vector>

using std::vector;

class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        // TODO: Implement this routine.
        (void)edges;
        return {};
    }
};

int main() {
    Solution solution;
    vector<vector<int>> a{{1, 2}, {2, 3}, {1, 3}};
    assert((solution.findRedundantConnection(a) == vector<int>{1, 3}));
    std::cout << "Checks passed\n";
}
