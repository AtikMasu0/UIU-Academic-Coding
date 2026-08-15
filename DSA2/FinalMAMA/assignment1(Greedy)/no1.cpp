#include <iostream>
#include <vector>
#include <cmath>


using namespace std;

int minimumWork(vector<int> &arr) {


    int work = 0, cumulative_demand = 0;

    for (int i = 0; i < arr.size(); i++) {
        cumulative_demand += arr[i];
        work += abs(cumulative_demand);
    }

    return work;


}

int main() {
    int n;
    cin >> n;
    while (n != 0) {
        vector<int> arr(n);
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }
        cout << minimumWork(arr) << endl;
        cin >> n;
    }


    return 0;
}

