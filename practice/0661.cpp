#include <cassert>
#include <iostream>
#include <vector>
#include <utility>

using std::vector;
using std::pair;

class Solution {
public:
    vector<vector<int>> imageSmoother(vector<vector<int>>& img) {
        vector<vector<int>> copy = img;
        pair<int, int> directions[9] = {
            {0, 0}, {0, 1}, {0, -1},
            {1, 0}, {1, 1}, {1, -1},
            {-1, 0}, {-1, 1}, {-1, -1}
        };
        int m = img.size();
        int n = img[0].size();
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                int sum = 0;
                int count = 0;
                for (auto& d : directions) {
                    int x = i + d.first;
                    int y = j + d.second;
                    if (x >= 0 && x < m && y >= 0 && y < n) {
                        sum += copy[x][y];
                        count++;
                    }
                }
            img[i][j] = sum / count;
            }
        }
        return img;
    }
};

int main() {
    Solution solution;
    vector<vector<int>> single{{7}};
    assert(solution.imageSmoother(single) == single);

    vector<vector<int>> row{{0, 9, 0}};
    vector<vector<int>> expected{{4, 3, 4}};
    assert(solution.imageSmoother(row) == expected);
    std::cout << "Checks passed\n";
}
