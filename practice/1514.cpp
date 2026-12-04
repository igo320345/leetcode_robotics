#include <cassert>
#include <cmath>
#include <iostream>
#include <vector>

using std::vector;
using Grid = vector<vector<int>>;

class Solution {
public:
    double maxProbability(int n, Grid& edges, vector<double>& succProb, int start_node, int end_node) {
        // TODO: Implement this routine.
        (void)n;
        (void)edges;
        (void)succProb;
        (void)start_node;
        (void)end_node;
        return {};
    }
};

int main() {
    Solution solution;
    Grid edges{{0, 1}, {1, 2}, {0, 2}};
    vector<double> probabilities{0.8, 0.5, 0.3};
    assert(std::abs(solution.maxProbability(3, edges, probabilities, 0, 2) - 0.4) < 1e-8);
    std::cout << "Checks passed\n";
}
