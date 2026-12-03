#include <cassert>
#include <iostream>

class Solution {
public:
    int hammingDistance(int x, int y) {
        // TODO: Implement this routine.
        (void)x;
        (void)y;
        return {};
    }
};

int main() {
    Solution solution;
    assert(solution.hammingDistance(1, 4) == 2);
    assert(solution.hammingDistance(7, 7) == 0);
    std::cout << "Checks passed\n";
}
