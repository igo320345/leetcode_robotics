#include <cassert>
#include <iostream>
#include <cmath>
#include <string>
using std::string;

#include <vector>
#include <utility>
#include <unordered_map>

using std::vector;
using std::pair;
using std::unordered_map;

class Solution {
public:
    vector<double> bellmanFord(int V, vector<pair<vector<int>, double>>& edges, int src) {
        vector<double> dist(V, std::numeric_limits<double>::max());
        dist[src] = 0.0;
    
        for (int i = 0; i < V - 1; i++) {
            for (auto& edge : edges) {
                int u = edge.first[0];
                int v = edge.first[1];
                double w = edge.second;
                if (dist[u] != std::numeric_limits<double>::max() && dist[u] + w < dist[v]) {
                    dist[v] = dist[u] + w;
                }
            }
        }
        return dist;
    }
    vector<double> calcEquation(vector<vector<string>>& equations, vector<double>& values, vector<vector<string>>& queries) {
        vector<pair<vector<int>, double>> adj;
        unordered_map<string, int> vertex_map;
        int vertex_count = 0;
        for (size_t i = 0; i < equations.size(); i++) {
            if (vertex_map.find(equations[i][0]) == vertex_map.end()) {
                vertex_map[equations[i][0]] = vertex_count++;
            }
            if (vertex_map.find(equations[i][1]) == vertex_map.end()) {
                vertex_map[equations[i][1]] = vertex_count++;
            }
            adj.push_back({{vertex_map[equations[i][0]], vertex_map[equations[i][1]]}, std::log(values[i])});
            adj.push_back({{vertex_map[equations[i][1]], vertex_map[equations[i][0]]}, -std::log(values[i])});
        }
        vector<double> result;
        for (auto& query : queries) {
            if (vertex_map.find(query[0]) == vertex_map.end() || vertex_map.find(query[1]) == vertex_map.end()) {
                result.push_back(-1.0);
                continue;
            }
            int u = vertex_map[query[0]];
            int v = vertex_map[query[1]];

            vector<double> dist = bellmanFord(vertex_count, adj, u);
            if (dist[v] == std::numeric_limits<double>::max()) {
                result.push_back(-1.0);
                continue;
            }
            result.push_back(std::exp(dist[v]));
        }
        return result;
    }
};

int main() {
    Solution solution;
    vector<vector<string>> equations = {{"a","b"},{"b","c"},{"a","c"}};
    vector<double> values = {2.0,3.0,6.0};
    vector<vector<string>> queries = {{"b","a"}};
    auto result = solution.calcEquation(equations, values, queries);
    assert(result.size() == 1);
    assert(std::abs(result[0] - 0.5) < 1e-5);
    std::cout << "Checks passed\n";
}
