#include <cassert>
#include <iostream>

#include <vector>
#include <utility>

using std::vector;
using std::pair;

class Solution {
public:
    int islandPerimeter(vector<vector<int>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();
        pair<int, int> directions[] = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};

        int perimeter = 0;
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (grid[i][j] == 1) {
                    perimeter += 4;
                    for (const auto& dir : directions) {
                        int x = i + dir.first;
                        int y = j + dir.second;
                        if (x >= 0 && x < rows && y >= 0 && y < cols && grid[x][y] == 1)
                            perimeter--;
                    }
                }
            }
        }
        return perimeter;
    }
};

int main() {
    Solution solution;
    vector<vector<int>> a{{1, 1}, {1, 0}};
    assert(solution.islandPerimeter(a) == 8);
    std::cout << "Checks passed\n";
}
