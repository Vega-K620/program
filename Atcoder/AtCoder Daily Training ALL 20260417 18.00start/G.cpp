#include <bits/stdc++.h>
using namespace std;
using ll = long long;

struct Edge {
    int to;
    int cost;
};

int n, m, l;
ll s, t;
vector<Edge> adj[200005];
bool vis[200005];

void dfs(int u,int step,ll sum)
{
    if(step==l)
    {
        if(sum>=s&&sum<=t)
        vis[u]=true;
        return;
    }
    for(auto &e:adj[u])
    {
        dfs(e.to,step+1,sum+e.cost);
    }
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    cin>>n>>m>>l>>s>>t;

    for(int i=0;i<m;i++)
    {
        int u,v,c;
        cin>>u>>v>>c;
        adj[u].push_back({v,c});
    }

    dfs(1,0,0);

    vector<int> ans;
    for(int i=1;i<=n;i++)
    {
        if(vis[i])
        ans.push_back(i);
    }

    for(int i=0;i<ans.size();i++)
    {
        cout<<ans[i]<<(i==(int)ans.size()-1?"":" ");
    }
    cout<<"\n";
    return 0;
}