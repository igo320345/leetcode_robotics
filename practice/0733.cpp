#include <cassert>
#include <iostream>

#include <vector>

using std::vector;

class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        // TODO: Implement this routine.
        (void)image;
        (void)sr;
        (void)sc;
        (void)color;
        return {};
    }
};

int main() {
    Solution solution;
    vector<vector<int>> a{{1, 0}, {0, 1}};
    assert((solution.floodFill(a, 0, 0, 2) == vector<vector<int>>{{2, 0}, {0, 1}}));
    std::cout << "Checks passed\n";
}
