#include <cassert>
#include <iostream>

#include <vector>
#include <queue>

using std::vector;
using std::priority_queue;

class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        int rows = heights.size();
        int cols = heights[0].size();
        vector<vector<int>> directions = {{-1, 0}, {0, -1}, {1, 0}, {0, 1}};
        vector<vector<vector<int>>> adj(rows * cols);
        vector<int> dist(rows * cols, INT_MAX);

        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                for (auto& d : directions) {
                    int x = i + d[0];
                    int y = j + d[1];
                    
                    if(x >= 0 && x < rows && y >= 0 && y < cols) {
                        int e = std::abs(heights[i][j] - heights[x][y]);
                        adj[cols * i + j].push_back({cols * x + y, e});
                    }
                }
            }
        }

        priority_queue<vector<int>, vector<vector<int>>, std::greater<vector<int>>> pq;
        dist[0] = 0;
        pq.push({0, 0});

        while (!pq.empty()) {
            int d = pq.top()[0];
            int u = pq.top()[1];
            pq.pop();

            for (const auto& edge: adj[u]) {
                int v = edge[0];
                int w = edge[1];

                if (dist[v] > std::max(w, d)) {
                    dist[v] = std::max(w, d);
                    pq.push({dist[v], v});
                }
            }
        }
        return dist[rows * cols - 1];
    }
};

int main() {
    Solution solution;
    vector<vector<int>> a{{1, 9}, {3, 5}};
    assert(solution.minimumEffortPath(a) == 2);
    std::cout << "Checks passed\n";
}
