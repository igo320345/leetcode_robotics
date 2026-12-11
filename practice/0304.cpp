#include <cassert>
#include <iostream>

#include <vector>

using std::vector;

class NumMatrix {
public:
    vector<vector<int>> prefix;
    NumMatrix(vector<vector<int>>& matrix) {
        int rows = matrix.size();
        int cols = matrix[0].size();

        for (int i = 1; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                matrix[i][j] += matrix[i - 1][j];
            }
        }

        for (int j = 1; j < cols; j++) {
            for (int i = 0; i < rows; i++) {
                matrix[i][j] += matrix[i][j - 1];
            }
        }
        prefix = matrix;
    }

    int sumRegion(int row1, int col1, int row2, int col2) {
        int total = prefix[row2][col2];

        int left = (col1 > 0) ? prefix[row2][col1 - 1] : 0;

        int top = (row1 > 0) ? prefix[row1 - 1][col2] : 0;

        int overlap = (row1 > 0 && col1 > 0) ? prefix[row1 - 1][col1 - 1] : 0;
        return total - left - top + overlap;
    }
};

int main() {
    vector<vector<int>> a{{1, 2}, {3, 4}};
    NumMatrix sums(a);
    assert(sums.sumRegion(0, 1, 1, 1) == 6);
    assert(sums.sumRegion(1, 0, 1, 0) == 3);
    std::cout << "Checks passed\n";
}
