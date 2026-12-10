#include <cassert>
#include <iostream>

#include <vector>
#include <queue>

using std::vector;
using std::queue;

class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();
        vector<vector<int>> dist(m, vector<int>(n, INT_MAX));
        vector<vector<int>> directions = {{-1, 0}, {0, -1}, {1, 0}, {0, 1}};

        queue<vector<int>> q;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (mat[i][j] == 0) {
                    dist[i][j] = 0;
                    q.push({i, j});
                }
            }
        }

        while(!q.empty()) {
            int i = q.front()[0];
            int j = q.front()[1];
            q.pop();

            for (auto& d : directions) {
                int x = i + d[0];
                int y = j + d[1];

                if (x >= 0 && x < m && y >= 0 && y < n && dist[i][j] + 1 < dist[x][y]) {
                    q.push({x, y});
                    dist[x][y] = dist[i][j] + 1;
                }
            }
        }
        return dist;
    }
};

int main() {
    Solution solution;
    vector<vector<int>> a{{0, 1, 1}, {1, 1, 0}};
    assert((solution.updateMatrix(a) == vector<vector<int>>{{0, 1, 1}, {1, 1, 0}}));
    vector<vector<int>> row{{0, 1, 1}};
    assert((solution.updateMatrix(row) == vector<vector<int>>{{0, 1, 2}}));
    std::cout << "Checks passed\n";
}
