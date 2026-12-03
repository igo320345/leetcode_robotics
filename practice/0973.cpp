#include <cassert>
#include <iostream>
#include <algorithm>

#include <vector>

using std::vector;

class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        // TODO: Implement this routine.
        (void)points;
        (void)k;
        return {};
    }
};

int main() {
    Solution solution;
    vector<vector<int>> a{{3, 4}, {-1, 1}, {0, 0}};
    auto result = solution.kClosest(a, 2);
    std::sort(result.begin(), result.end());
    assert((result == vector<vector<int>>{{-1, 1}, {0, 0}}));
    std::cout << "Checks passed\n";
}
