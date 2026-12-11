#include <cassert>
#include <iostream>
#include <vector>

using std::vector;

class Solution {
public:
    int minimizeArrayValue(vector<int>& nums) {
        long long sum = 0;
        long long result = 0;
        for (size_t i = 0; i < nums.size(); i++) {
            sum += nums[i];
            result = std::max(result, (long long) std::ceil((double) sum / (double) (i + 1)));
        }
        return result;
    }
};

int main() {
    Solution solution;
    vector<int> nums{3, 7, 1, 6};
    assert(solution.minimizeArrayValue(nums) == 5);
    std::cout << "Checks passed\n";
}
