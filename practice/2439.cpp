#include <cassert>
#include <iostream>
#include <vector>

using std::vector;

class Solution {
public:
    int minimizeArrayValue(vector<int>& nums) {
        // TODO: Implement this routine.
        (void)nums;
        return {};
    }
};

int main() {
    Solution solution;
    vector<int> nums{3, 7, 1, 6};
    assert(solution.minimizeArrayValue(nums) == 5);
    std::cout << "Checks passed\n";
}
