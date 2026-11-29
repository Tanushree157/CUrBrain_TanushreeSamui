#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>

using namespace std;

long long minSubarraySum(const vector<int>& arr) {
    int n = static_cast<int>(arr.size());
    long long minSum = LLONG_MAX;

    for (int i = 0; i < n; ++i) {
        long long currentSum = 0;
        for (int j = i; j < n; ++j) {
            currentSum += arr[j];
            minSum = min(minSum, currentSum);
        }
    }

    return minSum;
}

int main() {
    vector<pair<vector<int>, long long>> tests = {
        {{3, -4, 2, -3, 5}, -5},
        {{1, 2, 3}, 1},
        {{-1, -2, -3}, -6},
        {{5}, 5},
        {{4, -1, -2, 1, -5, 3}, -7}
    };

    for (size_t i = 0; i < tests.size(); ++i) {
        long long result = minSubarraySum(tests[i].first);
        cout << "Test " << (i + 1) << ": got " << result
             << ", expected " << tests[i].second << "\n";
    }

    return 0;
}
