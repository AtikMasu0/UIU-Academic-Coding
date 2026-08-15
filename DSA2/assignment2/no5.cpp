#include <iostream>
#include <vector>

using namespace std;

long long factorial(int n) {
    long long result = 1;
    for (int i = 2; i <= n; i++) {
        result *= i;
    }
    return result;
}

long long combination(int n, int r) {
    if (r > n) return 0;
    if (r == 0 || r == n) return 1;

    long long result = 1;
    for (int i = 1; i <= r; i++) {
        result = result * (n - i + 1) / i;
    }
    return result;
}

int main() {
    int k;
    cin >> k;

    vector<int> balls(k);
    int totalBalls = 0;

    for (int i = 0; i < k; i++) {
        cin >> balls[i];
        totalBalls += balls[i];
    }

    long long result = 1;
    int cumulativeBalls = 0;

    for (int i = 0; i < k; i++) {
        cumulativeBalls += balls[i];
        result *= combination(cumulativeBalls - 1, balls[i] - 1);
    }

    cout << result << endl;



    return 0;
}
