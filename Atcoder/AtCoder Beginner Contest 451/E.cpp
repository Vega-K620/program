#include<bits/stdc++.h>
using namespace std;

int parent[3005];
int find(int i) {
    if (parent[i] == i) return i;
    return parent[i] = find(parent[i]);
}

struct Edge {
    int u, v, w;
};

int dist_matrix[3005][3005];
vector<pair<int, int>> adj[3005];
long long d[3005];

int main() {
    cin.tie(NULL)->sync_with_stdio(false);
    int n; 
    if (!(cin >> n)) return 0;

    vector<Edge> all_edges;
    for (int i = 1; i <= n; i++) {
        for (int j = i + 1; j <= n; j++) {
            int w; cin >> w;
            dist_matrix[i][j] = dist_matrix[j][i] = w;
            all_edges.push_back({i, j, w});
        }
    }

    sort(all_edges.begin(), all_edges.end(), [](const Edge& a, const Edge& b) {
        return a.w < b.w;
    });

    for (int i = 1; i <= n; i++) parent[i] = i;
    int edges_count = 0;
    for (auto& e : all_edges) {
        int rootU = find(e.u);
        int rootV = find(e.v);
        if (rootU != rootV) {
            parent[rootU] = rootV;
            adj[e.u].push_back({e.v, e.w});
            adj[e.v].push_back({e.u, e.w});
            edges_count++;
        }
    }

    if (edges_count != n - 1) {
        cout << "No" << endl;
        return 0;
    }

    for (int i = 1; i <= n; i++) {
        for (int k = 1; k <= n; k++) d[k] = -1;
        queue<int> q;
        d[i] = 0;
        q.push(i);

        while (!q.empty()) {
            int u = q.front(); q.pop();
            for (auto& edge : adj[u]) {
                int v = edge.first;
                int w = edge.second;
                if (d[v] == -1) {
                    d[v] = d[u] + w;
                    if (d[v] != dist_matrix[i][v]) {
                        cout << "No" << endl;
                        return 0;
                    }
                    q.push(v);
                }
            }
        }
        
        for (int j = 1; j <= n; j++) {
            if (d[j] == -1 || d[j] != dist_matrix[i][j]) {
                cout << "No" << endl;
                return 0;
            }
        }
    }

    cout << "Yes" << endl;
    return 0;
}