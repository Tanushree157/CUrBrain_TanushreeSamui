#include <iostream>
#include <vector>
#include <tuple>
#include <cstdlib>
#include <climits>

using namespace std;

tuple<int, int> closestTemperaturePair(const vector<int>& temps, int target) {
    int left = 0;
    int right = static_cast<int>(temps.size()) - 1;

    long long bestDiff = LLONG_MAX;
    tuple<int, int> bestPair = {temps[left], temps[right]};

    while (left < right) {
        long long sum = static_cast<long long>(temps[left]) + temps[right];
        long long diff = llabs(sum - static_cast<long long>(target));

        if (diff < bestDiff) {
            bestDiff = diff;
            bestPair = {temps[left], temps[right]};
            if (bestDiff == 0) {
                break; // Exact target match is the minimum possible distance
            }
        }

        if (sum < target) {
            ++left;
        } else {
            --right;
        }
    }

    return bestPair;
}

int main() {
    struct TestCase {
        vector<int> temps;
        int target;
        tuple<int, int> expected;
    };

    vector<TestCase> tests = {
        {{10, 22, 28, 29, 30, 40}, 54, {22, 30}},
        {{1, 3, 5, 9}, 8, {3, 5}},
        {{1, 2}, 100, {1, 2}},
        {{-4, -1, 2, 6}, 3, {-4, 6}},
        {{10, 20, 30}, 5, {10, 20}}
    };

    for (size_t i = 0; i < tests.size(); ++i) {
        auto [a, b] = closestTemperaturePair(tests[i].temps, tests[i].target);
        auto [ea, eb] = tests[i].expected;
        cout << "Test " << (i + 1) << ": got (" << a << ", " << b << ")"
             << ", expected (" << ea << ", " << eb << ")\n";
    }

    return 0;
}
