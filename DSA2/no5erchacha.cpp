#include <iostream>
#include <vector>
using namespace std;

const int MAX_BALLS = 1000; // Maximum number of balls per color
const int MOD = 1e9 + 7;    // To prevent overflow

int main() {
    int k; // Number of colors
    cin >> k;

    vector<int> balls(k); // Number of balls for each color
    int totalBalls = 0;

    for (int i = 0; i < k; i++) {
        cin >> balls[i];
        totalBalls += balls[i];
    }

    // DP table: dp[i][j] = number of ways to arrange the first i colors with j balls
    vector<vector<long long>> dp(k + 1, vector<long long>(totalBalls + 1, 0));

    // Base case: 1 way to arrange 0 colors with 0 balls
    dp[0][0] = 1;

    // Fill DP table
    for (int i = 1; i <= k; i++) { // For each color
        for (int j = 0; j <= totalBalls; j++) { // For each total number of balls so far
            if (dp[i - 1][j] > 0) { // If the previous state is valid
                for (int b = 0; b <= balls[i - 1]; b++) { // Distribute current color's balls
                    dp[i][j + b] += dp[i - 1][j];
                    dp[i][j + b] %= MOD; // Avoid overflow
                }
            }
        }
    }

    // The result is the number of ways to arrange all balls
    cout << dp[k][totalBalls] << endl;

    return 0;
}
