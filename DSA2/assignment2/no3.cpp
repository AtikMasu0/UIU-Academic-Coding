#include <iostream>
#include <vector>


using namespace std;

int findWays(vector<int>& nums, int target) {

    int sum = 0;
    for (int num : nums) {
        sum += num;
    }

    if ((sum + target) % 2 != 0 || sum < target) return 0;

    int P = (sum + target) / 2;

    vector<int> dp(P + 1, 0);
    dp[0] = 1;

    for (int num : nums) {
        for (int j = P; j >= num; j--) {
            dp[j] += dp[j - num];
        }
    }

    return dp[P];
}

int main() {
    vector<int> nums = {1, 1, 1, 1, 1};
    int target = 3;
    cout << findWays(nums, target) << endl;

    nums = {1};
    target = 1;
    cout << findWays(nums, target) << endl;



    return 0;
}

