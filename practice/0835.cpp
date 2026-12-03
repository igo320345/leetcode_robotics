#include <cassert>
#include <iostream>

#include <vector>

using std::vector;

class Solution {
public:
    int largestOverlap(vector<vector<int>>& img1, vector<vector<int>>& img2) {
        // TODO: Implement this routine.
        (void)img1;
        (void)img2;
        return {};
    }
};

int main() {
    Solution solution;
    vector<vector<int>> a{{1, 0}, {1, 0}};
    vector<vector<int>> b{{0, 1}, {0, 1}};
    assert(solution.largestOverlap(a, b) == 2);
    std::cout << "Checks passed\n";
}
