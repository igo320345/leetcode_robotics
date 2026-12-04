#include <cassert>
#include <iostream>

#include <vector>

using std::vector;

class Solution {
public:
    int largestOverlap(vector<vector<int>>& img1, vector<vector<int>>& img2) {
        int n = img1.size();
        int maxOverlap = 0;

        for (int x_shift = -n + 1; x_shift < n; x_shift++) {
            for (int y_shift = -n + 1; y_shift < n; y_shift++) {
                int overlap = 0;
                for (int i = 0; i < n; i++) {
                    for (int j = 0; j < n; j++) {
                        int new_i = i + x_shift;
                        int new_j = j + y_shift;
                        if (new_i >= 0 && new_i < n && new_j >= 0 && new_j < n) {
                            overlap += img1[i][j] & img2[new_i][new_j];
                        }
                    }
                }
                maxOverlap = std::max(maxOverlap, overlap);
            }
        }
        return maxOverlap;
    }
};

int main() {
    Solution solution;
    vector<vector<int>> a{{1, 0}, {1, 0}};
    vector<vector<int>> b{{0, 1}, {0, 1}};
    assert(solution.largestOverlap(a, b) == 2);
    std::cout << "Checks passed\n";
}
