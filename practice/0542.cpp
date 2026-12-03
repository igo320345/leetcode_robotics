#include <cassert>
#include <iostream>

#include <vector>

using std::vector;

class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        // TODO: Implement this routine.
        (void)mat;
        return {};
    }
};

int main() {
    Solution solution;
    vector<vector<int>> a{{0, 1, 1}, {1, 1, 0}};
    assert((solution.updateMatrix(a) == vector<vector<int>>{{0, 1, 1}, {1, 1, 0}}));
    vector<vector<int>> row{{0, 1, 1}};
    assert((solution.updateMatrix(row) == vector<vector<int>>{{0, 1, 2}}));
    std::cout << "Checks passed\n";
}
