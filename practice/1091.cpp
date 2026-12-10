#include <cassert>
#include <iostream>

#include <vector>
#include <queue>

using std::vector;
using std::queue;

class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        vector<vector<int>> dist(n, vector<int>(n, INT_MAX));
        vector<vector<int>> directions = {{-1, -1}, {-1, 0}, {-1, 1}, {0, -1}, {0, 1}, {1, -1}, {1, 0}, {1, 1}};
        
        if (grid[0][0] == 1) return -1;

        queue<vector<int>> q;
        q.push({0, 0});
        dist[0][0] = 0;
        while (!q.empty()) {
            int i = q.front()[0];
            int j = q.front()[1];
            q.pop();

            for (auto& d : directions) {
                int x = i + d[0];
                int y = j + d[1];

                if (x >= 0 && x < n && y >= 0 && y < n && grid[x][y] == 0 && dist[i][j] + 1 < dist[x][y]) {
                    q.push({x, y});
                    dist[x][y] = dist[i][j] + 1;
                }
            }
        }
        return (dist[n - 1][n - 1] != INT_MAX) ? dist[n - 1][n - 1] + 1 : -1;
    }
};

int main() {
    Solution solution;
    vector<vector<int>> a{{0, 1}, {1, 0}};
    assert(solution.shortestPathBinaryMatrix(a) == 2);
    vector<vector<int>> blocked{{1}};
    assert(solution.shortestPathBinaryMatrix(blocked) == -1);
    std::cout << "Checks passed\n";
}
