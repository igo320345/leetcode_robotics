#include <cassert>
#include <iostream>

#include <vector>

using std::vector;

class Solution {
public:
    vector<vector<int>> flipAndInvertImage(vector<vector<int>>& image) {
        // TODO: Implement this routine.
        (void)image;
        return {};
    }
};

int main() {
    Solution solution;
    vector<vector<int>> a{{1, 1}, {1, 0}};
    assert((solution.flipAndInvertImage(a) == vector<vector<int>>{{0, 0}, {1, 0}}));
    std::cout << "Checks passed\n";
}
