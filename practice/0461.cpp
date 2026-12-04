#include <cassert>
#include <iostream>

class Solution {
public:
    int hammingDistance(int x, int y) {
        int dist = 0;
        for (int val = x ^ y; val > 0; dist++) val &= (val - 1);
        return dist;
    }
};

int main() {
    Solution solution;
    assert(solution.hammingDistance(1, 4) == 2);
    assert(solution.hammingDistance(7, 7) == 0);
    std::cout << "Checks passed\n";
}
