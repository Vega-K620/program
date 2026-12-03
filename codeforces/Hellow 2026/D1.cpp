#include <iostream>
#include <vector>
#include <algorithm>
#include <map>

using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<vector<int>> adj(n + 1);
    for (int i = 0; i < n - 1; ++i)
    {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<int> depth(n + 1, 0);
    vector<int> parent(n + 1, 0);
    vector<int> layer_count(n + 1, 0);
    vector<int> q;
    q.push_back(1);
    depth[1] = 1;
    layer_count[1] = 1;
    
    int head = 0;
    while(head < q.size())
    {
        int u = q[head++];
        for(int v : adj[u]){
            if(depth[v] == 0){
                depth[v] = depth[u] + 1;
                parent[v] = u;
                layer_count[depth[v]]++;
                q.push_back(v);
            }
        }
    }

    vector<int> child_count(n + 1, 0);
    for(int i = 2; i <= n; i++)
    {
        child_count[parent[i]]++;
    }

    int max_ops = 0;
    for(int i = 1; i <= n; i++)
    {
        int current_val = layer_count[depth[i]] + max(0, child_count[i] - (layer_count[depth[i]] - 1));
        max_ops = max(max_ops, current_val);
    }

    cout << max_ops << endl;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}