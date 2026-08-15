#include <bits/stdc++.h>
using namespace std;

vector<int> parent;

void makeset(int n) {
    parent.resize(n + 1);
    for (int i = 0; i <= n; i++) {
        parent[i] = i;
    }
}

int set_find(int i) {
    if (parent[i] != i) {
        parent[i] = set_find(parent[i]);
    }
    return parent[i];
}

void union_set(int x, int y) {
    int px = set_find(x);
    int py = set_find(y);

    if (px != py) {
        parent[py] = px;
    }
}

void display_parents(int n) {
    for (int i = 0; i <= n; i++) {
        cout << "Parent of " << i << ": " << parent[i] << endl;
    }
    cout << endl;
}

void display_representative(int n) {
    for (int i = 0; i <= n; i++) {
        cout << "Representative of " << i << ": " << set_find(i) << endl;
    }
    cout << endl;
}

int main() {
    int n = 5;
    makeset(n);

    cout << "Initial parent relationships:" << endl;
    display_parents(n);

    union_set(3, 5);
    cout << "After union(3, 5):" << endl;
    display_parents(n);

    union_set(2, 3);
    cout << "After union(2, 3):" << endl;
    display_parents(n);

    cout<<endl<<endl;

    display_representative(n);



    return 0;
}
