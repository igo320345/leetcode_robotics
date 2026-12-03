#include <cassert>
#include <iostream>
#include <cmath>
#include <string>

using std::string;

#include <vector>

using std::vector;

class Solution {
public:
    vector<double> calcEquation(vector<vector<string>>& equations, vector<double>& values, vector<vector<string>>& queries) {
        // TODO: Implement this routine.
        (void)equations;
        (void)values;
        (void)queries;
        return {};
    }
};

int main() {
    Solution solution;
    vector<vector<string>> edges{{"a", "b"}, {"b", "c"}};
    vector<double> weights{2, 3};
    vector<vector<string>> queries{{"c", "a"}, {"a", "z"}};
    auto result = solution.calcEquation(edges, weights, queries);
    assert(result.size() == 2);
    assert(std::abs(result[0] - 1.0/6) < 1e-5);
    assert(result[1] == -1);
    std::cout << "Checks passed\n";
}
