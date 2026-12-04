#include <cassert>
#include <iostream>

#include <vector>

using std::vector;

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
    inline int dist(vector<int>& point1, vector<int>& point2) {
        return std::abs(point1[0] - point2[0]) + std::abs(point1[1] - point2[1]);
    }

    int minCostConnectPoints(vector<vector<int>>& points) {
        const int V = points.size();
        vector<vector<int>> edges;
        for (int i = 0; i < V - 1; i++) {
            for (int j = i + 1; j < V; j++) {
                edges.push_back({i, j, dist(points[i], points[j])});
            }
        }

        std::sort(edges.begin(), edges.end(), [](vector<int> &edge1,vector<int> &edge2){return edge1[2] < edge2[2];});
        DSU dsu(V);

        int cost = 0, count = 0;
        for (auto& e : edges) { 
            int x = e[0], y = e[1], w = e[2];
            if (dsu.find(x) != dsu.find(y)) {
                dsu.unite(x, y);
                cost += w;
                if (++count == V - 1) break;
            }
        }
        return cost;
    }
};

int main() {
    Solution solution;
    vector<vector<int>> a{{0, 0}, {2, 0}, {2, 3}};
    assert(solution.minCostConnectPoints(a) == 5);
    std::cout << "Checks passed\n";
}
