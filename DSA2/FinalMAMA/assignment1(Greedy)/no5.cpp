#include <iostream>
#include <vector>
#include <algorithm>


using namespace std;

struct Activity {
    char name;
    int start, end;
};

bool compare(Activity a, Activity b) {
    return a.end < b.end;
}

int main() {
    int n, x;
    cin >> n >> x;

    vector<Activity> activities(n);
    for (int i = 0; i < n; i++) {
        cin >> activities[i].name >> activities[i].start >> activities[i].end;
    }


    sort(activities.begin(), activities.end(), compare);

    vector<char> selected;
    int lastEndTime = -1;

    for (int i = 0; i < n; i++) {

        if (activities[i].start >= lastEndTime + x) {
            selected.push_back(activities[i].name);
            lastEndTime = activities[i].end;
        }
    }

    for (char name : selected) {
        cout << name << " ";
    }
    cout << endl << selected.size() << endl;




    return 0;
}
