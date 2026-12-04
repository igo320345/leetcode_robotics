#include <cassert>
#include <iostream>
#include <vector>
#include <numeric>

using std::vector;

class Solution {
public:
    long long minCost(vector<int>& nums, vector<int>& cost) {
        long long minCost = 0;
        int n = nums.size();
        vector<vector<int>> pairs;
        for (int i = 0; i < n; i++) {
            pairs.push_back({nums[i], cost[i]});
        }
        std::sort(pairs.begin(), pairs.end());
        double costSum = 0;
        for (int i = 0; i < n; i++) costSum += (double) cost[i];
        costSum /= 2.0;

        int weightedMedian = 0;
        double accumSum = 0;
        for (int i = 0; i < n; i++) {
            weightedMedian = pairs[i][0];
            accumSum += (double) pairs[i][1];
            if (accumSum >= costSum) break;
        }
       
        for (int i = 0; i < n; i++) {
            minCost += (long long)std::abs(nums[i] - weightedMedian) * cost[i];
        }
        return minCost;
    }
};

int main() {
    Solution solution;
    vector<int> nums = {7,4};
    vector<int> cost = {7, 6};
    assert(solution.minCost(nums, cost) == 18);
    std::cout << "Checks passed\n";
}
