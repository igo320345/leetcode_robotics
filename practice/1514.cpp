#include <cassert>
#include <cmath>
#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>

using std::vector;
using std::pair;
using std::priority_queue;

class Solution {
public:
    double maxProbability(int n, vector<vector<int>>& edges, vector<double>& succProb, int start_node, int end_node) {
        vector<vector<pair<int, double>>> adj(n);
        for (size_t i = 0; i < edges.size(); i++) {
            adj[edges[i][0]].push_back({edges[i][1], -std::log(succProb[i])});
            adj[edges[i][1]].push_back({edges[i][0], -std::log(succProb[i])});
        }

        vector<double> dist(n, std::numeric_limits<double>::infinity());
        priority_queue<pair<double, int>, vector<pair<double, int>>, std::greater<pair<double, int>>> pq;

        dist[start_node] = 0.0;
        pq.push({0.0, start_node});

         while (!pq.empty()) {
            double d = pq.top().first;
            int u = pq.top().second;
            pq.pop();

            if (d > dist[u]) continue;

            for (const auto& edge : adj[u]) {
                int v = edge.first;
                double w = edge.second;

                if (dist[v] > d + w) {
                    dist[v] = d + w;
                    pq.push({dist[v], v});
                }
            }
        }
        return std::exp(-dist[end_node]);
    }
};

int main() {
    Solution solution;
    vector<vector<int>> edges{{1,4},{2,4},{0,4},{0,3},{0,2},{2,3}};
    vector<double> probabilities{0.37,0.17,0.93,0.23,0.39,0.04};
    assert(std::abs(solution.maxProbability(5, edges, probabilities, 3, 4) - 0.2139) < 1e-8);
    std::cout << "Checks passed\n";
}
