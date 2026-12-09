#include <cassert>
#include <iostream>

#include <vector>
#include <queue>

using std::vector;
using std::queue;

class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int m = image.size();
        int n = image[0].size();
        int orig = image[sr][sc];

        if (orig == color) return image;

        vector<vector<int>> directions = {{-1, 0}, {0, -1}, {1, 0}, {0, 1}};
        queue<vector<int>> q;
        q.push({sr, sc});
        image[sr][sc] = color;
        
        while(!q.empty()) {
            int i = q.front()[0];
            int j = q.front()[1];
            q.pop();
            
            for(auto& d: directions) {
                if (i + d[0] >= 0 && i + d[0] < m && j + d[1] >= 0 && j + d[1] < n && image[i + d[0]][j + d[1]] == orig) {
                    q.push({i + d[0], j + d[1]});
                    image[i + d[0]][j + d[1]] = color;
                }
            }
        }
        return image;
    }
};

int main() {
    Solution solution;
    vector<vector<int>> a{{1, 0}, {0, 1}};
    assert((solution.floodFill(a, 0, 0, 2) == vector<vector<int>>{{2, 0}, {0, 1}}));
    std::cout << "Checks passed\n";
}
