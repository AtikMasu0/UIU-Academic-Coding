#include <bits/stdc++.h>

using namespace std;

int n_edge, n_vertex;
vector<int> parent, ranking;

void make_set() {
    parent.resize(n_vertex);
    ranking.resize(n_vertex, 1);
    for (int i = 0; i < n_vertex; i++) {
        parent[i] = i;
    }
}

int find_set(int i) {
    if (parent[i] != i) {
        parent[i] = find_set(parent[i]);
    }
    return parent[i];// Path compression
}

int union_sets(int s1, int s2) {
    int r1 = find_set(s1);
    int r2 = find_set(s2);
    if (r1 == r2)
        return 0; // Already in the same set
    if (ranking[r1] >= ranking[r2]) {
        ranking[r1] += ranking[r2];
        parent[r2] = r1;
    } else {
        ranking[r2] += ranking[r1];
        parent[r1] = r2;
    }
    return 1;
}

void sort_E(vector<pair<int, pair<int, int>>> &graph) {
    sort(graph.begin(), graph.end());
    cout << "Sorted Graph according to the Edges:\n";
    for (const auto &edge : graph) {
        cout << "<" << edge.second.first << "," << edge.second.second << "> --> " << edge.first << '\n';
    }
    cout << '\n';
}

void input(vector<pair<int, pair<int, int>>> &graph) {
    cout << "Enter Number of Vertices:\n";
    cin >> n_vertex;
    cout << "Enter Number of Edges:\n";
    cin >> n_edge;
    cout << "Enter the graph (u, v, w):\n";
    for (int i = 0; i < n_edge; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        graph.push_back(make_pair(w, make_pair(u, v)));
    }
}

int main() {
    vector<pair<int, pair<int, int>>> graph;

    input(graph);
    sort_E(graph);
    make_set();

    cout << "Minimum Spanning Tree:\n";
    for (const auto &edge : graph) {
        int u = edge.second.first;
        int v = edge.second.second;
        if (union_sets(u, v)) {
            cout << "<" << u << "," << v << "> --> " << edge.first << '\n';
        }
    }

    return 0;
}
