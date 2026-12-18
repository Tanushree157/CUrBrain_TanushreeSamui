#include <iostream>
#include <vector>
using namespace std;

bool bookBudget(vector<int>& prices, int budget) {
    int left = 0;
    int right = prices.size() - 1;

    while (left < right) {
        int sum = prices[left] + prices[right];

        if (sum == budget)
            return true;
        else if (sum < budget)
            left++;
        else
            right--;
    }

    return false;
}

int main() {
    int n, budget;
    cin >> n;

    vector<int> prices(n);

    for (int i = 0; i < n; i++) {
        cin >> prices[i];
    }

    cin >> budget;

    cout << (bookBudget(prices, budget) ? "True" : "False");

    return 0;
}
