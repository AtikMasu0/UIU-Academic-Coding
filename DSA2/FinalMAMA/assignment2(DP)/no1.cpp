#include <iostream>
#include <vector>

using namespace std;

void solve(vector<int>& queries) {
    const int MaxAmount = 10000;
    vector<int> cubes;

    for (int i = 1; i * i * i <= MaxAmount; i++) {
        cubes.push_back(i * i * i);
    }

    vector<long long> dp(MaxAmount + 1, 0);
    dp[0] = 1;

    for (int cube : cubes) {
        for (int amount = cube; amount <= MaxAmount; amount++) {
            dp[amount] += dp[amount - cube];
        }
    }

    for (int amount : queries) {
        cout << dp[amount] << endl;
    }
}

int main() {
    vector<int> queries = {10, 21, 77, 9999};
    solve(queries);


    return 0;
}
