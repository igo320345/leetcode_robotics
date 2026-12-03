#include <cassert>
#include <iostream>

#include <vector>

using std::vector;

class NumMatrix {
public:
    NumMatrix(vector<vector<int>>& matrix) {
        // TODO: Implement this routine.
        (void)matrix;
    }

    int sumRegion(int row1, int col1, int row2, int col2) {
        // TODO: Implement this routine.
        (void)row1;
        (void)col1;
        (void)row2;
        (void)col2;
        return {};
    }
};

int main() {
    vector<vector<int>> a{{1, 2}, {3, 4}};
    NumMatrix sums(a);
    assert(sums.sumRegion(0, 1, 1, 1) == 6);
    assert(sums.sumRegion(1, 0, 1, 0) == 3);
    std::cout << "Checks passed\n";
}
