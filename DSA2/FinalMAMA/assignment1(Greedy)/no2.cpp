#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    int m;
    cin >> m;

    vector<int> q(m);
    for (int i = 0; i < m; ++i) {
        cin >> q[i];
    }

    sort(a.begin(), a.end());

    vector<int> result;

    for (int i = 0; i < m; ++i) {
        int qi = q[i];

        int cost = 0;

        for (int j = 0; j < n; ++j) {
            if (j != n - qi) {
                cost += a[j];
            }
        }
        result.push_back(cost);
    }

    for (int i = 0; i < m; ++i) {
        cout << result[i] <<  endl;
    }



    return 0;
}
