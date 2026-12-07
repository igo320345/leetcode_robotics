#include <cassert>
#include <iostream>
#include <vector>
#include <queue>
#include <unordered_map>

using std::vector;
using std::queue;
using std::unordered_map;

class Solution {
public:
    vector<int> findMinHeightTrees(int n,  vector<vector<int>>& edges) {
        if (n == 1) {
            return {0};
        }
        vector<vector<int>> adj(n);
        vector<int> degree(n, 0);
        for (const auto& edge : edges) {
            adj[edge[0]].push_back(edge[1]);
            adj[edge[1]].push_back(edge[0]);
            degree[edge[0]]++;
            degree[edge[1]]++;
        }

        // first iteration of BFS
        vector<int> dist1(n, INT_MAX);
        queue<vector<int>> q1;
        int start1 = 0;
        q1.push({start1, 0});
        dist1[start1] = 0;
        while (!q1.empty()) {
            int u = q1.front()[0];
            int d = q1.front()[1];
            q1.pop();
  
            for (const auto& v : adj[u]) {
                if (dist1[v] == INT_MAX) {
                    dist1[v] = d + 1;
                    q1.push({v, d + 1});
                }
            }
        }

        int start2 = 0;
        for (int i = 0; i < n; i++) {
            if (dist1[i] > dist1[start2]) {
                start2 = i;
            }
        }

        // second iteration of BFS
        vector<int> dist2(n, INT_MAX);
        queue<vector<int>> q2;
        q2.push({start2, 0});
        dist2[start2] = 0;
        while (!q2.empty()) {
            int u = q2.front()[0];
            int d = q2.front()[1];
            q2.pop();
  
            for (const auto& v : adj[u]) {
                if (dist2[v] == INT_MAX) {
                    dist2[v] = d + 1;
                    q2.push({v, d + 1});
                }
            }
        }

        int diameter = *std::max_element(dist2.begin(), dist2.end());

        // Kahn's algorithm
        queue<int> q3;
        for (int i = 0; i < n; i++) {
            if (degree[i] == 1){
                q3.push(i);
            }
        }
        vector<int> last;
        while (q3.size() > (diameter % 2 == 0 ? 1 : 0)) {
            int u = q3.front();
            q3.pop();
            int reduced = 0;
            for (const auto& v : adj[u]) {
                reduced += --degree[v];
                if (degree[v] == 1) {
                    q3.push(v);
                }
            }
            if (reduced == 0) {
                last.push_back(u);
            }
        }

        return (diameter % 2 == 0 ? vector<int>{q3.front()} : last);
    }
};

int main() {
    Solution solution;
    int n = 4;
    vector<vector<int>> edges = {{1, 0}, {1, 2}, {1, 3}};
    vector<int> ans = vector<int>{1};
    assert(solution.findMinHeightTrees(n, edges) == ans);
    std::cout << "Checks passed\n";
}
