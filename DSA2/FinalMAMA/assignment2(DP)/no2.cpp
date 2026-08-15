#include <iostream>
#include <vector>

using namespace std;

int countWays(int m, int n, int x) {

    vector<vector<int>> dp(n + 1, vector<int>(x + 1, 0));

    dp[0][0] = 1;

    for (int dice = 1; dice <= n; dice++) {
        for (int sum = 1; sum <= x; sum++) {
            for (int face = 1; face <= m; face++) {
                if (sum - face >= 0) {
                    dp[dice][sum] += dp[dice - 1][sum - face];
                }
            }
        }
    }

    return dp[n][x];
}

int main() {
    int m, n, x;

    cin >> m >> n >> x;
    cout << countWays(m, n, x) << endl;



    return 0;
}

