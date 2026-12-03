#include <cassert>
#include <iostream>

#include <vector>

using std::vector;

class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        // TODO: Implement this routine.
        (void)matrix;
    }
};

int main() {
    Solution solution;
    vector<vector<int>> a{{1, 2}, {3, 4}};
    solution.rotate(a);
    assert((a == vector<vector<int>>{{3, 1}, {4, 2}}));
    std::cout << "Checks passed\n";
}
