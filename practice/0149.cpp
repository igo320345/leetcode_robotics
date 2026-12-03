#include <cassert>
#include <iostream>

#include <vector>

using std::vector;

class Solution {
public:
    int maxPoints(vector<vector<int>>& points) {
        // TODO: Implement this routine.
        (void)points;
        return {};
    }
};

int main() {
    Solution solution;
    vector<vector<int>> a{{2, 0}, {2, 3}, {2, -1}, {0, 0}};
    assert(solution.maxPoints(a) == 3);
    std::cout << "Checks passed\n";
}
