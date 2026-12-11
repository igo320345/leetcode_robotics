#include <cassert>
#include <iostream>

#include <vector>

using std::vector;

class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n = matrix.size();
           
        for (int i = 0; i < n / 2; i++) {
           for (int j = 0; j < n - 2 * i - 1;j++) {
                int x = matrix[i][i + j];
                int y = matrix[i + j][n - i - 1];
                int z = matrix[n - i - 1][n - i - j - 1];
                int w = matrix[n - i - j - 1][i];

                matrix[i][i + j] = w;
                matrix[i + j][n - i - 1] = x;
                matrix[n - i - 1][n - i - j - 1] = y;
                matrix[n - i - j - 1][i] = z;
           }
        }
        return;
    }
};

int main() {
    Solution solution;
    vector<vector<int>> a{{1, 2}, {3, 4}};
    solution.rotate(a);
    assert((a == vector<vector<int>>{{3, 1}, {4, 2}}));
    std::cout << "Checks passed\n";
}
