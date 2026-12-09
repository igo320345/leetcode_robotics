#include <cassert>
#include <iostream>

#include <vector>

using std::vector;

class Solution {
public:
    vector<vector<int>> flipAndInvertImage(vector<vector<int>>& image) {
       int n = image.size();
       for (int i = 0; i < n; i++) {
            for (int j = 0; j < n / 2; j++) {
                int tmp = image[i][j];
                image[i][j]  = image[i][n - j - 1] ^ 1;
                image[i][n - j - 1] = tmp ^ 1;
            }
            if (n % 2) image[i][n / 2] ^= 1;
       }
       return image;
    }
};

int main() {
    Solution solution;
    vector<vector<int>> a{{1, 1}, {1, 0}};
    assert((solution.flipAndInvertImage(a) == vector<vector<int>>{{0, 0}, {1, 0}}));
    std::cout << "Checks passed\n";
}
