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
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        DSU dsu(n);
        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                if (isConnected[i][j] == 1) {
                    dsu.unite(i, j);
                }
            }
        }
        int circles = 0;
        for (int i = 0; i < n; i++) {
            if (dsu.find(i) == i) {
                circles++;
            }
        }
        return circles;
    }
};

int main() {
    Solution solution;
    vector<vector<int>> a{{1, 1, 0}, {1, 1, 0}, {0, 0, 1}};
    assert(solution.findCircleNum(a) == 2);
    std::cout << "Checks passed\n";
}
