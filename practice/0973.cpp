#include <cassert>
#include <iostream>
#include <algorithm>

#include <vector>
#include <queue>

using std::vector;
using std::priority_queue;

class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<std::pair<double, vector<int>>, vector<std::pair<double, vector<int>>>, std::greater<std::pair<double, vector<int>>>> pq;
        for (const auto& point : points) {
            pq.push({std::sqrt(point[0] * point[0] + point[1] * point[1]), point});
        }

        vector<vector<int>> result;
        for (int i = 0; i < k; i++) {
            result.push_back(pq.top().second);
            pq.pop();
        }

        return result;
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
