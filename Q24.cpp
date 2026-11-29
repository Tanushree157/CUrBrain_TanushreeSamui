#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>

using namespace std;

int minSubArrayLen(int target, const vector<int>& arr) {
    int n = static_cast<int>(arr.size());
    int minLen = INT_MAX;

    for (int i = 0; i < n; ++i) {
        long long currentSum = 0;
        for (int j = i; j < n; ++j) {
            currentSum += arr[j];
            if (currentSum >= target) {
                minLen = min(minLen, j - i + 1);
                break; // Extending further from i only increases length
            }
        }
    }

    return (minLen == INT_MAX) ? 0 : minLen;
}

int main() {
    struct TestCase {
        vector<int> arr;
        int target;
        int expected;
    };

    vector<TestCase> tests = {
        {{2, 3, 1, 2, 4, 3}, 7, 2},
        {{1, 1, 1}, 10, 0},
        {{5}, 5, 1},
        {{1, 2, 3, 4, 5}, 11, 3},
        {{}, 3, 0}
    };

    for (size_t i = 0; i < tests.size(); ++i) {
        int result = minSubArrayLen(tests[i].target, tests[i].arr);
        cout << "Test " << (i + 1) << ": got " << result
             << ", expected " << tests[i].expected << "\n";
    }

    return 0;
}
