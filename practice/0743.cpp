#include <cassert>
#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>

using std::vector;
using std::priority_queue;

class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<vector<int>>> adj(n);
        for (size_t i = 0; i < times.size(); i++) {
            adj[times[i][0] - 1].push_back({times[i][1] - 1, times[i][2]});
        }

        vector<int> dist(n, INT_MAX);
        priority_queue<vector<int>, vector<vector<int>>, std::greater<vector<int>>> pq;
        
        dist[k - 1] = 0;
        pq.push({0, k - 1});

        while (!pq.empty()) {
            int d = pq.top()[0];
            int u = pq.top()[1];
            pq.pop();

            if (d > dist[u]) continue;

            for (const auto& edge : adj[u]) {
                int v = edge[0];
                int w = edge[1];

                if (dist[v] > d + w) {
                    dist[v] = d + w;
                    pq.push({dist[v], v});
                }
            }
        }
        if (std::any_of(dist.begin(), dist.end(), [](int d) { return d == INT_MAX; })) {
            return -1;
        }
        return *std::max_element(dist.begin(), dist.end());
    }
};

int main() {
    Solution solution;
    vector<vector<int>> times{{1, 2, 7}, {1, 3, 2}, {3, 2, 1}};
    assert(solution.networkDelayTime(times, 3, 1) == 3);
    std::cout << "Checks passed\n";
}
