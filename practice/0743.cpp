#include <cassert>
#include <iostream>
#include <vector>

using std::vector;
using Grid = vector<vector<int>>;

class Solution {
public:
    int networkDelayTime(Grid& times, int n, int k) {
        // TODO: Implement this routine.
        (void)times;
        (void)n;
        (void)k;
        return {};
    }
};

int main() {
    Solution solution;
    Grid times{{1, 2, 7}, {1, 3, 2}, {3, 2, 1}};
    assert(solution.networkDelayTime(times, 3, 1) == 3);
    std::cout << "Checks passed\n";
}
