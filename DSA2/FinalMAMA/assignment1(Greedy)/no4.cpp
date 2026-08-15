#include <iostream>
#include <vector>
#include <cmath>


using namespace std;


int main() {
    int n;
    cin >> n;

    vector<int> groups(5);
    for (int i = 0; i < n; i++) {
        int s;
        cin >> s;
        groups[s]++;
    }

    int rickshaw = 0;
    rickshaw += groups[4];

    if (groups[3] >= groups[1]) {
        rickshaw += groups[3];
        groups[1] = 0;
    } else {
        rickshaw += groups[3];
        groups[1] -= groups[3];
    }

    rickshaw += groups[2] / 2;
    if (groups[2] % 2 == 1) {
        rickshaw++;
        groups[1] -= 2;
    }

    if (groups[1] > 0) {
        rickshaw += ceil(groups[1] / 4.0);
    }

    cout << rickshaw << endl;




    return 0;
}

