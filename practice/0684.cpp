#include <cassert>
#include <iostream>

#include <vector>
#include <queue>

using std::vector;
using std::queue;

class DSU {
    vector<int> parent, rank;

public:
    DSU(int n) {
        parent.resize(n);
        rank.resize(n);
        for (int i = 0; i < n; i++) {
            parent[i] = i;
            rank[i] = 1;
        }
    }

    int find(int i) {
        return (parent[i] == i) ? i : (parent[i] = find(parent[i]));
    }

    void unite(int x, int y) {
        int s1 = find(x), s2 = find(y);
        if (s1 != s2) {
            if (rank[s1] < rank[s2]) parent[s1] = s2;
            else if (rank[s1] > rank[s2]) parent[s2] = s1;
            else parent[s2] = s1, rank[s1]++;
        }
    }
};

class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        const int V = edges.size();
        queue<vector<int>> q;

        for (auto& e : edges) { 
            q.push({e[0] - 1, e[1] - 1});
        }

        DSU dsu(V);

        int count = 0;
        while (!q.empty()) { 
            int x = q.front()[0], y = q.front()[1];
            q.pop();
            if (dsu.find(x) != dsu.find(y)) {
                dsu.unite(x, y);
                if (++count == V - 1) break;
            }
            else {
                q.push({x, y});
            }
        }
        return {q.front()[0] + 1, q.front()[1] + 1};
    }
};

int main() {
    Solution solution;
    vector<vector<int>> a{{1,2},{1,3},{2,3}};
    assert((solution.findRedundantConnection(a) == vector<int>{2, 3}));
    std::cout << "Checks passed\n";
}
